// c5d-cflags: -/EHsc
// c5d-review: the exported caller only stands in for the real one (a vector's insert, 0x004781f0), so the linker picks the
// calling convention; it has an 8-byte aligned frame.
// The library's copy from the back for a range of records, each a number and three wide strings (as in f_00478820.cpp).
// Each string takes over the other one's text and length, or becomes empty.
#include <algorithm>
#include <string.h>

// What stands before a string's characters.
// src: SDK (FString.h)
struct FStringWData_00478870
{
    int m_iAllocLength;        // src: SDK (FString.h)
    int m_iDataLength;         // src: SDK (FString.h)
    unsigned short m_bLocked;  // src: SDK (FString.h)
    unsigned short m_bFixed;   // src: SDK (FString.h)
};
// src: GUESS (confidence: low)
class String_0045e270
{
public:
    // src: GUESS (confidence: medium) [0x00461840]
    void SetLength(int iLength);
};
// The wide string, with its assignment in line.
// src: GUESS (confidence: low)
class String_00478870 : public String_0045e270
{
public:
    // src: SDK (FString.h)
    __forceinline const String_00478870& operator=(const String_00478870& strSource)
    {
        Copy(strSource.m_pszString, strSource.GetLength());
        return *this;
    }

private:
    // src: SDK (FString.h)
    __forceinline FStringWData_00478870* GetData() const { return (FStringWData_00478870*)m_pszString - 1; }
    // src: SDK (FString.h)
    __forceinline int GetLength() const { return GetData()->m_iDataLength; }
    // src: SDK (FString.h)
    __forceinline void Empty()
    {
        if (GetLength() != 0)
        {
            m_pszString[0] = 0;
            GetData()->m_iDataLength = 0;
        }
    }
    // src: SDK (FString.h)
    __forceinline void Copy(const wchar_t* pszText, int iLength)
    {
        if (iLength < 0 || pszText == m_pszString)
            return;
        if (iLength == 0 || pszText == 0)
            Empty();
        else
        {
            SetLength(iLength);
            memmove(m_pszString, pszText, iLength * sizeof(wchar_t));
            m_pszString[GetLength()] = 0;
        }
    }

    wchar_t* m_pszString;  // src: SDK (FString.h)
};
// src: GUESS (confidence: low)
struct Record_00478870
{
    int m_i00;              // src: GUESS (confidence: low)
    String_00478870 m_str04;  // src: GUESS (confidence: low)
    String_00478870 m_str08;  // src: GUESS (confidence: low)
    String_00478870 m_str0c;  // src: GUESS (confidence: low)

    // src: GUESS (confidence: low)
    __forceinline Record_00478870& operator=(const Record_00478870& kOther)
    {
        m_i00 = kOther.m_i00;
        m_str04 = kOther.m_str04;
        m_str08 = kOther.m_str08;
        m_str0c = kOther.m_str0c;
        return *this;
    }
};

// src: GUESS (confidence: low)
__declspec(dllexport) void CopyBackwardCaller_00478870(Record_00478870* pkFirst, Record_00478870* pkLast, Record_00478870* pkDest, void** ppOut)
{
    __declspec(align(8)) Record_00478870* apkRecords[2];
    apkRecords[0] = pkFirst;
    apkRecords[1] = std::copy_backward(pkFirst, pkLast, pkDest);
    ppOut[0] = apkRecords[0];
    ppOut[1] = *(void**)apkRecords;
    ppOut[2] = apkRecords;
}
