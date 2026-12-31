// c5d-cflags: -/EHsc +/GS- -/arch:SSE2
// FireWorks' text file: finds out or writes how the text is stored (one or two bytes a character), and reads and
// writes characters, blocks and lines, narrow and wide. The text can be a file or a stream in memory.
// c5d-review: the #pragma comments keep the functions that are only reached through the class's table or from files
// that are not linked with this one, so that their helpers get the original's arguments.
// __forceinline and __declspec(noinline) say where the original has a helper's body and where it has a call.
#include <windows.h>
#include <string.h>
#include <algorithm>
#include "FMemory.h"
#include "FSmallObjectFree_0045dc20.h"
bool TryFreeSmallObject_0045dc20(void* pBlock);

// src: GUESS (confidence: low) [0x00b41a84]
extern int g_byteOrder_00cb0ae4;

// 1 for little-endian, 2 for big-endian, detected on first use.
// src: GUESS (confidence: low)
inline int GetByteOrder_00483610()
{
    if (g_byteOrder_00cb0ae4 == 0)
    {
        union
        {
            int value;
            unsigned char bytes[4];
        } probe;
        probe.bytes[0] = 1;
        probe.bytes[1] = 0;
        probe.bytes[2] = 0;
        probe.bytes[3] = 0;
        g_byteOrder_00cb0ae4 = (probe.value == 1) ? 1 : 2;
    }
    return g_byteOrder_00cb0ae4;
}

// Turns the two bytes of a value around if the wanted order isn't this machine's.
// src: GUESS (confidence: low)
template <class T>
inline void SwapTo_00483610(T* pValue, int iByteOrder)
{
    if (GetByteOrder_00483610() != iByteOrder)
    {
        unsigned char* pucBytes = (unsigned char*)pValue;
        std::swap(pucBytes[0], pucBytes[1]);
    }
}

// src: GUESS (confidence: low)
__forceinline void FreeBlock_00483610(void* pBlock)
{
    if (!TryFreeSmallObject_0045dc20(pBlock))
        free(pBlock);
}

// The header of a string's text, narrow or wide.
// src: SDK (FString.h)
struct StringData_00483610
{
    int m_iAllocLength;
    int m_iDataLength;
    unsigned short m_bLocked;
    unsigned short m_bFixed;
};
// src: SDK [0x060274cc]
extern "C" StringData_00483610 s_FStringWInitData;
// src: GUESS (confidence: medium) [0x060274d8]
extern wchar_t* g_wszEmpty_00489900;

// The functions of the narrow string that other files have under other names.
// src: GUESS (confidence: low)
class String_0040a570
{
public:
    // src: SDK (FString.h) [0x00460580]
    void Reserve(int iLength);
    // src: SDK (FString.h) [0x0045f640]
    unsigned int Replace(const char* szOld, const char* szNew);
};
// src: GUESS (confidence: low)
class Text_0045fda0
{
public:
    // src: SDK (FString.h) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iFirst);
};
// src: GUESS (confidence: low)
class String_0045eee0
{
public:
    // src: SDK (FString.h) [0x0045e910]
    void Mid(String_0045eee0& kResult, int iFirst, int iCount) const;
};
// src: GUESS (confidence: low)
class String_00422d30
{
public:
    // src: SDK (FString.h) [0x00422d30]
    String_00422d30& operator=(const String_00422d30& kOther);
};
// src: GUESS (confidence: low)
class String_00483610
{
public:
    // src: SDK (FString.h) [0x0043acf0]
    String_00483610& operator+=(char c);
};

// FireWorks' narrow string (FString.h); only what this file needs.
// src: SDK (FString.h)
class FStringA
{
public:
    // Lends out a string's buffer for as long as it lives.
    // src: SDK (FString.h)
    class FBuffer
    {
    public:
        // src: SDK (FString.h) [0x0045e470]
        FBuffer(FStringA& str, int iMinBufLength, bool bNullTerminated);
        // src: SDK (FString.h) [0x0045e4c0]
        ~FBuffer();
        // src: SDK (FString.h)
        operator char*() const { return m_pszBuffer; }

        bool m_bNullTerminated;  // src: GUESS (confidence: medium)
        FStringA& m_kString;     // src: GUESS (confidence: medium)
        int m_iLength;           // src: GUESS (confidence: medium)
        char* m_pszBuffer;       // src: SDK (FString.h)
    };

