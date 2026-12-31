// c5d-cflags: -/EHsc
// Ends the four texts of an object.
// c5d-review: iUnused is never read. The original has an 8-byte aligned frame here with nothing in it, so its code has
// some aligned local that the compiler dropped; this stands for it (as in f_004744c0.cpp).
#include <stdlib.h>
// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);
// src: GUESS (confidence: low)
__forceinline void FireFree_00436390(void* pBlock)
{
    if (!TryFreeSmallObject_0045dc20(pBlock))
        free(pBlock);
}
// What stands in front of a FireWorks string's characters.
// src: GUESS (confidence: low)
struct Data_00436390
{
    int m_iAllocLength;  // src: GUESS (confidence: low)
    int m_iDataLength;  // src: GUESS (confidence: low)
    unsigned short m_bLocked;  // src: GUESS (confidence: low)
    unsigned short m_bFixed;  // src: GUESS (confidence: low)
};
extern "C" Data_00436390 s_FStringAInitData;  // src: SDK [0x060274bc]
extern char g_empty_00435a30;  // src: GUESS (confidence: low) [0x060274c8]
// src: GUESS (confidence: low)
class StringA_00436390
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~StringA_00436390()
    {
        Data_00436390* pkData = (Data_00436390*)m_pszText - 1;
        if (pkData && pkData != &s_FStringAInitData && !pkData->m_bFixed)
            FireFree_00436390(pkData);
        m_pszText = &g_empty_00435a30;
    }
    char* m_pszText;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Texts_00436390
{
public:
    // src: GUESS (confidence: low) [0x00436390]
    ~Texts_00436390();
    int m_ai00[6];  // src: GUESS (confidence: low)
    StringA_00436390 m_kText18;  // src: GUESS (confidence: low)
    StringA_00436390 m_kText1c;  // src: GUESS (confidence: low)
    StringA_00436390 m_kText20;  // src: GUESS (confidence: low)
    StringA_00436390 m_kText24;  // src: GUESS (confidence: low)
};

Texts_00436390::~Texts_00436390()
{
    __declspec(align(8)) int iUnused;
}
