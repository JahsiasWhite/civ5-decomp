// c5d-cflags: -/EHsc +/GL
// Destroys a static string at exit.
#include <stdlib.h>

// src: GUESS (confidence: low)
struct Header_00936640
{
    int m_iCapacity;   // src: GUESS (confidence: low)
    int m_iLength;     // src: GUESS (confidence: low)
    short m_sRefs;     // src: GUESS (confidence: low)
    short m_sNoFree;   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x060274bc]
extern "C" Header_00936640 s_kEmpty_0040a570;
// src: GUESS (confidence: low) [0x060274c8]
extern char g_szEmpty_0045d880[];
// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* p);

// src: GUESS (confidence: low)
__forceinline void FireFree_00936640(void* p)
{
    if (!TryFreeSmallObject_0045dc20(p))
        free(p);
}
// src: GUESS (confidence: low)
class String_00936640
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~String_00936640()
    {
        // c5d-review: never read. The original has an 8-byte aligned frame here with nothing in it, so its
        // code has some aligned local that the compiler dropped; this stands for it.
        __declspec(align(8)) int iUnused = 0;
        Header_00936640* pkHeader = (Header_00936640*)m_szText - 1;
        if (pkHeader && pkHeader != &s_kEmpty_0040a570 && !pkHeader->m_sNoFree)
            FireFree_00936640(pkHeader);
        m_szText = g_szEmpty_0045d880;
    }

    char* m_szText;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b4881c]
String_00936640 g_strText_00b4881c;
