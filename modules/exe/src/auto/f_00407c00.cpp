// c5d-review: inline asm; TBB 2.x's ia32 Windows atomics (__TBB_machine_fetchadd4, __TBB_machine_cmpswp4) are written that way in
// TBB itself, and the operands round-trip through the stack as a result.
// c5d-review: the exported caller at the end stands in for the real one (0x00407860). That one has an 8-byte aligned frame, and
// this function relies on it instead of aligning its own.
// rml::internal::private_server::wake_some: wakes up to two sleeping worker threads, as far as the slack allows.
#include <windows.h>
#include <intrin.h>

// src: LIB (TBB __TBB_machine_fetchadd4)
inline long MachineFetchAdd4_00407c00(volatile void* location, long addend)
{
    long result;
    volatile long* p = (long*)location;
    __asm
    {
        mov edx, p
        mov eax, addend
        lock xadd [edx], eax
        mov result, eax
    }
    return result;
}

// src: LIB (TBB __TBB_machine_cmpswp4)
inline long MachineCmpSwp4_00407c00(volatile void* ptr, long value, long comparand)
{
    long result;
    volatile long* p = (long*)ptr;
    __asm
    {
        mov edx, p
        mov ecx, value
        mov eax, comparand
        lock cmpxchg [edx], ecx
        mov result, eax
    }
    return result;
}

// src: LIB [0x00402670]
unsigned int LockByte_00402c50(unsigned char& flag);

// A one-byte lock.
// src: LIB (TBB spin_mutex)
class spin_mutex_00407c00
{
public:
    // src: LIB
    class scoped_lock
    {
    public:
        // src: LIB
        scoped_lock(spin_mutex_00407c00& m)
        {
            my_unlock_value = LockByte_00402c50(m.flag);
            my_mutex = &m;
        }
        // src: LIB
        ~scoped_lock()
        {
            if (my_mutex)
            {
                _ReadWriteBarrier();
                my_mutex->flag = (unsigned char)my_unlock_value;
            }
        }

    private:
        // src: LIB
        spin_mutex_00407c00* my_mutex;
        // src: LIB
        unsigned int my_unlock_value;
    };

private:
    // src: LIB
    unsigned char flag;
};

// src: LIB (TBB atomic)
template<typename T>
class atomic_00407c00
{
public:
    // src: LIB
    __forceinline operator T() const volatile
    {
        T value = my_value;
        _ReadWriteBarrier();
        return value;
    }
    // src: LIB
    __forceinline T operator=(T value)
    {
        _ReadWriteBarrier();
        my_value = value;
        return value;
    }
    // src: LIB
    __forceinline T compare_and_swap(T value, T comparand)
    {
        union Converter
        {
            T value;
            long bits;
        };
        Converter u, w, r;
        u.value = value;
        w.value = comparand;
        r.bits = MachineCmpSwp4_00407c00(&my_value, u.bits, w.bits);
        return r.value;
    }
    // src: LIB
    __forceinline T fetch_and_add(T addend) { return (T)MachineFetchAdd4_00407c00(&my_value, addend); }
    // src: LIB
    __forceinline T operator+=(T addend) { return fetch_and_add(addend) + addend; }
    // src: LIB
    __forceinline T operator++() { return fetch_and_add(1) + 1; }
    // src: LIB
    __forceinline T operator--() { return fetch_and_add(-1) - 1; }

private:
    // src: LIB
    T my_value;
};

// src: LIB (rml::internal::thread_monitor)
class ThreadMonitor_00407c00
{
public:
    // src: LIB
    void notify()
    {
        EnterCriticalSection(&critical_section);
        my_cookie.my_version += 1;
        SetEvent(event);
        LeaveCriticalSection(&critical_section);
    }

private:
    // src: LIB
    struct cookie
    {
        // src: LIB
        unsigned __int64 my_version;
    };
    // src: LIB
    cookie my_cookie;                   // +0x00
    // src: LIB
    CRITICAL_SECTION critical_section;  // +0x08
    // src: LIB
    HANDLE event;                       // +0x20
};

// src: LIB (rml::internal::private_worker)
struct Worker_004077b0
{
    // src: GUESS (confidence: low)
    char m_pad00[0x10];
    // src: LIB
    ThreadMonitor_00407c00 my_thread_monitor;   // +0x10
    // src: LIB
    Worker_004077b0* my_next;            // +0x38
};

// src: LIB (rml::internal::private_server)
class PrivateServer_00407670
{
public:
    // src: LIB [0x00407c00]
    void wake_some(int additional_slack);

private:
    // src: GUESS (confidence: low)
    char m_pad00[0xc];
    // src: LIB
    atomic_00407c00<int> my_slack;              // +0x0c
    // src: GUESS (confidence: low)
    char m_pad10[8];
    // src: LIB
    atomic_00407c00<Worker_004077b0*> my_asleep_list_root; // +0x18
    // src: LIB
    spin_mutex_00407c00 my_asleep_list_mutex;   // +0x1c
};

void PrivateServer_00407670::wake_some(int additional_slack)
{
    Worker_004077b0* wakee[2];
    Worker_004077b0** w = wakee;
    {
        spin_mutex_00407c00::scoped_lock lock(my_asleep_list_mutex);
        while (my_asleep_list_root && w < wakee + 2)
        {
            if (additional_slack > 0)
                --additional_slack;
            else
            {
                // Takes one from the slack, unless there is none.
                int old;
                do
                {
                    old = my_slack;
                    if (old <= 0)
                        goto done;
                } while (my_slack.compare_and_swap(old - 1, old) != old);
            }
            my_asleep_list_root = (*w++ = my_asleep_list_root)->my_next;
        }
        if (additional_slack)
            my_slack += additional_slack;
    }
done:
    while (w > wakee)
        (*--w)->my_thread_monitor.notify();
}

// src: GUESS (confidence: low)
__declspec(dllexport) unsigned int AlignedCaller_00407c00(PrivateServer_00407670* pkServer, unsigned int uiVersion)
{
    __declspec(align(8)) unsigned int auiCookie[2];
    auiCookie[0] = uiVersion;
    auiCookie[1] = 0;
    InterlockedExchange((volatile LONG*)&auiCookie[1], 1);
    pkServer->wake_some(0);
    return auiCookie[0] + auiCookie[1];
}