    // src: SDK (FString.h)
    int GetLength_00483610() const { return GetData_00483610()->m_iDataLength; }
    // src: SDK (FString.h)
    bool IsEmpty_00483610() const { return GetLength_00483610() == 0; }
    // src: GUESS (confidence: low)
    char& At_00483610(int iIndex) { return m_pszString[iIndex]; }
    // src: SDK (FString.h)
    char operator[](int iIndex) const { return m_pszString[iIndex]; }
    // src: SDK (FString.h)
    const char* c_str_00483610() const { return m_pszString; }
    // src: SDK (FString.h)
    void Empty_00483610()
    {
        if (GetLength_00483610() != 0)
        {
            m_pszString[0] = 0;
            GetData_00483610()->m_iDataLength = 0;
        }
    }
    // src: SDK (FString.h)
    char* GetBuffer_00483610(int iMinBufLength)
    {
        if (GetData_00483610()->m_bLocked == 0)
        {
            if (iMinBufLength > GetData_00483610()->m_iAllocLength)
            {
                const int iLength = GetLength_00483610();
                SetLength_00483610(iMinBufLength);
                GetData_00483610()->m_iDataLength = iLength;
            }
            GetData_00483610()->m_bLocked = 1;
            return m_pszString;
        }
        return 0;
    }
    // src: SDK (FString.h)
    void ReleaseBuffer_00483610(size_t iNewLength)
    {
        if (GetData_00483610()->m_bLocked != 0)
        {
            GetData_00483610()->m_bLocked = 0;
            if (iNewLength == -1)
                GetData_00483610()->m_iDataLength = strlen(m_pszString);
            else
            {
                GetData_00483610()->m_iDataLength = iNewLength;
                m_pszString[iNewLength] = 0;
            }
        }
    }
    // src: SDK (FString.h)
    void SetLength_00483610(int iLength) { ((String_0040a570*)this)->Reserve(iLength); }
    // Makes room for a text of the given length and keeps the string's own length.
    // src: GUESS (confidence: medium)
    void Preallocate_00483610(int iLength)
    {
        if (iLength > 0)
        {
            const int iOldLength = GetLength_00483610();
            SetLength_00483610(iLength);
            SetLength_00483610(iOldLength);
        }
    }
    // src: SDK (FString.h)
    __forceinline void CopyInline_00483610(int iLength, const char* szSource)
    {
        if (iLength < 0 || szSource == m_pszString)
            return;
        if (iLength == 0 || szSource == 0)
        {
            Empty_00483610();
            return;
        }
        SetLength_00483610(iLength);
        memmove(m_pszString, szSource, iLength);
        m_pszString[GetLength_00483610()] = 0;
    }
    // src: SDK (FString.h)
    void CopyOut_00483610(int iLength, const char* szSource) { ((Text_0045fda0*)this)->Assign(iLength, szSource, 0); }
    // src: SDK (FString.h) [0x00482fc0]
    const FStringA& operator=(char ch)
    {
        CopyInline_00483610(ch ? 1 : 0, &ch);
        return *this;
    }
    // src: SDK (FString.h)
    const FStringA& Assign_00483610(const FStringA& strSource)
    {
        ((String_00422d30*)this)->operator=((const String_00422d30&)strSource);
        return *this;
    }
    // src: SDK (FString.h)
    const FStringA& Add_00483610(char ch)
    {
        *(String_00483610*)this += ch;
        return *this;
    }
    // The same with its body in place.
    // src: SDK (FString.h)
    void Append_00483610(char ch)
    {
        const int iLength = ch ? 1 : 0;
        const int iIndex = GetLength_00483610();
        SetAtInline_00483610(iIndex, iLength, &ch) ;
    }
    // src: SDK (FString.h)
    __forceinline void SetAtInline_00483610(int iIndex, int iLength, const char* lpszSource)
    {
        if (iLength > 0)
        {
            if (iIndex + iLength > GetLength_00483610())
            {
                SetLength_00483610(iIndex + iLength);
                m_pszString[GetLength_00483610()] = 0;
            }
            memmove(m_pszString + iIndex, lpszSource, iLength);
        }
    }
    // src: SDK (FString.h)
    int FindInline_00483610(char ch, int iStart) const
    {
        if (iStart < GetLength_00483610() && iStart >= 0)
        {
            const char* szFound = strchr(m_pszString + iStart, ch);
            if (szFound)
                return szFound - m_pszString;
        }
        return -1;
    }
    // src: SDK (FString.h)
    void MidInline_00483610(FStringA& strResult, int iFirst, int iCount) const
    {
        ((const String_0045eee0*)this)->Mid((String_0045eee0&)strResult, iFirst, iCount);
    }
    // Takes a character out wherever it is; gives how many there were.
    // src: SDK (FString.h) [0x0045f590]
    int Remove(char chRemove)
    {
        char* pstrSource = m_pszString;
        char* pstrDest = m_pszString;
        char* pstrEnd = m_pszString + GetLength_00483610();
        while (pstrSource < pstrEnd)
        {
            if (*pstrSource != chRemove)
            {
                *pstrDest = *pstrSource;
                ++pstrDest;
            }
            ++pstrSource;
        }
        const int iCount = pstrSource - pstrDest;
        const unsigned int uiLength = GetLength_00483610() - iCount;
        if (uiLength == 0)
            Empty_00483610();
        else if (uiLength > 0)
        {
            if ((int)uiLength > GetData_00483610()->m_iAllocLength)
                Reallocate(((uiLength + 1 + 31) & ~31) - 1);
            GetData_00483610()->m_iDataLength = uiLength;
            m_pszString[uiLength] = 0;
        }
        return iCount;
    }
    // src: SDK (FString.h)
    unsigned int Replace(const char* szOld, const char* szNew)
    {
        return ((String_0040a570*)this)->Replace(szOld, szNew);
    }
    // src: SDK (FString.h) [0x0045f360]
    static void __stdcall TrimLeft(FStringA* pkThis, const char* lpszTargets);
    // src: SDK (FString.h) [0x0045f290]
    static void __stdcall TrimRight(FStringA* pkThis, const char* lpszTargets)
    {
        if (pkThis->GetLength_00483610() == 0 || lpszTargets == 0 || (int)strlen(lpszTargets) <= 0)
            return;
        char* pszLast = 0;
        for (char* psz = pkThis->m_pszString + pkThis->GetLength_00483610() - 1; psz >= pkThis->m_pszString; --psz)
        {
            if (!strchr(lpszTargets, *psz))
                break;
            pszLast = psz;
        }
        if (pszLast)
            pkThis->SetLength_00483610(pszLast - pkThis->m_pszString);
    }

protected:
    // src: SDK (FString.h) [0x00460530]
    void Reallocate(size_t iAllocSize);
    // src: SDK (FString.h)
    StringData_00483610* GetData_00483610() const { return (StringData_00483610*)m_pszString - 1; }

    char* m_pszString;  // src: SDK (FString.h)
};

// src: GUESS (confidence: low)
class String_0067e2b0
{
public:
    // src: SDK (FString.h) [0x004606f0]
    void CopyPart(String_0067e2b0& strResult, int iFirst, int iCount) const;
};
// FireWorks' wide string (FString.h); only what this file needs.
// src: SDK (FString.h)
class FStringW
{
public:
    // Lends out a string's buffer for as long as it lives.
    // src: SDK (FString.h)
    class FBuffer
    {
    public:
        // src: SDK (FString.h) [0x0045e130]
        FBuffer(FStringW& str, int iMinBufLength, bool bNullTerminated);
        // src: SDK (FString.h) [0x0045e190]
        ~FBuffer();
        // src: SDK (FString.h)
        operator wchar_t*() const { return m_pszBuffer; }

        bool m_bNullTerminated;  // src: GUESS (confidence: medium)
        FStringW& m_kString;     // src: GUESS (confidence: medium)
        int m_iLength;           // src: GUESS (confidence: medium)
        wchar_t* m_pszBuffer;    // src: SDK (FString.h)
    };

