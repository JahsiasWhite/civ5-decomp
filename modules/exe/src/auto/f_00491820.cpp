// c5d-cflags: -/EHsc +/GS-
// c5d-review: the exported caller only stands in for the real one (0x00491910), so the linker picks the calling convention.
// Constructor of the text that two shared COM strings make when joined (laid out like the C++ library's _bstr_t).
#include <windows.h>
#include <oleauto.h>
#include <string.h>
#include <new>

// src: SDK [0x008898d0]
__declspec(noreturn) void __stdcall _com_issue_error(HRESULT hResult);

class ComString_00491820;

// The text of a COM string, shared by the objects that use it.
// src: GUESS (confidence: medium)
class Node_00491820
{
public:
    // Joins two strings.
    // src: GUESS (confidence: medium) [0x00491820]
    Node_00491820(const ComString_00491820& kFirst, const ComString_00491820& kSecond);
    // src: GUESS (confidence: medium)
    __forceinline unsigned int GetLength() const { return m_wszText ? SysStringLen(m_wszText) : 0; }
    // src: GUESS (confidence: medium)
    __forceinline wchar_t*& GetText() { return m_wszText; }

private:
    BSTR m_wszText;      // src: GUESS (confidence: medium)
    char* m_szText;      // +0x04, src: GUESS (confidence: medium)
    LONG m_lReferences;  // +0x08, src: GUESS (confidence: high)
};

// A shared COM string.
// src: GUESS (confidence: medium)
class ComString_00491820
{
public:
    // src: GUESS (confidence: medium)
    __forceinline unsigned int GetLength() const { return m_pkNode ? m_pkNode->GetLength() : 0; }
    // src: GUESS (confidence: medium)
    __forceinline operator const wchar_t*() const { return m_pkNode != 0 ? m_pkNode->GetText() : 0; }

private:
    Node_00491820* m_pkNode;  // src: GUESS (confidence: medium)
};

Node_00491820::Node_00491820(const ComString_00491820& kFirst, const ComString_00491820& kSecond) : m_szText(0), m_lReferences(1)
{
    const unsigned int uiFirst = kFirst.GetLength();
    const unsigned int uiSecond = kSecond.GetLength();
    const unsigned int uiLength = uiFirst + uiSecond;
    if (uiLength < uiSecond || (unsigned __int64)uiLength * sizeof(wchar_t) > 0xffffffff
        || ((m_wszText = SysAllocStringByteLen(0, uiLength * sizeof(wchar_t))) == 0 && uiLength != 0))
        _com_issue_error(E_OUTOFMEMORY);
    if (!m_wszText)
        return;
    const wchar_t* wszFirst = kFirst;
    if (wszFirst)
        memcpy_s(m_wszText, (uiLength + 1) * sizeof(wchar_t), wszFirst, (uiFirst + 1) * sizeof(wchar_t));
    const wchar_t* wszSecond = kSecond;
    if (wszSecond)
        memcpy_s(m_wszText + uiFirst, (uiSecond + 1) * sizeof(wchar_t), wszSecond, (uiSecond + 1) * sizeof(wchar_t));
}

// src: GUESS (confidence: low)
__declspec(dllexport) void* Caller_00491820(void* pBlock, const ComString_00491820* pkFirst, const ComString_00491820* pkSecond)
{
    return ::new (pBlock) Node_00491820(*pkFirst, *pkSecond);
}
