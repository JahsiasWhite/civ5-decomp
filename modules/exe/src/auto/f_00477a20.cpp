// c5d-cflags: -/EHsc
// c5d-review: the exported caller only stands in for the real ones (0x004781c0, 0x00477940), so the linker picks the stack layout;
// it has an 8-byte aligned frame, which the original's stack layout shows.
// Lets go of a record of a number and three wide strings (its destructor, most likely): frees the strings, the last one first.
#include <stdlib.h>

// Gives a block back to FireWorks' small-block allocator; false if it isn't one of its blocks.
// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);

// What stands before a string's characters.
// src: GUESS (confidence: low)
struct TextHeader_00927da0
{
    int m_iLength;  // src: GUESS (confidence: low)
    int m_iCapacity;  // src: GUESS (confidence: low)
    short m_s08;  // src: GUESS (confidence: low)
    unsigned short m_usFixed;  // src: GUESS (confidence: low)
};
extern TextHeader_00927da0 g_kEmptyHeader_00927da0;  // src: GUESS (confidence: low) [0x060274cc]
extern wchar_t g_wszEmpty_00489900[];  // src: GUESS (confidence: low) [0x060274d8]

// A wide string, as f_00927da0.cpp has it.
// src: GUESS (confidence: low)
class Text_00927da0
{
public:
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        TextHeader_00927da0* pkHeader = (TextHeader_00927da0*)m_pszText - 1;
        if (pkHeader && pkHeader != &g_kEmptyHeader_00927da0 && pkHeader->m_usFixed == 0)
        {
            if (!TryFreeSmallObject_0045dc20(pkHeader))
                free(pkHeader);
        }
        m_pszText = g_wszEmpty_00489900;
    }

    wchar_t* m_pszText;  // src: GUESS (confidence: low)
};

// The record, under f_0049b1e0.cpp's name.
// src: GUESS (confidence: low)
class Reference_0049b1e0
{
public:
    void Release();  // src: GUESS (confidence: low) [0x00477a20]

    int m_i00;  // src: GUESS (confidence: low)
    Text_00927da0 m_str04;  // src: GUESS (confidence: low)
    Text_00927da0 m_str08;  // src: GUESS (confidence: low)
    Text_00927da0 m_str0c;  // src: GUESS (confidence: low)
};

void Reference_0049b1e0::Release()
{
    m_str0c.Release();
    m_str08.Release();
    m_str04.Release();
}

// src: GUESS (confidence: low)
__declspec(dllexport) void DestroyCaller_00477a20(Reference_0049b1e0* pkFirst, Reference_0049b1e0* pkLast, void** ppOut)
{
    __declspec(align(8)) Reference_0049b1e0* apkRecords[2];
    apkRecords[0] = pkFirst;
    apkRecords[1] = pkLast;
    pkFirst->Release();
    pkLast->Release();
    ppOut[0] = apkRecords[0];
    ppOut[1] = *(void**)apkRecords;
    ppOut[2] = apkRecords;
}