    // src: SDK (FString.h) [0x0045e270]
    const FStringW& operator=(const FStringW& strSource);
    // src: SDK (FString.h) [0x0045e3c0]
    const FStringW& operator+=(wchar_t ch);
    // src: SDK (FString.h)
    __forceinline const FStringW& Assign_00483610(const FStringW& strSource) { return *this = strSource; }
    // src: SDK (FString.h)
    __forceinline const FStringW& Add_00483610(wchar_t ch) { return *this += ch; }
    // src: GUESS (confidence: medium)
    __forceinline void Preallocate_00483610(int iLength) { Preallocate(iLength); }
    // src: SDK (FString.h) [0x00460b60]
    static void __stdcall TrimRight(FStringW* pkThis, const wchar_t* lpszTargets);
    // src: SDK (FString.h) [0x00461540]
    void Copy(int iLength, const wchar_t* lpszSource, int iFirst);
    // src: SDK (FString.h)
    int GetLength_00483610() const { return GetData_00483610()->m_iDataLength; }
    // src: SDK (FString.h)
    bool IsEmpty_00483610() const { return GetLength_00483610() == 0; }
    // src: GUESS (confidence: low)
    wchar_t& At_00483610(int iIndex) { return m_pszString[iIndex]; }
    // src: SDK (FString.h)
    wchar_t operator[](int iIndex) const { return m_pszString[iIndex]; }
    // src: SDK (FString.h)
    const wchar_t* c_str_00483610() const { return m_pszString; }
    // src: SDK (FString.h)
    void Empty_00483610()
    {
        if (GetLength_00483610() != 0)
        {
            m_pszString[0] = 0;
            GetData_00483610()->m_iDataLength = 0;
        }
    }
    // src: SDK (FString.h)
    wchar_t* GetBuffer_00483610(int iMinBufLength)
    {
        if (GetData_00483610()->m_bLocked == 0)
        {
            if (iMinBufLength > GetData_00483610()->m_iAllocLength)
            {
                const int iLength = GetLength_00483610();
                SetLength(iMinBufLength);
                GetData_00483610()->m_iDataLength = iLength;
            }
            GetData_00483610()->m_bLocked = 1;
            return m_pszString;
        }
        return 0;
    }
    // src: SDK (FString.h)
    void ReleaseBuffer_00483610(size_t iNewLength)
    {
        if (GetData_00483610()->m_bLocked != 0)
        {
            GetData_00483610()->m_bLocked = 0;
            if (iNewLength == -1)
                GetData_00483610()->m_iDataLength = wcslen(m_pszString);
            else
            {
                GetData_00483610()->m_iDataLength = iNewLength;
                m_pszString[iNewLength] = 0;
            }
        }
    }
    // SetLength's body, for the functions the original has it inlined in.
    // src: GUESS (confidence: medium)
    __forceinline void SetLengthInline_00483610(size_t iLength)
    {
        if (iLength == 0)
            Empty_00483610();
        else if (iLength > 0)
        {
            if ((int)iLength > GetData_00483610()->m_iAllocLength)
                Reallocate((((iLength + 1) * sizeof(wchar_t) + 31) & ~31) / sizeof(wchar_t) - 1);
            GetData_00483610()->m_iDataLength = iLength;
            m_pszString[iLength] = 0;
        }
    }
    // Makes room for a text of the given length and keeps the string's own length.
    // src: GUESS (confidence: medium) [0x004614b0]
    void Preallocate(int iLength)
    {
        if (iLength > 0)
        {
            const int iOldLength = GetLength_00483610();
            SetLengthInline_00483610(iLength);
            SetLengthInline_00483610(iOldLength);
        }
    }
    // src: SDK (FString.h)
    __forceinline void CopyInline_00483610(int iLength, const wchar_t* szSource)
    {
        if (iLength < 0 || szSource == m_pszString)
            return;
        if (iLength == 0 || szSource == 0)
        {
            Empty_00483610();
            return;
        }
        SetLength(iLength);
        memmove(m_pszString, szSource, iLength * sizeof(wchar_t));
        m_pszString[GetLength_00483610()] = 0;
    }
    // src: SDK (FString.h)
    void CopyOut_00483610(int iLength, const wchar_t* szSource) { Copy(iLength, szSource, 0); }
    // src: SDK (FString.h) [0x00482f50]
    const FStringW& operator=(wchar_t ch)
    {
        CopyInline_00483610(ch ? 1 : 0, &ch);
        return *this;
    }
    // The same as += with its body in place.
    // src: SDK (FString.h)
    void Append_00483610(wchar_t ch)
    {
        const int iLength = ch ? 1 : 0;
        const int iIndex = GetLength_00483610();
        SetAtInline_00483610(iIndex, iLength, &ch) ;
    }
    // src: SDK (FString.h)
    __forceinline void SetAtInline_00483610(int iIndex, int iLength, const wchar_t* lpszSource)
    {
        if (iLength > 0)
        {
            if (iIndex + iLength > GetLength_00483610())
            {
                SetLength(iIndex + iLength);
                m_pszString[GetLength_00483610()] = 0;
            }
            memmove(m_pszString + iIndex, lpszSource, iLength * sizeof(wchar_t));
        }
    }
    // src: SDK (FString.h)
    int FindInline_00483610(wchar_t ch, int iStart) const
    {
        if (iStart < GetLength_00483610() && iStart >= 0)
        {
            const wchar_t* szFound = wcschr(m_pszString + iStart, ch);
            if (szFound)
                return szFound - m_pszString;
        }
        return -1;
    }
    // src: SDK (FString.h)
    __forceinline void MidInline_00483610(FStringW& strResult, int iFirst, int iCount) const
    {
        ((const String_0067e2b0*)this)->CopyPart((String_0067e2b0&)strResult, iFirst, iCount);
    }
    // Takes characters off the end.
    // src: GUESS (confidence: medium) [0x0045e420]
    void CutEnd(int iCount) { SetLengthInline_00483610(GetLength_00483610() - iCount); }
    // Takes a character out wherever it is; gives how many there were.
    // src: SDK (FString.h)
    __forceinline int RemoveInline_00483610(wchar_t chRemove)
    {
        wchar_t* pstrSource = m_pszString;
        wchar_t* pstrDest = m_pszString;
        wchar_t* pstrEnd = m_pszString + GetLength_00483610();
        while (pstrSource < pstrEnd)
        {
            if (*pstrSource != chRemove)
            {
                *pstrDest = *pstrSource;
                ++pstrDest;
            }
            ++pstrSource;
        }
        const int iCount = pstrSource - pstrDest;
        CutEnd(iCount);
        return iCount;
    }
    // src: SDK (FString.h) [0x00460d40]
    int Remove(wchar_t chRemove) { return RemoveInline_00483610(chRemove); }
    // Puts szNew wherever szOld is; gives how many there were.
    // src: SDK (FString.h) [0x00460d90]
    unsigned int Replace(const wchar_t* szOld, const wchar_t* szNew)
    {
        unsigned int uiCount = 0;
        const unsigned int uiOldLength = szOld ? wcslen(szOld) : 0;
        const unsigned int uiNewLength = szNew ? wcslen(szNew) : 0;
        if (uiOldLength > 0)
        {
            wchar_t* szStart = m_pszString;
            wchar_t* szEnd = m_pszString + GetLength_00483610();
            if (szStart < szEnd)
            {
                wchar_t* szTarget;
                while (szStart < szEnd)
                {
                    while ((szTarget = wcsstr(szStart, szOld)) != 0)
                    {
                        ++uiCount;
                        szStart = szTarget + uiOldLength;
                    }
                    szStart += wcslen(szStart) + 1;
                }
                if (uiCount > 0)
                {
                    unsigned int uiLength = GetLength_00483610();
                    const unsigned int uiNew = uiLength + (uiNewLength - uiOldLength) * uiCount;
                    if (uiNew > uiLength)
                        Preallocate(uiNew);
                    szStart = m_pszString;
                    szEnd = m_pszString + uiLength;
                    while (szStart < szEnd)
                    {
                        while ((szTarget = wcsstr(szStart, szOld)) != 0)
                        {
                            const int iRest = uiLength - (szTarget - m_pszString) - uiOldLength;
                            memmove(szTarget + uiNewLength, szTarget + uiOldLength, iRest * sizeof(wchar_t));
                            memmove(szTarget, szNew, uiNewLength * sizeof(wchar_t));
                            szStart = szTarget + uiNewLength;
                            szStart[iRest] = 0;
                            uiLength += uiNewLength - uiOldLength;
                        }
                        szStart += wcslen(szStart) + 1;
                    }
                    SetLength(uiNew);
                }
            }
        }
        return uiCount;
    }
    // src: SDK (FString.h) [0x00460c40]
    static void __stdcall TrimLeft(FStringW* pkThis, const wchar_t* lpszTargets)
    {
        const wchar_t* lpsz = pkThis->m_pszString;
        if (pkThis->GetLength_00483610() == 0 || lpszTargets == 0 || (int)wcslen(lpszTargets) <= 0)
            return;
        while (*lpsz != 0)
        {
            if (wcschr(lpszTargets, *lpsz) == 0)
                break;
            ++lpsz;
        }
        if (lpsz != pkThis->m_pszString)
        {
            memmove(pkThis->m_pszString, lpsz, pkThis->GetLength_00483610() * sizeof(wchar_t));
            pkThis->CutEnd(lpsz - pkThis->m_pszString);
        }
    }

protected:
    // src: SDK (FString.h)
    StringData_00483610* GetData_00483610() const { return (StringData_00483610*)m_pszString - 1; }
    // src: SDK (FString.h) [0x004617d0]
    void Reallocate(size_t iAllocSize);
    // src: SDK (FString.h) [0x00461840]
    void SetLength(size_t iLength);

