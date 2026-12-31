// c5d-review: the exported caller only stands in for the real one (0x00490e60), so the linker picks the calling convention.
// begin() of the vector that the debug helper's stack trace is kept in.

// Points at one entry.
// src: GUESS (confidence: medium)
struct Iterator_004910a0
{
    // src: GUESS (confidence: medium)
    Iterator_004910a0(__int64* pEntry) : m_pEntry(pEntry) {}

    __int64* m_pEntry;    // +0x00, src: GUESS (confidence: medium)
};

// Laid out like a std::vector.
// src: GUESS (confidence: medium)
class EntryVector_004910a0
{
public:
    // src: GUESS (confidence: medium) [0x004910a0]
    Iterator_004910a0 Begin();

private:
    int m_iAllocator;     // +0x00, src: GUESS (confidence: medium)
    __int64* m_pFirst;    // +0x04, src: GUESS (confidence: medium)
    __int64* m_pLast;     // +0x08, src: GUESS (confidence: medium)
    __int64* m_pEnd;      // +0x0c, src: GUESS (confidence: medium)
};

Iterator_004910a0 EntryVector_004910a0::Begin()
{
    return Iterator_004910a0(m_pFirst);
}

// src: GUESS (confidence: low)
__declspec(dllexport) __int64 CallBegin_004910a0(EntryVector_004910a0* pEntries)
{
    return *pEntries->Begin().m_pEntry;
}
