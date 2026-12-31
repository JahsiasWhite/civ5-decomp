// c5d-cflags: -/EHsc +/GS-
// The state machines' files: adds the maker of the second kind of state machine, and knows the names of the files.
#include <string.h>
#include "FStringA.h"

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
class String_0078ff00 : public FStringA
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_0078ff00() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~String_0078ff00()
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
    void Assign(int iLength, const char* szText, int iFlags);
    // src: GUESS (confidence: low) [0x0045f830]
    int Find(const char* szText, int iStart) const;
};
// Sixteen characters for a string.
// src: GUESS (confidence: low)
struct FixedBuffer_004892e0
{
    // src: GUESS (confidence: low) [0x004892e0]
    FixedBuffer_004892e0(class Text_004892e0& strOwner);
    char m_ac00[0x1c];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
extern "C" {
// src: LIB
__declspec(dllimport) char* __cdecl _strlwr(char* szText);
}

// src: SDK [0x0045e0a0]
void* operator new(unsigned int nSize, int nAlignment, const char* szFile, int nLine, int nPoolType, int nPoolTag);

// This file's second copy of its name.
// src: EXE [0x009c9b6c]
extern const char g_szFile_009c9b6c[];

// The types are declared as in f_00847350.cpp.
// src: GUESS (confidence: low)
class __declspec(novtable) RefCounted_00847350
{
public:
    RefCounted_00847350() : m_iReferences(0) {}
    virtual ~RefCounted_00847350() {}

    void AddRef() { ++m_iReferences; }
    void Release()
    {
        if (--m_iReferences <= 0)
            delete this;
    }

    int m_iReferences;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class InterfaceB_0048c7e0
{
public:
    // src: GUESS (confidence: low)
    virtual void V00() = 0;
};

// src: GUESS (confidence: low)
class Maker_00847350 : public RefCounted_00847350, public InterfaceB_0048c7e0
{
};
// The maker that this file adds.
// src: GUESS (confidence: low)
class Maker_00846600 : public Maker_00847350
{
public:
    // src: GUESS (confidence: low)
    virtual ~Maker_00846600();
    // src: GUESS (confidence: low)
    virtual void V00();
};

// src: GUESS (confidence: low)
template <class T> class Ref_00847350
{
public:
    // src: GUESS (confidence: low)
    Ref_00847350(T* p) : m_p(p)
    {
        if (m_p)
            m_p->AddRef();
    }
    // src: GUESS (confidence: low)
    ~Ref_00847350()
    {
        if (m_p)
            m_p->Release();
    }

    T* m_p;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Makers_00847350
{
public:
    // src: GUESS (confidence: low) [0x00480f90]
    void Add(const Ref_00847350<Maker_00847350>& kMaker);

    int m_ai00[4];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Manager_00846600
{
public:
    // src: GUESS (confidence: low)
    virtual void Load();
    // src: GUESS (confidence: low) [0x00846600]
    void AddMaker();

    int m_iFlags;               // src: GUESS (confidence: low)
    Makers_00847350 m_kMakers;  // src: GUESS (confidence: low)
};

void Manager_00846600::AddMaker()
{
    m_kMakers.Add(new (1, g_szFile_009c9b6c, 0x4d, 0x24, 0) Maker_00846600);
}

// src: GUESS (confidence: low) [0x008466b0]
bool __stdcall IsFsmXmlName_008466b0(const char* szName)
{
    String_0078ff00 strName;
    FixedBuffer_004892e0 kBuffer(reinterpret_cast<Text_004892e0&>(strName));
    strName.Assign(szName ? strlen(szName) : 0, szName, 0);
    _strlwr(strName.m_pszData);
    return strName.Find(".fsmxml", 0) >= 0;
}
