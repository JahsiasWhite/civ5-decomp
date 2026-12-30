// c5d-cflags: -/EHsc
// Finds the record with a given key in the queue's buffer that isn't being filled; returns what it holds.
#include <vector>
#include "FCriticalSection.h"
template <class T> class Al_0049b5f0 : public std::allocator<T> {
public:
    template <class U> struct rebind { typedef Al_0049b5f0<U> other; };
    Al_0049b5f0() {}
    Al_0049b5f0(const Al_0049b5f0&) {}
    template <class U> Al_0049b5f0(const Al_0049b5f0<U>&) {}
};
typedef std::vector<char, Al_0049b5f0<char> > Buffer_0049b5f0;
template <> void Buffer_0049b5f0::_Insert_n(const_iterator, size_type, const char&);
// src: GUESS (confidence: low)
struct Record_00671c60
{
    int m_iSize;          // src: GUESS (confidence: low)
    int m_ai04[3];
    int m_ai10[12];       // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // +0x40, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Record_0049b590;
// src: GUESS (confidence: low)
class Records_0049b590
{
public:
    // src: GUESS (confidence: low) [0x0049b440]
    Record_0049b590* Begin();
};

// src: GUESS (confidence: low)
class Slot_00672ef0
{
public:
    // src: GUESS (confidence: low) [0x00671c60]
    bool IsReady(int iFlags);

private:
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
    static Record_00671c60* GetEnd(Buffer_0049b5f0& kBuffer)
    {
        return reinterpret_cast<Record_00671c60*>(GetData(kBuffer) + kBuffer.size());
    }

    // src: GUESS (confidence: low)

    Buffer_0049b5f0 m_akBuffers[2];  // src: GUESS (confidence: low)
    unsigned int m_uiCurrent;        // +0x20, src: GUESS (confidence: low)
    int m_ai24[4];                   // src: GUESS (confidence: low)
    FCriticalSection m_kLock;        // +0x34, src: GUESS (confidence: medium)
};

bool Slot_00672ef0::IsReady(int iFlags)
{
    Buffer_0049b5f0& kLast = m_akBuffers[(m_uiCurrent - 1) & 1];
    if (kLast.size() != 0)
    {
        for (Record_00671c60* pRecord = reinterpret_cast<Record_00671c60*>(reinterpret_cast<Records_0049b590&>(kLast).Begin());
             pRecord != GetEnd(kLast);
             pRecord = reinterpret_cast<Record_00671c60*>(reinterpret_cast<char*>(pRecord) + pRecord->m_iSize))
        {
            if (pRecord->m_uiFlags & iFlags)
                return true;
        }
    }
    bool bFound = false;
    m_kLock.Enter();
    Buffer_0049b5f0& kBuffer = m_akBuffers[m_uiCurrent & 1];
    if (kBuffer.size() != 0)
    {
        for (Record_00671c60* pRecord = reinterpret_cast<Record_00671c60*>(reinterpret_cast<Records_0049b590&>(kBuffer).Begin());
             pRecord != GetEnd(kBuffer);
             pRecord = reinterpret_cast<Record_00671c60*>(reinterpret_cast<char*>(pRecord) + pRecord->m_iSize))
        {
            if (pRecord->m_uiFlags & iFlags)
            {
                bFound = true;
                break;
            }
        }
    }
    m_kLock.Leave();
    return bFound;
}