    wchar_t* m_pszString;  // src: SDK (FString.h)
};

// A wide string that is a local variable.
// src: SDK (FString.h)
class LocalString_00483960 : public FStringW
{
public:
    // src: SDK (FString.h)
    __forceinline LocalString_00483960() { m_pszString = (wchar_t*)&g_wszEmpty_00489900; }
    // src: SDK (FString.h)
    __forceinline ~LocalString_00483960()
    {
        StringData_00483610* pkData = GetData_00483610();
        if (pkData && pkData != &s_FStringWInitData && !pkData->m_bFixed)
            FreeBlock_00483610(pkData);
    }
};

// src: GUESS (confidence: low)
class Text_004616c0;
// Copies a wide text into a narrow string.
// src: GUESS (confidence: medium) [0x004616c0]
void Convert_004a0300(const wchar_t* szText, class String_004a0300& strResult);

// How a line ends: the two characters, and both as a text.
// src: GUESS (confidence: medium)
template <class Ch>
struct LineEnd_00483610
{
    Ch m_cReturn;        // src: GUESS (confidence: medium)
    Ch m_cFeed;          // src: GUESS (confidence: medium)
    const Ch* m_szBoth;  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: medium)
inline LineEnd_00483610<char> GetLineEnd_00483610(char)
{
    LineEnd_00483610<char> kEnd = {'\r', '\n', "\r\n"};
    return kEnd;
}
// src: GUESS (confidence: medium)
inline LineEnd_00483610<wchar_t> GetLineEnd_00483610(wchar_t)
{
    LineEnd_00483610<wchar_t> kEnd = {L'\r', L'\n', L"\r\n"};
    return kEnd;
}

// A piece of memory that is written to a stream.
// src: GUESS (confidence: low)
struct Range_00484c30
{
    const char* m_pData;  // src: GUESS (confidence: low)
    int m_iCount;         // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Obj_00484c30;
// src: GUESS (confidence: low) [0x00484c30]
Obj_00484c30* fn_00484c30(Obj_00484c30* pkStream, const Range_00484c30* pkRange);

// A stream in memory.
// src: GUESS (confidence: medium)
class Stream_00483610
{
public:
    virtual void Slot00();
    virtual void Read(int iSize, void* pBuffer);
    virtual void Write(int iSize, const void* pBuffer);
    virtual void Skip(int iSize);
    virtual void Rewind();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1c();
    virtual int GetPosition();
    virtual void Slot24();
    virtual void Slot28();
    virtual void Slot2c();
    virtual unsigned int GetSize();

    // Writes one wide character in the stream's byte order.
    // src: GUESS (confidence: medium) [0x00479250]
    void WriteWide(const wchar_t* pwc)
    {
        const int iByteOrder = m_iByteOrder;
        if (iByteOrder != GetByteOrder_00483610())
        {
            wchar_t wc = *pwc;
            SwapTo_00483610(&wc, iByteOrder);
            Write(sizeof(wc), &wc);
        }
        else
            Write(sizeof(*pwc), pwc);
    }

    int m_i04;               // +0x04, src: GUESS (confidence: low)
    int m_iByteOrder;        // +0x08, src: GUESS (confidence: medium)
    int m_ai0c[2];           // +0x0c, src: GUESS (confidence: low)
    const char* m_pcMemory;  // +0x14, src: GUESS (confidence: low)
};

// The job behind a file that is read or written through a buffer.
// src: GUESS (confidence: low)
class Job_0046c9c0
{
public:
    virtual void Delete();
    virtual void Slot04();
    virtual int Read(void* pBuffer, unsigned int uiSize);
    virtual int Write(const void* pBuffer, unsigned int uiSize);
    virtual int Seek(int iOffset, int iOrigin);
};
// src: GUESS (confidence: low)
struct Name_00483610
{
    int m_ai[0x216 / 4];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class File_0046ccc0
{
public:
    virtual ~File_0046ccc0();
    // src: GUESS (confidence: medium) [0x0046cf80]
    virtual int OpenWide(const wchar_t* szName, int iMode, unsigned int uiFlags, unsigned int uiBufferSize);
    // src: GUESS (confidence: medium) [0x0046ccc0]
    virtual int Open(const char* szName, int iMode, unsigned int uiFlags, unsigned int uiBufferSize);
    virtual int Close();
    virtual const wchar_t* GetName() const;
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1c();
    virtual unsigned int GetSize();
    virtual void Truncate(int iSize);
    virtual bool IsOpen() const;
    virtual bool IsBusy() const;
    virtual void Seek(int iOffset, int iOrigin);
    virtual void Slot34();
    virtual void Slot38();
    virtual void Slot3c();
    virtual void Slot40();
    virtual bool IsAtEnd();
    // src: GUESS (confidence: medium) [0x0046d2c0]
    virtual int Read(void* pBuffer, unsigned int uiSize);
    // src: GUESS (confidence: medium) [0x0046d380]
    virtual int Write(const void* pBuffer, unsigned int uiSize);

    // src: GUESS (confidence: low)
    __forceinline bool CanUse() const { return m_hFile && !IsBusy(); }
    // src: GUESS (confidence: low) [0x0046d300]
    int ReadDirect(void* pBuffer, unsigned int uiSize);
    // src: GUESS (confidence: low) [0x0046d3c0]
    int WriteDirect(const void* pBuffer, unsigned int uiSize);
    // src: GUESS (confidence: low)
    int WriteInline(const void* pBuffer, unsigned int uiSize)
    {
        if (!CanUse())
            return 0;
        if (m_pkJob)
            return m_pkJob->Write(pBuffer, uiSize);
        return WriteDirect(pBuffer, uiSize);
    }
    // src: GUESS (confidence: low)
    __forceinline int FileTell()
    {
        if (!m_hFile)
            return 0;
        if (IsBusy())
            return -1;
        if (m_pkJob)
            return m_pkJob->Seek(0, FILE_CURRENT);
        unsigned int uiPosition = SetFilePointer(m_hFile, 0, 0, FILE_CURRENT);
        if (uiPosition == INVALID_SET_FILE_POINTER)
            uiPosition = GetSize();
        m_uiPosition = uiPosition;
        return uiPosition;
    }
    // src: GUESS (confidence: low)
    __forceinline void FileSeek(int iPosition)
    {
        if (!CanUse())
            return;
        if (m_pkJob)
            m_pkJob->Seek(iPosition, FILE_BEGIN);
        else if (iPosition != m_uiPosition)
        {
            unsigned int uiPosition = SetFilePointer(m_hFile, iPosition, 0, FILE_BEGIN);
            if (uiPosition == INVALID_SET_FILE_POINTER)
                uiPosition = GetSize();
            m_uiPosition = uiPosition;
        }
    }

    int m_iByteOrder;            // +0x004, src: GUESS (confidence: medium)
    HANDLE m_hFile;              // +0x008, src: GUESS (confidence: medium)
    Job_0046c9c0* m_pkJob;       // +0x00c, src: GUESS (confidence: low)
    Name_00483610 m_kName;       // +0x010, src: GUESS (confidence: low)
    int m_i224;                  // +0x224, src: GUESS (confidence: low)
    int m_iMode;                 // +0x228, src: GUESS (confidence: medium)
    unsigned int m_uiSize;       // +0x22c, src: GUESS (confidence: medium)
    unsigned int m_uiPosition;   // +0x230, src: GUESS (confidence: medium)
};

// A file that was read into memory, out of an archive.
// src: GUESS (confidence: low)
struct Contents_00483610
{
    void* m_pData;          // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: medium)
};
// Its functions, as other files name them.
// src: GUESS (confidence: low)
class File_0045a220
{
public:
    // src: GUESS (confidence: medium) [0x00461c10]
    int Open(const char* szName, int iMode, int iFlags, int iBufferSize);
    // src: GUESS (confidence: medium) [0x00461dd0]
    int Open(const wchar_t* szName, int iMode, int iFlags, int iBufferSize);
    // src: GUESS (confidence: medium) [0x00464630]
    int Read(void* pBuffer, unsigned int uiSize);
};
// src: GUESS (confidence: low)
class PackedFile_00483610 : public File_0046ccc0
{
public:
    // src: GUESS (confidence: low)
    template <class Ch>
    int PackedOpen(const Ch* szName, int iMode, unsigned int uiFlags, unsigned int uiBufferSize)
    {
        return ((File_0045a220*)this)->Open(szName, iMode, uiFlags, uiBufferSize);
    }
    // src: GUESS (confidence: low)
    int PackedRead(void* pBuffer, unsigned int uiSize) { return ((File_0045a220*)this)->Read(pBuffer, uiSize); }
    // src: GUESS (confidence: low)
    __forceinline int PackedTell()
    {
        if (m_pkContents)
            return m_uiContentsPosition;
        return FileTell();
    }
    // src: GUESS (confidence: low)
    __forceinline void PackedSeek(int iPosition)
    {
        if (m_pkContents)
        {
            if (iPosition > 0)
            {
                if ((unsigned int)iPosition > m_pkContents->m_uiSize)
                    iPosition = m_pkContents->m_uiSize;
            }
            else
                iPosition = 0;
            m_uiContentsPosition = iPosition;
        }
        else
            FileSeek(iPosition);
    }

