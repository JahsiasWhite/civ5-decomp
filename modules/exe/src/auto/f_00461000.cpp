// c5d-cflags: -/EHsc +/GS-
// c5d-review: the exported caller stands in for Format's real ones. The original's stack is laid out for 8-byte alignment, which
// the linker only does when it sees a caller with an aligned frame.
// FireWorks' wide string: formats text into the string, as printf does. FormatV first works out how long the text can get at
// most, then lets the C library write it into the string's own buffer.
#include <malloc.h>
#include <stdarg.h>
#include <stdlib.h>
#include <string.h>
#include <wchar.h>

// The C++ library's counted swprintf.
// src: LIB [0x00461910]
int __cdecl FormatWide_00461910(wchar_t* szBuffer, size_t uiCount, const wchar_t* szFormat, ...);

// FireWorks' wide string (FString.h); only what this file needs.
// src: SDK (FString.h)
class FStringW
{
public:
    // src: SDK (FString.h)
    struct FStringWData
    {
        int m_iAllocLength;
        int m_iDataLength;
        unsigned short m_bLocked;
        unsigned short m_bFixed;
    };

    // src: GUESS (confidence: high) [0x00460fe0]
    void Format(const wchar_t* szFormat, ...);
    // src: GUESS (confidence: high) [0x00461000]
    void FormatV(const wchar_t* szFormat, va_list pArgs);

protected:
    // src: SDK (FString.h) [0x004617d0]
    void Reallocate(size_t iAllocSize);

private:
    // src: SDK (FString.h)
    __forceinline FStringWData* Data_00461000() const { return ((FStringWData*)m_pszString) - 1; }
    // src: SDK (FString.h)
    __forceinline void SetLength_00461000(size_t iLength)
    {
        if (iLength == 0)
        {
            if (Data_00461000()->m_iDataLength != 0)
            {
                m_pszString[0] = 0;
                Data_00461000()->m_iDataLength = 0;
            }
        }
        else if (iLength > 0)
        {
            if ((int)iLength > Data_00461000()->m_iAllocLength)
                Reallocate((((iLength + 1) * sizeof(wchar_t) + 31) & ~31) / sizeof(wchar_t) - 1);
            Data_00461000()->m_iDataLength = iLength;
            m_pszString[iLength] = 0;
        }
    }
    // Lends the characters out for writing; only once at a time.
    // src: SDK (FString.h)
    __forceinline wchar_t* GetBuffer_00461000(int iMinLength)
    {
        if (Data_00461000()->m_bLocked == 0)
        {
            if (iMinLength > Data_00461000()->m_iAllocLength)
            {
                const int iOldLength = Data_00461000()->m_iDataLength;
                SetLength_00461000(iMinLength);
                Data_00461000()->m_iDataLength = iOldLength;
            }
            Data_00461000()->m_bLocked = 1;
            return m_pszString;
        }
        return 0;
    }
    // Ends the loan and measures the text.
    // src: SDK (FString.h)
    __forceinline void ReleaseBuffer_00461000()
    {
        if (Data_00461000()->m_bLocked != 0)
        {
            Data_00461000()->m_bLocked = 0;
            Data_00461000()->m_iDataLength = wcslen(m_pszString);
        }
    }

    wchar_t* m_pszString;  // src: SDK (FString.h)
};

// The size prefix of a printf field.
// src: GUESS (confidence: medium)
enum Prefix_00461000
{
    PREFIX_NARROW_00461000 = 0x10000,
    PREFIX_WIDE_00461000 = 0x20000,
    PREFIX_INT64_00461000 = 0x40000
};

