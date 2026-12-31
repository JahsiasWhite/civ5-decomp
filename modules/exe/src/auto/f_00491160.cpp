// c5d-review: the exported caller only stands in for the real one (0x00490e60), so the linker picks the calling convention.
// Moves an iterator over the debug helper's stack trace to the next entry.

// src: GUESS (confidence: medium)
struct Iterator_00491160
{
    // src: GUESS (confidence: medium) [0x00491160]
    Iterator_00491160& operator++();

    __int64* m_pEntry;    // +0x00, src: GUESS (confidence: medium)
};

Iterator_00491160& Iterator_00491160::operator++()
{
    ++m_pEntry;
    return *this;
}

// src: GUESS (confidence: low)
__declspec(dllexport) __int64 CallIncrement_00491160(Iterator_00491160* pIterator)
{
    return *(++*pIterator).m_pEntry;
}
