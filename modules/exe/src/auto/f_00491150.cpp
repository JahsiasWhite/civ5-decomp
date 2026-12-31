// c5d-review: the exported caller only stands in for the real one (0x00490e60), so the linker picks the calling convention.
// What an iterator over the debug helper's stack trace points at.

// src: GUESS (confidence: medium)
struct Iterator_00491150
{
    // src: GUESS (confidence: medium) [0x00491150]
    __int64& operator*() const;

    __int64* m_pEntry;    // +0x00, src: GUESS (confidence: medium)
};

__int64& Iterator_00491150::operator*() const
{
    return *m_pEntry;
}

// src: GUESS (confidence: low)
__declspec(dllexport) __int64 CallDereference_00491150(const Iterator_00491150* pIterator)
{
    return **pIterator;
}