    unsigned int m_uiContentsPosition;  // +0x234, src: GUESS (confidence: medium)
    int m_i238;                         // +0x238, src: GUESS (confidence: low)
    Contents_00483610* m_pkContents;    // +0x23c, src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium)
class IFileSystem_00479980
{
public:
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0c();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1c();
    virtual bool ExistsWide(const wchar_t* szName);
    virtual bool Exists(const char* szName);
};
// src: GUESS (confidence: medium) [0x00486930]
IFileSystem_00479980* GetFileSystem_00486930();

// src: GUESS (confidence: medium)
enum Encoding_00483610
{
    ENCODING_ANSI,
    ENCODING_WIDE
};

// src: GUESS (confidence: medium)
class TextFile_00483610 : public PackedFile_00483610
{
public:
    // src: GUESS (confidence: medium) [0x00483540]
    virtual int OpenWide(const wchar_t* szName, int iMode, unsigned int uiFlags, unsigned int uiBufferSize);
    // src: GUESS (confidence: medium) [0x004834c0]
    virtual int Open(const char* szName, int iMode, unsigned int uiFlags, unsigned int uiBufferSize);
    // Reads characters.
    // src: GUESS (confidence: medium) [0x00483a80]
    virtual int Read(void* pBuffer, unsigned int uiCount);
    // Writes characters.
    // src: GUESS (confidence: medium) [0x00483cb0]
    virtual int Write(const void* pBuffer, unsigned int uiCount);
    virtual void Slot50();
    // Uses a stream for the text.
    // src: GUESS (confidence: medium) [0x004835c0]
    virtual int OpenStream(Stream_00483610* pkStream, int iMode, unsigned int uiFlags);

    // Finds out how the text is stored, or writes that, and reads the text of a file that is opened for reading.
    // src: GUESS (confidence: medium) [0x00483610]
    void Start(bool bWrite, int iEncoding);
    // src: GUESS (confidence: medium) [0x004833c0]
    void WriteByteOrderMark(int iEncoding);
    // src: GUESS (confidence: medium) [0x004831e0]
    void DetectEncoding();
    // src: GUESS (confidence: medium) [0x004836c0]
    void ReadAll();
    // Reads a line; gives its length.
    // src: GUESS (confidence: medium) [0x00483960]
    int ReadLine(FStringA* pstrLine);
    // src: GUESS (confidence: medium) [0x00483a30]
    int ReadLine(FStringW& strLine);

    // Reads one character as it is stored; gives how many bytes were read.
    // src: GUESS (confidence: medium)
    int ReadRaw_00483130(char* pc);
    // src: GUESS (confidence: medium) [0x00483130]
    int ReadRaw_00483130(wchar_t* pwc);
    // Writes one character as it is stored; gives how many bytes were written.
    // src: GUESS (confidence: medium) [0x00484c70]
    int WriteRaw_00483020(const char* pc);
    // src: GUESS (confidence: medium) [0x00483020]
    int WriteRaw_00483020(const wchar_t* pwc);
    // Reads the next character; "\r" is skipped. False at the end of the text.
    // src: GUESS (confidence: medium) [0x00484a20] [0x00484aa0]
    template <class Str, class Ch>
    bool ReadChar_00484a20(const Str& strText, Ch& cResult, LineEnd_00483610<Ch> kEnd);
    // Reads a line without its end; gives its length.
    // src: GUESS (confidence: medium) [0x00483fc0] [0x00484120]
    template <class Str, class Ch>
    int ReadLine_00483fc0(Str& strLine, const Str& strText, LineEnd_00483610<Ch> kEnd);
    // Reads uiCount characters without the "\r"; gives how many there were.
    // src: GUESS (confidence: medium) [0x00484290] [0x00484400]
    template <class Str, class Ch>
    int ReadChars_00484290(Ch* pResult, unsigned int uiCount, Str& strText, LineEnd_00483610<Ch> kEnd);
    // Reads iSize bytes of text into a string, without the "\r".
    // src: GUESS (confidence: medium) [0x00483d30] [0x00483e10]
    template <class Str, class Ch>
    void ReadText_00483d30(unsigned int uiSize, Str& strText, LineEnd_00483610<Ch> kEnd);
    // Writes one character, with "\r" before "\n". False if it could not be written.
    // src: GUESS (confidence: medium) [0x00484b30] [0x00484bb0]
    template <class Ch>
    bool WriteChar_00484b30(Ch c, LineEnd_00483610<Ch> kEnd);
    // Writes characters, with "\r\n" for every "\n"; gives how many of them were written.
    // src: GUESS (confidence: medium) [0x00484770] [0x00484830]
    template <class Str, class Ch>
    int WriteChars_00484770(const Ch* pText, int iCount, Str& strText, LineEnd_00483610<Ch> kEnd);
    // Writes a line with its end; gives its length, or 0 if it could not be written.
    // src: GUESS (confidence: medium) [0x00484670] [0x004846f0]
    template <class Str, class Ch>
    int WriteLine_00484670(const Str& strLine, Str& strText, LineEnd_00483610<Ch> kEnd);
    // src: GUESS (confidence: low)
    __forceinline int Tell()
    {
        if (m_pkStream)
            return m_pkStream->GetPosition();
        return PackedTell();
    }
    // src: GUESS (confidence: low)
    __forceinline void Rewind()
    {
        if (m_pkStream)
            m_pkStream->Rewind();
        else
            PackedSeek(0);
    }
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetTextSize()
    {
        if (m_pkStream)
            return m_pkStream->GetSize();
        return PackedSize();
    }
    // src: GUESS (confidence: low)
    __forceinline unsigned int PackedSize()
    {
        if (m_pkContents)
            return m_pkContents->m_uiSize;
        return m_uiSize;
    }
    // src: GUESS (confidence: low)
    void ReadByte(unsigned char* pucByte)
    {
        *pucByte = 0xcc;
        if (m_pkStream)
            m_pkStream->Read(1, pucByte);
        else
            PackedRead(pucByte, 1);
    }
    // src: GUESS (confidence: low)
    void WriteByte(const unsigned char* pucByte)
    {
        if (m_pkStream)
            m_pkStream->Write(1, pucByte);
        else
            WriteInline(pucByte, 1);
    }

