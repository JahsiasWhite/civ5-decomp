// c5d-cflags: -/EHsc +/GS- +/GL
// c5d-review: the exported caller only stands in for the real one (0x00682d80), so the linker picks the calling convention.
// Tells whether a control is a picture that shows the file "Advisors", when the engine has that turned on.
#include "FStringW.h"

// src: LIB
extern "C" __declspec(dllimport) int __cdecl _wcsicmp(const wchar_t* szFirst, const wchar_t* szSecond);
// src: GUESS (confidence: low)
struct InitData_0067e2b0;
// src: GUESS (confidence: low) [0x004605d0]
InitData_0067e2b0* GetInitData_0067e2b0();
// src: GUESS (confidence: low)
class String_0067dd60
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_0067dd60() { m_pszData = (wchar_t*)((char*)GetInitData_0067e2b0() + 0x0c); }
    // src: GUESS (confidence: low) [0x004442d0]
    ~String_0067dd60();
    // src: GUESS (confidence: low) [0x00460f80]
    int ReverseFind(wchar_t ch, int iEnd) const;
    // src: GUESS (confidence: low) [0x004606f0]
    void CopyPart(String_0067dd60& strTo, int iStart, int iCount) const;
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const FStringW::Header*)m_pszData - 1)->m_iLength; }
    // src: GUESS (confidence: low)
    __forceinline void GetRight(int iCount, String_0067dd60& strTo) const { CopyPart(strTo, GetLength() - iCount, iCount); }
    // src: GUESS (confidence: low)
    __forceinline void GetFrom(const int& iStart, String_0067dd60& strTo) const
    {
        const int iFirst = iStart > 0 ? iStart : 0;
        GetRight(GetLength() - iFirst, strTo);
    }

    wchar_t* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Control_0067dd60
{
    // src: GUESS (confidence: low)
    virtual void Unused000();
    // src: GUESS (confidence: low)
    virtual void Unused004();
    // src: GUESS (confidence: low)
    virtual void Unused008();
    // src: GUESS (confidence: low)
    virtual void Unused00c();
    // src: GUESS (confidence: low)
    virtual void Unused010();
    // src: GUESS (confidence: low)
    virtual void Unused014();
    // src: GUESS (confidence: low)
    virtual void Unused018();
    // src: GUESS (confidence: low)
    virtual void Unused01c();
    // src: GUESS (confidence: low)
    virtual void Unused020();
    // src: GUESS (confidence: low)
    virtual void Unused024();
    // src: GUESS (confidence: low)
    virtual void Unused028();
    // src: GUESS (confidence: low)
    virtual void Unused02c();
    // src: GUESS (confidence: low)
    virtual void Unused030();
    // src: GUESS (confidence: low)
    virtual void Unused034();
    // src: GUESS (confidence: low)
    virtual void Unused038();
    // src: GUESS (confidence: low)
    virtual void Unused03c();
    // src: GUESS (confidence: low)
    virtual void Unused040();
    // src: GUESS (confidence: low)
    virtual void Unused044();
    // src: GUESS (confidence: low)
    virtual int GetType();

    char m_ac04[0xb0];          // src: GUESS (confidence: low)
    String_0067dd60 m_strPath;  // +0xb4, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Settings_0067dd60
{
    char m_ac000[0x27c];    // src: GUESS (confidence: low)
    bool m_bShowAdvisors;   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct EngineOwner_007d9730
{
    char m_ac00[0xd0];                // src: GUESS (confidence: low)
    Settings_0067dd60* m_pkSettings;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_007d9730* g_pEngineOwner_007d9730;

// The part of a path after its last slash of either kind. It's here so that the linker can see it: it takes the path in a
// register.
// src: GUESS (confidence: low) [0x0067d130]
__declspec(noinline) void GetFileName_0067dd60(const String_0067dd60& strPath, String_0067dd60& strName)
{
    const int iSlash = strPath.ReverseFind(L'/', -1);
    const int iBackslash = strPath.ReverseFind(L'\\', -1);
    strPath.GetFrom((iSlash > iBackslash ? iSlash : iBackslash) + 1, strName);
}

// src: GUESS (confidence: low) [0x0067dd60]
bool IsAdvisorsPicture_0067dd60(Control_0067dd60* pkControl)
{
    if (pkControl->GetType() == 8 && g_pEngineOwner_007d9730->m_pkSettings->m_bShowAdvisors)
    {
        String_0067dd60 strName;
        FStringFixedBufferW<256> kRoom((FStringW&)strName);
        GetFileName_0067dd60(pkControl->m_strPath, strName);
        if (_wcsicmp(strName.m_pszData, L"Advisors") == 0)
            return true;
    }
    return false;
}

// Stands in for the caller.
__declspec(dllexport) bool CallIsAdvisorsPicture_0067dd60(Control_0067dd60* pkControl)
{
    return IsAdvisorsPicture_0067dd60(pkControl);
}
