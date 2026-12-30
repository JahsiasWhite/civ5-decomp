// c5d-cflags: -/EHsc -/GL
// Moves the new records to the buffer that is worked on, up to the first one that has to wait.
#include <vector>
#include <string.h>
#include "FCriticalSection.h"

template <class T> class Al_0049b5f0 : public std::allocator<T> {
public:
    template <class U> struct rebind { typedef Al_0049b5f0<U> other; };
    // src: GUESS (confidence: low)
    Al_0049b5f0() {}
    // src: GUESS (confidence: low)
    Al_0049b5f0(const Al_0049b5f0&) {}
    // src: GUESS (confidence: low)
    template <class U> Al_0049b5f0(const Al_0049b5f0<U>&) {}
};
typedef std::vector<char, Al_0049b5f0<char> > Buffer_0049b5f0;
template <> void Buffer_0049b5f0::_Insert_n(const_iterator, size_type, const char&);
// src: GUESS (confidence: low)
struct Message_0049b8d0
{
    // src: GUESS (confidence: low)
    bool IsAlone() const { return (m_uiFlags >> 1) & 1; }
    // src: GUESS (confidence: low)
    bool IsLast() const { return (m_uiFlags >> 2) & 1; }
    // src: GUESS (confidence: low)
    bool IsStop() const { return (m_uiFlags >> 3) & 1; }

    int m_ai00[12];
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
    int m_iKey;  // src: GUESS (confidence: low)
};

struct Record_0049b590
{
    int m_iSize;  // src: GUESS (confidence: low)
    int m_iKind;  // src: GUESS (confidence: low)
    int m_ai08[2];
    Message_0049b8d0 m_kMessage;  // src: GUESS (confidence: low)
};

class Records_0049b590
{
public:
    // src: GUESS (confidence: low) [0x0049b440]
    Record_0049b590* Begin();
};

struct Record_0049b4f0;

class RecordBuffer_0049b4f0
{
public:
    struct iterator
    {
        // src: GUESS (confidence: low)
        iterator(Record_0049b4f0* p) : m_p(p) {}

        Record_0049b4f0* m_p;  // src: GUESS (confidence: low)
    };

    // src: GUESS (confidence: low) [0x0049b490]
    Record_0049b4f0* End();
    // src: GUESS (confidence: low) [0x0049b4f0]
    iterator Erase(iterator kFirst, iterator kLast);
};

class Bank_0049b710
{
public:
    // src: GUESS (confidence: low) [0x0049ca70]
    void MoveNew();
    // src: GUESS (confidence: low) [0x0049b8d0]
    bool HasMatch(const Message_0049b8d0* pkMessage);

private:
    // src: GUESS (confidence: low)
    static char* GetData(Buffer_0049b5f0& kBuffer)
    {
        if (kBuffer.size() == 0)
        {
            kBuffer.push_back(0);
            kBuffer.pop_back();
            return &kBuffer[0];
        }
        return &kBuffer[0];
    }
    // src: GUESS (confidence: low)
    static Record_0049b590* GetBegin(Buffer_0049b5f0& kBuffer) { return (Record_0049b590*)GetData(kBuffer); }
    // src: GUESS (confidence: low)
    static Record_0049b590* GetEnd(Buffer_0049b5f0& kBuffer) { return (Record_0049b590*)(GetData(kBuffer) + kBuffer.size()); }
    // src: GUESS (confidence: low)
    static Record_0049b590* GetNext(Record_0049b590* pkRecord) { return (Record_0049b590*)((char*)pkRecord + pkRecord->m_iSize); }
    // src: GUESS (confidence: low)
    static Record_0049b590* Erase(Buffer_0049b5f0& kBuffer, Record_0049b590* pkFirst, Record_0049b590* pkLast)
    {
        return (Record_0049b590*)((RecordBuffer_0049b4f0&)kBuffer).Erase((Record_0049b4f0*)pkFirst,
                (Record_0049b4f0*)pkLast).m_p;
    }

    Buffer_0049b5f0 m_akBuffers[2];  // src: GUESS (confidence: low)
    unsigned int m_uiCurrent;  // src: GUESS (confidence: low)
    unsigned int m_uiMaxSize;  // src: GUESS (confidence: low)
    int m_i28;
    int m_iHandled;  // src: GUESS (confidence: low)
    bool m_bCheckOld;  // src: GUESS (confidence: low)
    FCriticalSection m_kLock;  // src: GUESS (confidence: low)
};

struct Lock_0049ca70
{
    // src: GUESS (confidence: low)
    explicit Lock_0049ca70(FCriticalSection& kLock) : m_kLock(kLock) { m_kLock.Enter(); }
    // src: GUESS (confidence: low)
    ~Lock_0049ca70() { m_kLock.Leave(); }

    FCriticalSection& m_kLock;  // src: GUESS (confidence: low)
};

inline char* Extend_0049ca70(Buffer_0049b5f0& kBuffer, unsigned int uiBytes)
{
    const unsigned int uiOffset = kBuffer.size();
    kBuffer.insert(kBuffer.begin() + uiOffset, uiBytes, char(0));
    return &kBuffer[0] + uiOffset;
}

void Bank_0049b710::MoveNew()
{
    Lock_0049ca70 kLocked(m_kLock);
    Buffer_0049b5f0& kNew = m_akBuffers[m_uiCurrent & 1];
    char* pcFirst;
    if (kNew.size() == 0)
    {
        kNew.push_back(0);
        kNew.pop_back();
        pcFirst = &kNew[0];
    }
    else
        pcFirst = &kNew[0];
    Record_0049b590* pkFirst = (Record_0049b590*)pcFirst;
    Record_0049b590* pkEnd = (Record_0049b590*)((RecordBuffer_0049b4f0&)kNew).End();
    bool bWaiting = false;
    bool bStop = false;
    do
    {
        Record_0049b590* pkRecord = pkFirst;
        for (; pkRecord != pkEnd; pkRecord = GetNext(pkRecord))
        {
            const Message_0049b8d0* pkMessage = &pkRecord->m_kMessage;
            if (m_bCheckOld && HasMatch(pkMessage))
            {
                bWaiting = true;
                if (pkMessage->IsAlone())
                    bStop = true;
                break;
            }
            if (bWaiting)
            {
                if (pkMessage->IsLast())
                    break;
                if (pkMessage->IsStop())
                {
                    bStop = true;
                    break;
                }
            }
            char* pcTo = Extend_0049ca70(m_akBuffers[(m_uiCurrent - 1) & 1], pkRecord->m_iSize);
            memcpy(pcTo, pkRecord, pkRecord->m_iSize);
        }
        pkFirst = Erase(kNew, pkFirst, pkRecord);
        pkEnd = GetEnd(kNew);
        if (pkFirst == pkEnd)
            break;
        pkFirst = GetNext(pkFirst);
        if (pkFirst == pkEnd)
            break;
    } while (!bStop);
}
