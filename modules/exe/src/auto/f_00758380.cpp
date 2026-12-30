// c5d-cflags: -/EHsc -/GL
// Deleting destructor of an object with a string.
#include "FStringA.h"

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// Temporary narrow string (f_007975e0.cpp); only what this file needs is declared.
// src: GUESS (confidence: low) [0x007975e0]
class SaveString_007975e0 : public FStringA
{
public:
    ~SaveString_007975e0()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
};

// src: GUESS (confidence: low) [0x00987014]
class Owner_00758380
{
public:
    // src: GUESS (confidence: low)
    virtual ~Owner_00758380() {}
    // src: GUESS (confidence: low) [0x00758380]
    void* DeletingDestructor(unsigned int uiFlags);

    // src: GUESS (confidence: low)
    SaveString_007975e0 m_strName;
};

void* Owner_00758380::DeletingDestructor(unsigned int uiFlags)
{
    this->Owner_00758380::~Owner_00758380();
    if (uiFlags & 1)
        FStringFree(this);
    return this;
}
