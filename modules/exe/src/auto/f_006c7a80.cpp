// c5d-cflags: -/EHsc +/GS- -/arch:SSE2 +/arch:SSE
// A counted object for the game core DLL that goes through a list of player values, one at a time.
#include <malloc.h>
#include <vector>

// src: GUESS (confidence: low)
struct _GUID;

// src: GUESS (confidence: low)
struct PlayerQuery_006c84e0
{
    // src: GUESS (confidence: low)
    int m_iPlayer;
    // src: GUESS (confidence: low)
    int m_iArg;
};
// src: GUESS (confidence: low) [0x006c84e0]
int QueryPlayerValue_006c84e0(const PlayerQuery_006c84e0& kQuery);

// src: GUESS (confidence: low)
class RefObject_006c7a90
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~RefObject_006c7a90() {}
    // src: GUESS (confidence: low)
    static __forceinline void operator delete(void* pBlock) { free(pBlock); }

    // src: GUESS (confidence: low) [0x006c7a90]
    virtual RefObject_006c7a90* __stdcall QueryInterface(_GUID iid);
    // src: GUESS (confidence: low) [0x006c7be0]
    virtual void __stdcall Release();
    // src: GUESS (confidence: low) [0x006c7b20]
    virtual bool __stdcall MoveNext();
    // src: GUESS (confidence: low) [0x006c7a80]
    virtual void __stdcall Reset();
    // src: GUESS (confidence: low) [0x006c7b80]
    virtual int __stdcall GetCurrent();

    // src: GUESS (confidence: low)
    int m_refCount;
    // src: GUESS (confidence: low)
    const std::vector<PlayerQuery_006c84e0>* m_pkQueries;
    // src: GUESS (confidence: low)
    int m_iIndex;
};

// src: GUESS (confidence: low) [0x006c7a80]
void __stdcall RefObject_006c7a90::Reset()
{
    m_iIndex = -1;
}

// src: GUESS (confidence: low) [0x006c7b20]
bool __stdcall RefObject_006c7a90::MoveNext()
{
    if (m_iIndex == -1)
    {
        if (m_pkQueries->size() > 0)
        {
            m_iIndex = 0;
            return true;
        }
        return false;
    }
    if ((unsigned int)m_iIndex < m_pkQueries->size())
        ++m_iIndex;
    return (unsigned int)m_iIndex < m_pkQueries->size();
}

// src: GUESS (confidence: low) [0x006c7b80]
int __stdcall RefObject_006c7a90::GetCurrent()
{
    if (m_iIndex > -1 && (unsigned int)m_iIndex < m_pkQueries->size())
        return QueryPlayerValue_006c84e0((*m_pkQueries)[m_iIndex]);
    return 0;
}

// src: GUESS (confidence: low) [0x006c7be0]
void __stdcall RefObject_006c7a90::Release()
{
    if (m_refCount == 1)
        delete this;
    else
        --m_refCount;
}
