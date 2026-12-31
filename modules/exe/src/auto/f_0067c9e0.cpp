// c5d-cflags: -/EHsc +/GS-
// Small functions of the manager of the user interface.
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <stdio.h>
#include <list>

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// A wide text of the engine.
// src: GUESS (confidence: low)
class FStringW
{
public:
    // src: GUESS (confidence: low)
    struct Header
    {
        int m_iCapacity;      // src: GUESS (confidence: low)
        int m_iLength;        // src: GUESS (confidence: low)
        short m_sReferences;  // src: GUESS (confidence: low)
        short m_sNoFree;      // src: GUESS (confidence: low)
    };
    // src: GUESS (confidence: low)
    __forceinline FStringW() { m_pwszData = (wchar_t*)((char*)GetInitData() + 0x0c); }
    // src: GUESS (confidence: low)
    __forceinline ~FStringW()
    {
        Header* pBlock = (Header*)m_pwszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pwszData = (wchar_t*)((char*)GetInitData() + 0x0c);
    }
    // src: GUESS (confidence: low) [0x004605d0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x00461540]
    void Copy(int iLength, const wchar_t* wszText, int iStart);
    // src: GUESS (confidence: low) [0x00461610]
    void SetUTF8(const char* szText);
    // src: GUESS (confidence: low) [0x004615b0]
    void CopySystemLocale(const char* szText);
    // src: GUESS (confidence: low) [0x0045e2e0]
    const FStringW& operator=(const wchar_t* wszText);
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header*)m_pwszData - 1)->m_iLength; }
    // src: GUESS (confidence: low)
    __forceinline wchar_t* GetText() const { return m_pwszData; }
    wchar_t* m_pwszData;  // src: GUESS (confidence: low)
};

// Room for a longer text that the text uses first.
// src: GUESS (confidence: low)
template <int N>
class FStringFixedBufferW
{
public:
    // src: GUESS (confidence: low) [0x0067d990]
    FStringFixedBufferW(FStringW& strOwner);
    // src: GUESS (confidence: low)
    int m_ai00[0x83];
};
// src: GUESS (confidence: low)
struct Control_0067e400;
// src: GUESS (confidence: low) [0x0067e400]
int CountControls_0067e400(const FStringW& strFile, Control_0067e400* pControl);

// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    // src: GUESS (confidence: low)
    char m_ac00[0xa4];
    // src: GUESS (confidence: low)
    HWND m_hWindow;
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;
// src: GUESS (confidence: low)
struct Corner_00666ff0
{
    // src: GUESS (confidence: low)
    __forceinline Corner_00666ff0(const Corner_00666ff0& kOther) : m_iFirst(kOther.m_iFirst), m_iLast(kOther.m_iLast) {}
    // src: GUESS (confidence: low)
    int m_iFirst;
    // src: GUESS (confidence: low)
    int m_iLast;
};
// src: GUESS (confidence: low) [0x00c27170]
extern Corner_00666ff0 g_akFirst_00c27170[];
// src: GUESS (confidence: low) [0x00c27190]
extern Corner_00666ff0 g_akLast_00c27190[];

// src: GUESS (confidence: low)
class UIManager_0067c9e0
{
public:
    // src: GUESS (confidence: low) [0x0067c9e0]
    void SetFlag9689(const bool& bFlag);
    // src: GUESS (confidence: low) [0x0067cd20]
    static Corner_00666ff0 __stdcall GetFirst(int iAt);
    // src: GUESS (confidence: low) [0x0067cd50]
    static Corner_00666ff0 __stdcall GetLast(int iAt);
    // src: GUESS (confidence: low) [0x0067d3e0]
    static void __stdcall TraceWindow(const char* szTitle);
    // src: GUESS (confidence: low) [0x0067e530]
    int CountControls(const char* szFile);
    // src: GUESS (confidence: low) [0x0067fc80]
    bool IsTopPopup(const Control_0067e400* pControl) const;

    // src: GUESS (confidence: low)
    char m_ac0000[0x28];
    // src: GUESS (confidence: low)
    char m_acRoot[4];  // +0x28
    // src: GUESS (confidence: low)
    char m_ac002c[0x9689 - 0x2c];
    // src: GUESS (confidence: low)
    bool m_b9689;
    // src: GUESS (confidence: low)
    char m_ac968a[0x72];
    // src: GUESS (confidence: low)
    std::list<Control_0067e400*> m_kContexts;  // +0x96fc
    // src: GUESS (confidence: low)
    std::list<Control_0067e400*> m_kPopups;  // +0x9708
};
// src: GUESS (confidence: low) [0x0067c9e0]
void UIManager_0067c9e0::SetFlag9689(const bool& bFlag)
{
    m_b9689 = bFlag;
}
// src: GUESS (confidence: low)
struct Popup_0067cc80
{
    // src: GUESS (confidence: low)
    char m_ac000[0x128];
    // src: GUESS (confidence: low)
    unsigned int m_uiPriority;
};
// src: GUESS (confidence: low) [0x0067cc80]
bool ComparePopups_0067cc80(const Popup_0067cc80* pFirst, const Popup_0067cc80* pLast)
{
    return pFirst->m_uiPriority < pLast->m_uiPriority;
}
// src: GUESS (confidence: low) [0x0067cd20]
Corner_00666ff0 __stdcall UIManager_0067c9e0::GetFirst(int iAt)
{
    if (iAt < 0)
        iAt = 0;
    else if (iAt > 4)
        iAt = 4;
    return g_akFirst_00c27170[iAt];
}
// src: GUESS (confidence: low) [0x0067cd50]
Corner_00666ff0 __stdcall UIManager_0067c9e0::GetLast(int iAt)
{
    if (iAt < 0)
        iAt = 0;
    else if (iAt > 4)
        iAt = 4;
    return g_akLast_00c27190[iAt];
}
// src: GUESS (confidence: low) [0x0067d3e0]
void __stdcall UIManager_0067c9e0::TraceWindow(const char* szTitle)
{
    RECT kRect;
    char szText[512];
    GetClientRect(g_pEngineOwner_0076c1c0->m_hWindow, &kRect);
    sprintf(szText, "================================================= %s\n", szTitle);
    OutputDebugStringA(szText);
    sprintf(szText, "Client: %d x %d \n", kRect.right - kRect.left, kRect.bottom - kRect.top);
    OutputDebugStringA(szText);
    GetWindowRect(g_pEngineOwner_0076c1c0->m_hWindow, &kRect);
    sprintf(szText, "Window: %d x %d \n", kRect.right - kRect.left, kRect.bottom - kRect.top);
    OutputDebugStringA(szText);
    OutputDebugStringA("===========================================================\n");
}
// src: GUESS (confidence: low) [0x0067e530]
int UIManager_0067c9e0::CountControls(const char* szFile)
{
    FStringW strFile;
    FStringFixedBufferW<256> kBuffer(strFile);
    strFile.CopySystemLocale(szFile);
    int iCount = 0;
    for each (Control_0067e400* pControl in m_kContexts)
        iCount += CountControls_0067e400(strFile, pControl);
    return iCount;
}
// src: GUESS (confidence: low) [0x0067fc80]
bool UIManager_0067c9e0::IsTopPopup(const Control_0067e400* pControl) const
{
    if (m_kPopups.size() > 0)
        return pControl == m_kPopups.back();
    return false;
}
