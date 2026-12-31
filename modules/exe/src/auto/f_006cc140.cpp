// c5d-cflags: -/EHsc -/GL
// The body of the "Game Core" job: lets the game's core run its next step on whichever job thread picked it up.

#include <windows.h>

// src: GUESS (confidence: low)
template <class T> struct Holder_006d8e10
{
    // src: GUESS (confidence: low)
    __forceinline explicit Holder_006d8e10(T* p) : m_p(p) {}
    // src: GUESS (confidence: low)
    __forceinline ~Holder_006d8e10()
    {
        if (m_p)
            m_p->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline T* Detach()
    {
        T* p = m_p;
        m_p = 0;
        return p;
    }
    // src: GUESS (confidence: low)
    __forceinline T* operator->() const { return m_p; }

    T* m_p;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Game_006cc1b0
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall V00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall V02();
    // src: GUESS (confidence: low)
    virtual void __stdcall V03();
    // src: GUESS (confidence: low)
    virtual void __stdcall V04();
    // src: GUESS (confidence: low)
    virtual void __stdcall V05();
    // src: GUESS (confidence: low)
    virtual void __stdcall V06();
    // src: GUESS (confidence: low)
    virtual void __stdcall V07();
    // src: GUESS (confidence: low)
    virtual void __stdcall V08();
    // src: GUESS (confidence: low)
    virtual void __stdcall V09();
    // src: GUESS (confidence: low)
    virtual void __stdcall V10();
    // src: GUESS (confidence: low)
    virtual void __stdcall V11();
    // src: GUESS (confidence: low)
    virtual void __stdcall V12();
    // src: GUESS (confidence: low)
    virtual void __stdcall V13();
    // src: GUESS (confidence: low)
    virtual void __stdcall V14();
    // src: GUESS (confidence: low)
    virtual void __stdcall V15();
    // src: GUESS (confidence: low)
    virtual void __stdcall V16();
    // src: GUESS (confidence: low)
    virtual void __stdcall V17();
    // src: GUESS (confidence: low)
    virtual void __stdcall V18();
    // src: GUESS (confidence: low)
    virtual void __stdcall V19();
    // src: GUESS (confidence: low)
    virtual void __stdcall V20();
    // src: GUESS (confidence: low)
    virtual void __stdcall V21();
    // src: GUESS (confidence: low)
    virtual void __stdcall V22();
    // src: GUESS (confidence: low)
    virtual void __stdcall V23();
    // src: GUESS (confidence: low)
    virtual void __stdcall V24();
    // src: GUESS (confidence: low)
    virtual void __stdcall V25();
    // src: GUESS (confidence: low)
    virtual void __stdcall V26();
    // src: GUESS (confidence: low)
    virtual void __stdcall V27();
    // src: GUESS (confidence: low)
    virtual void __stdcall V28();
    // src: GUESS (confidence: low)
    virtual void __stdcall V29();
    // src: GUESS (confidence: low)
    virtual void __stdcall V30();
    // src: GUESS (confidence: low)
    virtual void __stdcall V31();
    // src: GUESS (confidence: low)
    virtual void __stdcall V32();
    // src: GUESS (confidence: low)
    virtual void __stdcall V33();
    // src: GUESS (confidence: low)
    virtual void __stdcall V34();
    // src: GUESS (confidence: low)
    virtual void __stdcall V35();
    // src: GUESS (confidence: low)
    virtual void __stdcall V36();
    // src: GUESS (confidence: low)
    virtual void __stdcall V37();
    // src: GUESS (confidence: low)
    virtual void __stdcall V38();
    // src: GUESS (confidence: low)
    virtual void __stdcall V39();
    // src: GUESS (confidence: low)
    virtual void __stdcall V40();
    // src: GUESS (confidence: low)
    virtual void __stdcall V41();
    // src: GUESS (confidence: low)
    virtual void __stdcall V42();
    // src: GUESS (confidence: low)
    virtual void __stdcall V43();
    // src: GUESS (confidence: low)
    virtual void __stdcall V44();
    // src: GUESS (confidence: low)
    virtual void __stdcall V45();
    // src: GUESS (confidence: low)
    virtual void __stdcall V46();
    // src: GUESS (confidence: low)
    virtual void __stdcall V47();
    // src: GUESS (confidence: low)
    virtual void __stdcall V48();
    // src: GUESS (confidence: low)
    virtual void __stdcall V49();
    // src: GUESS (confidence: low)
    virtual void __stdcall V50();
    // src: GUESS (confidence: low)
    virtual void __stdcall V51();
    // src: GUESS (confidence: low)
    virtual void __stdcall V52();
    // src: GUESS (confidence: low)
    virtual void __stdcall V53();
    // src: GUESS (confidence: low)
    virtual void __stdcall V54();
    // src: GUESS (confidence: low)
    virtual void __stdcall V55();
    // src: GUESS (confidence: low)
    virtual void __stdcall V56();
    // src: GUESS (confidence: low)
    virtual void __stdcall V57();
    // src: GUESS (confidence: low)
    virtual void __stdcall V58();
    // src: GUESS (confidence: low)
    virtual void __stdcall V59();
    // src: GUESS (confidence: low)
    virtual void __stdcall V60();
    // src: GUESS (confidence: low)
    virtual void __stdcall V61();
    // src: GUESS (confidence: low)
    virtual void __stdcall V62();
    // src: GUESS (confidence: low)
    virtual void __stdcall V63();
    // src: GUESS (confidence: low)
    virtual void __stdcall V64();
    // src: GUESS (confidence: low)
    virtual void __stdcall V65();
    // src: GUESS (confidence: low)
    virtual void __stdcall V66();
    // src: GUESS (confidence: low)
    virtual void __stdcall V67();
    // src: GUESS (confidence: low)
    virtual void __stdcall V68();
    // src: GUESS (confidence: low)
    virtual void __stdcall V69();
    // src: GUESS (confidence: low)
    virtual void __stdcall V70();
    // src: GUESS (confidence: low)
    virtual void __stdcall V71();
    // src: GUESS (confidence: low)
    virtual void __stdcall Update();
};
// src: GUESS (confidence: low) [0x006c7f30]
Holder_006d8e10<Game_006cc1b0> CreateHandle_0042c640();
// src: GUESS (confidence: low) [0x007d12d0]
bool IsNonZero_02de044c();

// The object f_006cc1b0.cpp queues as g_kCoreJob_006cc1b0.
// src: GUESS (confidence: low)
class CoreJob_006cc140
{
public:
    // src: GUESS (confidence: low) [0x006cc140]
    void Execute(int iThread);
private:
    int m_ai00[4];    // src: GUESS (confidence: low)
    long m_lWaiting;  // src: GUESS (confidence: low)
    int m_iThread;    // src: GUESS (confidence: low)
};

void CoreJob_006cc140::Execute(int iThread)
{
    Holder_006d8e10<Game_006cc1b0> kGame(CreateHandle_0042c640().Detach());
    InterlockedCompareExchange(&m_lWaiting, 1, 0);
    m_iThread = iThread;
    if (!IsNonZero_02de044c())
        kGame->Update();
    InterlockedDecrement(&m_lWaiting);
}
