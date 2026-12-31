// c5d-cflags: -/EHsc
// c5d-review: the unused 8-byte-aligned local reproduces the original's 8-byte aligned frame (as in f_00434040.cpp); what
// the real code had there is unknown.
// Destructor of an object with two names and a block.
#include <stdlib.h>
// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* p);
// The FireWorks free, inlined: small-object blocks go back to their allocator, the rest to free().
// src: GUESS (confidence: low)
__forceinline void FireFree_0043bd70(void* p)
{
    if (!TryFreeSmallObject_0045dc20(p))
        free(p);
}
// src: GUESS (confidence: low)
struct TextData_0043bd70
{
    int m_iMaxLength;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    unsigned short m_usLocked;  // src: GUESS (confidence: low)
    unsigned short m_usFixed;  // src: GUESS (confidence: low)
};
// The shared empty string's header (CoreExports.cpp's name).
extern "C" TextData_0043bd70 s_FStringAInitData;  // src: SDK [0x060274bc]
// Its characters.
// src: GUESS (confidence: low) [0x060274c8]
extern char g_szEmpty_0043bd70[];
// src: GUESS (confidence: low)
class Text_0043bd70
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~Text_0043bd70()
    {
        TextData_0043bd70* pData = (TextData_0043bd70*)m_szText - 1;
        if (pData && pData != &s_FStringAInitData && !pData->m_usFixed)
            FireFree_0043bd70(pData);
        m_szText = g_szEmpty_0043bd70;
    }
    char* m_szText;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Base_0043bd70
{
public:
    // src: GUESS (confidence: low) [0x0043bd70]
    virtual ~Base_0043bd70();
private:
    int m_i04;  // src: GUESS (confidence: low)
    Text_0043bd70 m_strFirst;  // src: GUESS (confidence: low)
    Text_0043bd70 m_strSecond;  // src: GUESS (confidence: low)
    int m_ai10[10];  // src: GUESS (confidence: low)
    void* m_pvData;  // src: GUESS (confidence: low)
};

Base_0043bd70::~Base_0043bd70()
{
    __declspec(align(8)) int iUnused;
    (void)iUnused;
    FireFree_0043bd70(m_pvData);
}