    int m_iEncoding;               // +0x240, src: GUESS (confidence: medium)
    Stream_00483610* m_pkStream;   // +0x244, src: GUESS (confidence: medium)
    FStringA m_strText;            // +0x248, src: GUESS (confidence: medium)
    FStringW m_strWideText;        // +0x24c, src: GUESS (confidence: medium)
    unsigned int m_uiCharacter;    // +0x250, src: GUESS (confidence: medium)
    int m_iStart;                  // +0x254, src: GUESS (confidence: medium)
};

// Reads one character as it is stored; gives how many bytes were read.
// src: GUESS (confidence: medium)
inline int TextFile_00483610::ReadRaw_00483130(char* pc)
{
    return PackedRead(pc, 1);
}
// src: GUESS (confidence: medium) [0x00483130]
inline int TextFile_00483610::ReadRaw_00483130(wchar_t* pwc)
{
    if (GetByteOrder_00483610() != m_iByteOrder)
    {
        wchar_t wc;
        const int iRead = PackedRead(&wc, sizeof(wc));
        if (iRead != 0)
            SwapTo_00483610(&wc, m_iByteOrder);
        *pwc = wc;
        return iRead;
    }
    return PackedRead(pwc, sizeof(*pwc));
}

// Writes one character as it is stored; gives how many bytes were written.
// src: GUESS (confidence: medium) [0x00484c70]
inline int TextFile_00483610::WriteRaw_00483020(const char* pc)
{
    return WriteInline(pc, 1);
}
// src: GUESS (confidence: medium) [0x00483020]
inline int TextFile_00483610::WriteRaw_00483020(const wchar_t* pwc)
{
    if (GetByteOrder_00483610() != m_iByteOrder)
    {
        wchar_t wc = *pwc;
        SwapTo_00483610(&wc, m_iByteOrder);
        return WriteInline(&wc, sizeof(wc));
    }
    return WriteInline(pwc, sizeof(*pwc));
}
// src: GUESS (confidence: medium)
inline void WriteStream_00484b30(Stream_00483610* pkStream, const char* pc)
{
    pkStream->Write(1, pc);
}
// src: GUESS (confidence: medium)
inline void WriteStream_00484b30(Stream_00483610* pkStream, const wchar_t* pwc)
{
    pkStream->WriteWide(pwc);
}
// src: GUESS (confidence: medium)
inline void WriteRange_00484c30(Stream_00483610* pkStream, const char* pData, int iCount)
{
    Range_00484c30 kRange;
    kRange.m_pData = pData;
    kRange.m_iCount = iCount;
    fn_00484c30((Obj_00484c30*)pkStream, &kRange);
}
// src: GUESS (confidence: medium)
inline void WriteRange_00484c30(Stream_00483610* pkStream, const wchar_t* pData, int iCount)
{
    for (int i = 0; i < iCount; ++i)
        pkStream->WriteWide(pData + i);
}

// Turns the bytes of a text's characters around.
// src: GUESS (confidence: low)
template <class Str>
inline void SwapText_00483610(Str& strText, unsigned int uiFirst, unsigned int uiEnd, int iByteOrder)
{
    for (unsigned int i = uiFirst; i < uiEnd; ++i)
        SwapTo_00483610((wchar_t*)strText.c_str_00483610() + i, iByteOrder);
}

// Reads the next character; "\r" is skipped. False at the end of the text.
// src: GUESS (confidence: medium) [0x00484a20] [0x00484aa0]
template <class Str, class Ch>
bool TextFile_00483610::ReadChar_00484a20(const Str& strText, Ch& cResult, LineEnd_00483610<Ch> kEnd)
{
    cResult = 0;
    bool bFailed = true;
    if (m_iMode == 1)
    {
        if (m_uiCharacter < (unsigned int)strText.GetLength_00483610())
        {
            cResult = strText[m_uiCharacter++];
            bFailed = false;
        }
    }
    else
    {
        do
        {
            if (ReadRaw_00483130(&cResult) == sizeof(Ch))
                bFailed = false;
        } while (!bFailed && cResult == kEnd.m_cReturn);
        if (cResult == kEnd.m_cReturn)
            cResult = 0;
    }
    return !bFailed;
}

// Reads a line without its end; gives its length.
// src: GUESS (confidence: medium) [0x00483fc0] [0x00484120]
template <class Str, class Ch>
int TextFile_00483610::ReadLine_00483fc0(Str& strLine, const Str& strText, LineEnd_00483610<Ch> kEnd)
{
    if (m_iMode == 1)
    {
        int iEnd = strText.FindInline_00483610(kEnd.m_cFeed, m_uiCharacter);
        if (iEnd == -1)
            iEnd = strText.GetLength_00483610();
        strText.MidInline_00483610(strLine, m_uiCharacter, iEnd - m_uiCharacter);
        m_uiCharacter = iEnd + 1;
        if (m_uiCharacter > GetSize())
            m_uiCharacter = GetSize();
    }
    else
    {
        strLine.Empty_00483610();
        Ch c;
        bool bAtEnd;
        do
        {
            bAtEnd = !ReadChar_00484a20(strText, c, kEnd);
            if (!bAtEnd)
                strLine.Append_00483610(c);
        } while (c != kEnd.m_cFeed && !bAtEnd);
    }
    Str::TrimLeft(&strLine, kEnd.m_szBoth);
    Str::TrimRight(&strLine, kEnd.m_szBoth);
    return strLine.GetLength_00483610();
}

// Reads uiCount characters without the "\r"; gives how many there were.
// src: GUESS (confidence: medium) [0x00484290] [0x00484400]
template <class Str, class Ch>
int TextFile_00483610::ReadChars_00484290(Ch* pResult, unsigned int uiCount, Str& strText,
                       LineEnd_00483610<Ch> kEnd)
{
    if (uiCount == 1)
    {
        if (!ReadChar_00484a20(strText, *pResult, kEnd))
            return 0;
    }
    else if (uiCount != 0)
    {
        unsigned int uiFirst;
        if (m_iMode == 1)
        {
            uiFirst = m_uiCharacter;
            const unsigned int uiLeft = strText.GetLength_00483610() - uiFirst;
            if (uiCount > uiLeft)
                uiCount = uiLeft;
            m_uiCharacter = uiFirst + uiCount;
        }
        else
        {
            strText.Empty_00483610();
            strText.Preallocate_00483610(uiCount);
            do
            {
                const unsigned int uiLength = strText.GetLength_00483610();
                const unsigned int uiWanted = uiCount - uiLength;
                Ch* pBuffer = strText.GetBuffer_00483610(0);
                const unsigned int uiRead =
                    PackedRead(pBuffer + uiLength, uiWanted * sizeof(Ch)) / sizeof(Ch) + uiLength;
                pBuffer[uiRead] = 0;
                if (sizeof(Ch) != 1 && GetByteOrder_00483610() != m_iByteOrder)
                    SwapText_00483610(strText, uiLength, uiRead, m_iByteOrder);
                strText.Remove(kEnd.m_cReturn);
                strText.ReleaseBuffer_00483610(-1);
            } while ((unsigned int)strText.GetLength_00483610() < uiCount && !IsAtEnd());
            uiFirst = 0;
            uiCount = strText.GetLength_00483610();
        }
        if (uiCount != 0)
            memcpy(pResult, strText.c_str_00483610() + uiFirst, uiCount * sizeof(Ch));
    }
    return uiCount;
}

// src: GUESS (confidence: low)
inline void RemoveFrom(FStringA& strText, char c) { strText.Remove(c); }
// src: GUESS (confidence: low)
inline void RemoveFrom(FStringW& strText, wchar_t c) { strText.RemoveInline_00483610(c); }
// Reads iSize bytes of text into a string, without the "\r".
// src: GUESS (confidence: medium) [0x00483d30] [0x00483e10]
template <class Str, class Ch>
void TextFile_00483610::ReadText_00483d30(unsigned int uiSize, Str& strText, LineEnd_00483610<Ch> kEnd)
{
    const unsigned int iLength = uiSize / sizeof(Ch);
    if (m_pkStream)
    {
        const char* pcMemory = m_pkStream->m_pcMemory;
        strText.CopyInline_00483610(iLength, (const Ch*)(pcMemory + m_pkStream->GetPosition()));
    }
    else
    {
        PackedRead((Ch*)typename Str::FBuffer(strText, iLength, false), uiSize);
    }
    if (sizeof(Ch) != 1 && GetByteOrder_00483610() != m_iByteOrder)
    {
        for (unsigned int i = 0; i < iLength; ++i)
            SwapTo_00483610(&strText.At_00483610(i), m_iByteOrder);
    }
    RemoveFrom(strText, kEnd.m_cReturn);
}

// Writes one character, with "\r" before "\n". False if it could not be written.
// src: GUESS (confidence: medium) [0x00484b30] [0x00484bb0]
template <class Ch>
bool TextFile_00483610::WriteChar_00484b30(Ch c, LineEnd_00483610<Ch> kEnd)
{
    if (c != 0)
    {
    if (c != kEnd.m_cReturn)
    {
        if (m_pkStream)
        {
            if (c == kEnd.m_cFeed)
                WriteStream_00484b30(m_pkStream, &kEnd.m_cReturn);
            WriteStream_00484b30(m_pkStream, &c);
        }
        else
        {
            if (c == kEnd.m_cFeed)
                WriteRaw_00483020(&kEnd.m_cReturn);
            return WriteRaw_00483020(&c) == sizeof(Ch);
        }
    }
    return true;
    }
    return false;
}

// Writes characters, with "\r\n" for every "\n"; gives how many of them were written.
// src: GUESS (confidence: medium) [0x00484770] [0x00484830]
template <class Str, class Ch>
int TextFile_00483610::WriteChars_00484770(const Ch* pText, int iCount, Str& strText, LineEnd_00483610<Ch> kEnd)
{
    if (iCount == 1)
    {
        if (!WriteChar_00484b30(*pText, kEnd))
            return 0;
    }
    else if (iCount != 0)
    {
        strText.CopyOut_00483610(iCount, pText);
        strText.Remove(kEnd.m_cReturn);
        Ch szFeed[2];
        szFeed[0] = kEnd.m_cFeed;
        szFeed[1] = 0;
        strText.Replace(szFeed, kEnd.m_szBoth);
        const int iSize = strText.GetLength_00483610() * sizeof(Ch);
        if (iSize != 0)
        {
            if (sizeof(Ch) != 1 && GetByteOrder_00483610() != m_iByteOrder)
            {
                for (int i = 0; i < strText.GetLength_00483610(); ++i)
                    SwapTo_00483610((Ch*)strText.c_str_00483610() + i, m_iByteOrder);
            }
            if (m_pkStream)
                WriteRange_00484c30(m_pkStream, strText.c_str_00483610(), iSize);
            else
                iCount = File_0046ccc0::Write(strText.c_str_00483610(), iSize) == iSize ? iCount : 0;
            if (sizeof(Ch) != 1 && GetByteOrder_00483610() != m_iByteOrder)
            {
                for (int i = 0; i < strText.GetLength_00483610(); ++i)
                    SwapTo_00483610((Ch*)strText.c_str_00483610() + i, GetByteOrder_00483610());
            }
        }
    }
    return iCount;
}

// Writes a line with its end; gives its length, or 0 if it could not be written.
// src: GUESS (confidence: medium) [0x00484670] [0x004846f0]
template <class Str, class Ch>
int TextFile_00483610::WriteLine_00484670(const Str& strLine, Str& strText, LineEnd_00483610<Ch> kEnd)
{
    if (strLine.IsEmpty_00483610())
        strText = kEnd.m_cFeed;
    else
    {
        strText.Assign_00483610(strLine);
        if (strText[strText.GetLength_00483610() - 1] != kEnd.m_cFeed)
            strText.Add_00483610(kEnd.m_cFeed);
    }
    const int iLength = strText.GetLength_00483610();
    if (WriteChars_00484770(strText.c_str_00483610(), iLength, strText, kEnd) == iLength)
        return strLine.GetLength_00483610();
    return 0;
}

void TextFile_00483610::WriteByteOrderMark(int iEncoding)
{
    m_iEncoding = iEncoding;
    if (iEncoding == ENCODING_WIDE)
    {
        Rewind();
        unsigned char aucMark[2];
        aucMark[0] = 0xff;
        aucMark[1] = 0xfe;
        for (unsigned int i = 0; i < 2; ++i)
            WriteByte(&aucMark[i]);
    }
}

void TextFile_00483610::DetectEncoding()
{
    Rewind();
    unsigned char aucMark[4];
    for (unsigned int i = 0; i < 4; ++i)
        ReadByte(&aucMark[i]);
    int iMarkSize;
    if (aucMark[0] == 0xef && aucMark[1] == 0xbb && aucMark[2] == 0xbf)
    {
        m_iEncoding = ENCODING_WIDE;
        iMarkSize = 3;
    }
    else if (aucMark[0] == 0xff && aucMark[1] == 0xfe)
    {
        m_iEncoding = ENCODING_WIDE;
        iMarkSize = 2;
    }
    else if (aucMark[0] == 0xfe && aucMark[1] == 0xff)
    {
        m_iEncoding = ENCODING_WIDE;
        iMarkSize = 2;
    }
    else if (aucMark[0] == 0 && aucMark[1] == 0 && aucMark[2] == 0xfe && aucMark[3] == 0xff)
    {
        m_iEncoding = ENCODING_WIDE;
        iMarkSize = 4;
    }
    else
    {
        m_iEncoding = ENCODING_ANSI;
        iMarkSize = 0;
    }
    if (m_pkStream)
    {
        m_pkStream->Rewind();
        m_pkStream->Skip(iMarkSize);
    }
    else
        PackedSeek(iMarkSize);
}

int TextFile_00483610::Open(const char* szName, int iMode, unsigned int uiFlags, unsigned int uiBufferSize)
{
    const bool bWrite = iMode == 2 || (iMode == 3 && !GetFileSystem_00486930()->Exists(szName));
    const int iError = PackedOpen(szName, iMode, uiFlags, iMode != 1 ? uiBufferSize : 0);
    if (iError == 0)
    {
        const int iEncoding = (uiFlags >> 5) & 1;
        Start(bWrite, iEncoding);
    }
    return iError;
}

int TextFile_00483610::OpenWide(const wchar_t* szName, int iMode, unsigned int uiFlags, unsigned int uiBufferSize)
{
    const bool bWrite = iMode == 2 || (iMode == 3 && !GetFileSystem_00486930()->ExistsWide(szName));
    const int iError = PackedOpen(szName, iMode, uiFlags, iMode != 1 ? uiBufferSize : 0);
    if (iError == 0)
    {
        const int iEncoding = (uiFlags >> 5) & 1;
        Start(bWrite, iEncoding);
    }
    return iError;
}

int TextFile_00483610::OpenStream(Stream_00483610* pkStream, int iMode, unsigned int uiFlags)
{
    Close();
    int iError = 3;
    if (iMode != 3)
    {
        m_pkStream = pkStream;
        const int iEncoding = (uiFlags >> 5) & 1;
        m_iMode = iMode;
        Start(iMode == 2, iEncoding);
        iError = 0;
    }
    return iError;
}

void TextFile_00483610::Start(bool bWrite, int iEncoding)
{
    if (bWrite)
        WriteByteOrderMark(iEncoding);
    else
        DetectEncoding();
    m_iStart = Tell();
    if (m_iMode == 1)
        ReadAll();
}

void TextFile_00483610::ReadAll()
{
    unsigned int uiSize = GetTextSize();
    if (uiSize != 0)
    {
        uiSize -= m_iStart;
        if (m_pkStream)
        {
            m_pkStream->Rewind();
            m_pkStream->Skip(m_iStart);
        }
        else
            PackedSeek(m_iStart);
        if (uiSize > 0)
        {
            if (m_iEncoding == ENCODING_ANSI)
                ReadText_00483d30(uiSize, m_strText, GetLineEnd_00483610(char()));
            else
                ReadText_00483d30(uiSize, m_strWideText, GetLineEnd_00483610(wchar_t()));
        }
    }
    m_uiCharacter = 0;
}

int TextFile_00483610::ReadLine(FStringA* pstrLine)
{
    if (m_iEncoding == ENCODING_WIDE)
    {
        LocalString_00483960 strLine;
        const int iLength = ReadLine(strLine);
        if (pstrLine)
        {
            if (strLine.GetLength_00483610() > 0)
                Convert_004a0300(strLine.c_str_00483610(), *(String_004a0300*)pstrLine);
            else
                pstrLine->Empty_00483610();
        }
        return iLength;
    }
    if (m_iEncoding == ENCODING_ANSI)
        return ReadLine_00483fc0(*pstrLine, m_strText, GetLineEnd_00483610(char()));
    return 0;
}

int TextFile_00483610::ReadLine(FStringW& strLine)
{
    if (m_iEncoding == ENCODING_WIDE)
        return ReadLine_00483fc0(strLine, m_strWideText, GetLineEnd_00483610(wchar_t()));
    return 0;
}

int TextFile_00483610::Read(void* pBuffer, unsigned int uiCount)
{
    if (m_iEncoding == ENCODING_ANSI)
        return ReadChars_00484290((char*)pBuffer, uiCount, m_strText, GetLineEnd_00483610(char()));
    return ReadChars_00484290((wchar_t*)pBuffer, uiCount, m_strWideText, GetLineEnd_00483610(wchar_t()));
}

int TextFile_00483610::Write(const void* pBuffer, unsigned int uiCount)
{
    if (m_iEncoding == ENCODING_ANSI)
        return WriteChars_00484770((const char*)pBuffer, uiCount, m_strText, GetLineEnd_00483610(char()));
    return WriteChars_00484770((const wchar_t*)pBuffer, uiCount, m_strWideText, GetLineEnd_00483610(wchar_t()));
}

// The file that uses the next two functions has them under these names; they write a line.
// src: GUESS (confidence: low)
class FStringA_00483b00;
// src: GUESS (confidence: low)
class FStringW_00483b00;
// src: GUESS (confidence: low)
class Lookup_00483b00
{
private:
    // src: GUESS (confidence: low) [0x00483b90]
    int FindNarrow_00483b90(const FStringA_00483b00& strLine);
    // src: GUESS (confidence: low) [0x00483be0]
    int FindWide_00483be0(const FStringW_00483b00& strLine);
};

// These functions are called through the class's table or from files that are not linked with this one.
#pragma comment(linker, "/include:?Open@TextFile_00483610@@UAEHPBDHII@Z")
#pragma comment(linker, "/include:?OpenWide@TextFile_00483610@@UAEHPB_WHII@Z")
#pragma comment(linker, "/include:?OpenStream@TextFile_00483610@@UAEHPAVStream_00483610@@HI@Z")
#pragma comment(linker, "/include:?Read@TextFile_00483610@@UAEHPAXI@Z")
#pragma comment(linker, "/include:?Write@TextFile_00483610@@UAEHPBXI@Z")
#pragma comment(linker, "/include:?ReadLine@TextFile_00483610@@QAEHPAVFStringA@@@Z")
#pragma comment(linker, "/include:?FindNarrow_00483b90@Lookup_00483b00@@AAEHABVFStringA_00483b00@@@Z")
#pragma comment(linker, "/include:?FindWide_00483be0@Lookup_00483b00@@AAEHABVFStringW_00483b00@@@Z")
