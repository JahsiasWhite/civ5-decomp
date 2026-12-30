// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// Puts the middle one of three items in the second place, as std::_Med3 does.

// src: GUESS (confidence: low)
struct Item36
{
    unsigned int m_uiFirst;     // src: GUESS (confidence: low)
    int m_i04;                  // src: GUESS (confidence: low)
    unsigned short m_usSecond;  // src: GUESS (confidence: low)
    unsigned int m_uiThird[6];  // +0x0c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00833590]
void __cdecl SwapItem36(Item36* a, Item36* b);
// src: GUESS (confidence: low)
__forceinline bool IsBefore_00833f70(const Item36& kA, const Item36& kB)
{
    if (kA.m_uiFirst < kB.m_uiFirst)
        return true;
    if (kA.m_uiFirst > kB.m_uiFirst)
        return false;
    if (kA.m_usSecond < kB.m_usSecond)
        return true;
    if (kA.m_usSecond > kB.m_usSecond)
        return false;
    if (kA.m_uiThird[1] < kB.m_uiThird[1])
        return true;
    if (kA.m_uiThird[1] > kB.m_uiThird[1])
        return false;
    return false;
}
// src: GUESS (confidence: low) [0x00833f70]
void SortThree_00833f70(Item36* pFirst, Item36* pMiddle, Item36* pLast)
{
    if (IsBefore_00833f70(*pMiddle, *pFirst))
        SwapItem36(pMiddle, pFirst);
    if (IsBefore_00833f70(*pLast, *pMiddle))
        SwapItem36(pLast, pMiddle);
    if (IsBefore_00833f70(*pMiddle, *pFirst))
        SwapItem36(pMiddle, pFirst);
}