void FStringW::FormatV(const wchar_t* szFormat, va_list pArgs)
{
    va_list pArgsStart = pArgs;
    int iMaxLength = 0;
    for (const wchar_t* psz = szFormat; *psz != 0; ++psz)
    {
        if (*psz != L'%' || *++psz == L'%')
        {
            ++iMaxLength;
            continue;
        }
        size_t uiWidth = 0;
        for (; *psz != 0; ++psz)
        {
            if (*psz == L'#')
                iMaxLength += 2;  // for "0x"
            else if (*psz == L'*')
                uiWidth = va_arg(pArgs, int);
            else if (*psz != L'-' && *psz != L'+' && *psz != L'0' && *psz != L' ')
                break;
        }
        if (uiWidth == 0)
        {
            uiWidth = _wtoi(psz);
            for (; *psz != 0 && iswdigit(*psz); ++psz)
                ;
        }
        size_t uiPrecision = 0;
        if (*psz == L'.')
        {
            ++psz;
            if (*psz == L'*')
            {
                uiPrecision = va_arg(pArgs, int);
                ++psz;
            }
            else
            {
                uiPrecision = _wtoi(psz);
                for (; *psz != 0 && iswdigit(*psz); ++psz)
                    ;
            }
        }
        unsigned int uiPrefix = 0;
        if (wcsncmp(psz, L"I64", 3) == 0)
        {
            psz += 3;
            uiPrefix = PREFIX_INT64_00461000;
        }
        else
        {
            switch (*psz)
            {
            case L'h':
                uiPrefix = PREFIX_NARROW_00461000;
                ++psz;
                break;
            case L'l':
                uiPrefix = PREFIX_WIDE_00461000;
                ++psz;
                break;
            case L'F':
            case L'N':
            case L'L':
                ++psz;
                break;
            }
        }
        size_t uiItem = 0;
        switch (*psz | uiPrefix)
        {
        case L'c':
        case L'C':
        case L'c' | PREFIX_WIDE_00461000:
        case L'C' | PREFIX_WIDE_00461000:
            uiItem = 1;  // a wide character
            va_arg(pArgs, int);
            break;
        case L'c' | PREFIX_NARROW_00461000:
        case L'C' | PREFIX_NARROW_00461000:
            uiItem = 1;  // a narrow one
            va_arg(pArgs, int);
            break;
        case L's':
        case L's' | PREFIX_WIDE_00461000:
        case L'S' | PREFIX_WIDE_00461000:
        {
            const wchar_t* szText = va_arg(pArgs, const wchar_t*);
            if (szText == 0)
                uiItem = 6;  // "(null)"
            else
            {
                uiItem = wcslen(szText);
                uiItem = __max(1, uiItem);
            }
            break;
        }
        case L'S':
        case L's' | PREFIX_NARROW_00461000:
        case L'S' | PREFIX_NARROW_00461000:
        {
            const char* szText = va_arg(pArgs, const char*);
            if (szText == 0)
                uiItem = 6;  // "(null)"
            else
            {
                uiItem = strlen(szText);
                uiItem = __max(1, uiItem);
            }
            break;
        }
        }
        if (uiItem != 0)
        {
            if (uiPrecision != 0)
                uiItem = __min(uiItem, uiPrecision);
            uiItem = __max(uiItem, uiWidth);
        }
        else
        {
            switch (*psz)
            {
            case L'd':
            case L'i':
            case L'u':
            case L'x':
            case L'X':
            case L'o':
                if (uiPrefix & PREFIX_INT64_00461000)
                    va_arg(pArgs, __int64);
                else
                    va_arg(pArgs, int);
                uiItem = __max(32, uiWidth + uiPrecision);
                break;
            case L'e':
            case L'E':
            case L'g':
            case L'G':
                va_arg(pArgs, double);
                uiItem = __max(128, uiWidth + uiPrecision);
                break;
            case L'f':
            {
                // 312 characters hold the largest double. The stack gets that many bytes, though, not characters.
                wchar_t* szItem = (wchar_t*)_alloca(__max(uiWidth, uiPrecision + 312 + 6));
                double fValue = va_arg(pArgs, double);
                FormatWide_00461910(szItem, __max(uiWidth, uiPrecision + 312 + 6), L"%*.*f", uiWidth, uiPrecision + 6, fValue);
                uiItem = wcslen(szItem);
                break;
            }
            case L'p':
                va_arg(pArgs, void*);
                uiItem = __max(32, uiWidth + uiPrecision);
                break;
            case L'n':
                va_arg(pArgs, int*);
                break;
            }
        }
        iMaxLength += uiItem;
    }
    vswprintf(GetBuffer_00461000(iMaxLength), iMaxLength + 1, szFormat, pArgsStart);
    ReleaseBuffer_00461000();
}

void FStringW::Format(const wchar_t* szFormat, ...)
{
    va_list pArgs;
    va_start(pArgs, szFormat);
    FormatV(szFormat, pArgs);
    va_end(pArgs);
}

// src: GUESS (confidence: low)
void Use_00461000(double* pfValue);

// Stands in for the real callers (see the review line).
// src: GUESS (confidence: low)
extern "C" __declspec(dllexport) double Caller_00461000(FStringW& kText, double fValue)
{
    __declspec(align(8)) double afValue[2];
    kText.Format(L"%d");
    afValue[0] = fValue;
    afValue[1] = fValue * 2.0;
    Use_00461000(afValue);
    return afValue[0] + afValue[1];
}
