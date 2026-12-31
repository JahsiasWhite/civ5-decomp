// c5d-cflags: -/EHsc
// c5d-review: #pragma comment keeps 2 functions, which only other files call.
// Cuts pieces out of a string.
#include <stdlib.h>
#include <string.h>

// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);
// The shared empty string: its header and its characters.
// src: GUESS (confidence: medium) [0x060274bc]
extern "C" int s_kEmpty_0040a570;
// src: GUESS (confidence: medium) [0x060274c8]
extern char g_empty_00435a30;
// src: GUESS (confidence: low)
class Text_0045fda0
{
public:
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iOffset);
};
// src: GUESS (confidence: medium)
class String_0040a570
{
public:
    // src: GUESS (confidence: medium) [0x0040a570]
    String_0040a570(const String_0040a570& kOther);

protected:
    String_0040a570() : m_pszData(&g_empty_00435a30) {}
    char* m_pszData;  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: medium)
class FStringRef_0040a6b0
{
public:
    // src: GUESS (confidence: medium) [0x0040a6b0]
    void Release();
};
// src: GUESS (confidence: medium)
class String_00422d30
{
public:
    // src: GUESS (confidence: medium) [0x00422d30]
    String_00422d30& operator=(const String_00422d30& kOther);
};
// src: GUESS (confidence: medium)
class String_0045e860 : public String_0040a570
{
public:
    String_0045e860() {}
    String_0045e860(const String_0045e860& kOther) : String_0040a570(kOther) {}
    // Gives the characters back, unless they are shared.
    // src: GUESS (confidence: medium)
    __forceinline void Free() const
    {
        int* pkHeader = (int*)(m_pszData - 12);
        if (pkHeader && pkHeader != &s_kEmpty_0040a570 && ((short*)pkHeader)[5] == 0)
        {
            if (!TryFreeSmallObject_0045dc20(pkHeader))
                free(pkHeader);
        }
    }
    // The same out of line.
    // src: GUESS (confidence: medium)
    __forceinline void Release() const { ((FStringRef_0040a6b0*)this)->Release(); }
    int GetLength() const { return ((const int*)m_pszData)[-2]; }
    // src: GUESS (confidence: medium) [0x0045e860]
    String_0045e860 Mid(int iStart, int iCount) const;
    // src: GUESS (confidence: medium)
    __forceinline String_0045e860 Left(int iCount) const { return Mid(0, iCount); }
    // From a place to the end.
    // src: GUESS (confidence: medium)
    __forceinline String_0045e860 From(int iStart) const { return Mid(iStart, GetLength() - iStart); }
    // Where a character is, from some place on, or -1.
    // src: GUESS (confidence: medium)
    __forceinline int Find(char ch, int iStart) const
    {
        if (iStart < GetLength() && iStart >= 0)
        {
            const char* pcFound = strchr(m_pszData + iStart, ch);
            if (pcFound)
                return pcFound - m_pszData;
        }
        return -1;
    }
    // Where a character is last, before some place, or -1.
    // src: GUESS (confidence: medium)
    __forceinline int FindLast(char ch, int iEnd) const
    {
        if (iEnd <= GetLength() && iEnd >= 0)
        {
            const char cSaved = m_pszData[iEnd];
            m_pszData[iEnd] = 0;
            const char* pcFound = strrchr(m_pszData, ch);
            m_pszData[iEnd] = cSaved;
            if (pcFound)
                return pcFound - m_pszData;
        }
        return -1;
    }
    // The text between the next pair of brackets; moves the place behind it, or sets it to -1.
    // src: GUESS (confidence: low) [0x0045e9d0]
    String_0045e860 GetBracketed(int& iPlace) const;
    // The file's name without its folder.
    // src: GUESS (confidence: medium) [0x0045edd0]
    String_0045e860 GetFileName(char cSeparator) const;
    // The same without the extension.
    // src: GUESS (confidence: medium) [0x0045f050]
    String_0045e860 GetFileTitle(char cSeparator) const;
    // src: GUESS (confidence: medium)
    __forceinline void Set(const String_0045e860& kOther) { *(String_00422d30*)this = *(const String_00422d30*)&kOther; }
};

// A string that gives its characters back at the end.
// src: GUESS (confidence: low)
class TempString_0045e860 : public String_0045e860
{
public:
    __forceinline ~TempString_0045e860() { Free(); }
};

String_0045e860 String_0045e860::Mid(int iStart, int iCount) const
{
    __declspec(align(8)) int iUnused = 0;
    if (iStart < 0)
        iStart = 0;
    if (iCount < 0)
        iCount = 0;
    const int iLength = GetLength();
    if (iStart + iCount > iLength)
        iCount = iLength - iStart;
    if (iStart > iLength)
        iCount = 0;
    if (iStart == 0 && iCount == iLength)
        return *this;
    TempString_0045e860 kPiece;
    ((Text_0045fda0*)&kPiece)->Assign(iCount, m_pszData, iStart);
    return kPiece;
}

String_0045e860 String_0045e860::GetBracketed(int& iPlace) const
{
    String_0045e860 kResult;
    iPlace = Find('(', iPlace);
    if (iPlace >= 0)
    {
        const int iStart = iPlace + 1;
        iPlace = Find(')', iStart);
        if (iPlace >= 0)
        {
            const String_0045e860& kPart = Mid(iStart, iPlace++ - iStart);
            kResult.Set(kPart);
            kPart.Release();
        }
    }
    return kResult;
}

String_0045e860 String_0045e860::GetFileName(char cSeparator) const
{
    __declspec(align(8)) int iUnused = 0;
    String_0045e860 kResult;
    const int iFolder = FindLast(cSeparator, GetLength());
    if (iFolder != -1)
    {
        const String_0045e860& kPart = From(iFolder + 1);
        kResult.Set(kPart);
        kPart.Free();
    }
    else
    {
        const int iDrive = Find(':', 0);
        if (iDrive != -1)
        {
            const String_0045e860& kPart = From(iDrive + 1);
            kResult.Set(kPart);
            kPart.Release();
        }
        else
            kResult.Set(*this);
    }
    return kResult;
}

// Not in the game: these call the functions above the way their callers do.
// src: GUESS (confidence: low)
String_0045e860 Keep_0045e9d0(const String_0045e860* pkText, int* piPlace)
{
    return pkText->GetBracketed(*piPlace);
}
// src: GUESS (confidence: low)
String_0045e860 Keep_0045f050(const String_0045e860* pkText, char cSeparator)
{
    return pkText->GetFileTitle(cSeparator);
}
#pragma comment(linker, "/include:?Keep_0045e9d0@@YA?AVString_0045e860@@PBV1@PAH@Z")
#pragma comment(linker, "/include:?Keep_0045f050@@YA?AVString_0045e860@@PBV1@D@Z")
