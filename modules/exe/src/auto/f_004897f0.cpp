// Ends a background loading job: closes its file and frees the memory that it got for the contents.
// c5d-review: iUnused is never read. The original has an 8-byte aligned frame here with nothing in it, so its code has
// some aligned local that the compiler dropped; this stands for it (as in f_004744c0.cpp).
#include <stdlib.h>
// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);
// src: GUESS (confidence: low)
__forceinline void FireFree_004897f0(void* pBlock)
{
    if (!TryFreeSmallObject_0045dc20(pBlock))
        free(pBlock);
}
// What stands in front of a FireWorks string's characters.
// src: GUESS (confidence: low)
struct Data_004897f0
{
    int m_iAllocLength;  // src: GUESS (confidence: low)
    int m_iDataLength;  // src: GUESS (confidence: low)
    unsigned short m_bLocked;  // src: GUESS (confidence: low)
    unsigned short m_bFixed;  // src: GUESS (confidence: low)
};
extern "C" Data_004897f0 s_FStringAInitData;  // src: SDK [0x060274bc]
extern char g_empty_00435a30;  // src: GUESS (confidence: low) [0x060274c8]
// src: GUESS (confidence: low)
class StringA_004897f0
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~StringA_004897f0()
    {
        Data_004897f0* pkData = (Data_004897f0*)m_pszText - 1;
        if (pkData && pkData != &s_FStringAInitData && !pkData->m_bFixed)
            FireFree_004897f0(pkData);
        m_pszText = &g_empty_00435a30;
    }
    char* m_pszText;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Part_004440b0
{
public:
    // src: GUESS (confidence: low) [0x00444310]
    ~Part_004440b0();
};
// src: GUESS (confidence: low) [0x00a1a40c]
extern void* const g_apFileVtbl_00a1a40c[];
// src: GUESS (confidence: low)
class File_00459e00
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~File_00459e00()
    {
        m_pVtbl = g_apFileVtbl_00a1a40c;
        Close();
        ((Part_004440b0*)this)->~Part_004440b0();
    }
    // src: GUESS (confidence: low) [0x00461ba0]
    void Close();
    // src: GUESS (confidence: low)
    __forceinline void End() { ((File_00459e00*)this)->Close(); }
    const void* m_pVtbl;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00a1b6a0]
extern void* const g_apLoaderVtbl_00a1b6a0[];
// src: GUESS (confidence: low) [0x00a1b688]
extern void* const g_apJobVtbl_00a1b688[];
// src: GUESS (confidence: low)
class FileClose_004897f0
{
public:
    virtual void V0();  // src: GUESS (confidence: low)
    virtual void V1();  // src: GUESS (confidence: low)
    virtual void V2();  // src: GUESS (confidence: low)
    virtual void Shut();  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Base_004897f0
{
public:
    // src: GUESS (confidence: low) [0x004897f0]
    void Destroy();
    const void* m_pVtbl;  // src: GUESS (confidence: low)
    int m_ai04[2];  // src: GUESS (confidence: low)
    bool m_bOwnMemory;  // src: GUESS (confidence: low)
    StringA_004897f0 m_kName;  // src: GUESS (confidence: low)
    char m_ac14[0x110];  // src: GUESS (confidence: low)
    void* m_pMemory;  // src: GUESS (confidence: low)
    File_00459e00 m_kFile;  // src: GUESS (confidence: low)
};

void Base_004897f0::Destroy()
{
    __declspec(align(8)) int iUnused;
    m_pVtbl = g_apLoaderVtbl_00a1b6a0;
    ((FileClose_004897f0*)&m_kFile)->Shut();
    if (!m_bOwnMemory)
        FireFree_004897f0(m_pMemory);
    m_kFile.~File_00459e00();
    m_kName.~StringA_004897f0();
    m_pVtbl = g_apJobVtbl_00a1b688;
}
