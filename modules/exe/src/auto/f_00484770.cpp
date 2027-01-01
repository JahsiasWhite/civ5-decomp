// c5d-cflags: -/EHsc +/GS- -/arch:SSE2
// c5d-review: the exported caller only stands in for the real one (0x00483cb0), so the linker picks the calling convention.
// Writes narrow characters to a text file, with "\r\n" for every "\n", and gives how many of them were written. The class
// is the one of f_00483610.cpp, with only what this needs; the text goes through a string of the file's own.

// src: GUESS (confidence: low)
struct StringData_00484770
{
    int m_iAllocLength;        // src: SDK (FString.h)
    int m_iDataLength;         // src: SDK (FString.h)
    unsigned short m_bLocked;  // src: SDK (FString.h)
    unsigned short m_bFixed;   // src: SDK (FString.h)
};
// src: GUESS (confidence: low)
class Text_0045fda0
{
public:
    // src: SDK (FString.h) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iFirst);
};
// src: GUESS (confidence: low)
class String_0040a570
{
public:
    // src: SDK (FString.h) [0x0045f640]
    unsigned int Replace(const char* szOld, const char* szNew);
};
// FireWorks' narrow string (FString.h); only what this file needs.
// src: SDK (FString.h)
class FStringA
{
public:
    // src: GUESS (confidence: low)
    void Set_00484770(int iLength, const char* szText) { ((Text_0045fda0*)this)->Assign(iLength, szText, 0); }
    // src: SDK (FString.h)
    unsigned int Replace_00484770(const char* szOld, const char* szNew)
    {
        return ((String_0040a570*)this)->Replace(szOld, szNew);
    }
    // src: SDK (FString.h) [0x0045f590]
    int Remove(char chRemove);
    // src: SDK (FString.h)
    int GetLength_00484770() const { return ((const StringData_00484770*)m_pszString - 1)->m_iDataLength; }
    // src: SDK (FString.h)
    const char* c_str_00484770() const { return m_pszString; }

private:
    char* m_pszString;  // src: SDK (FString.h)
};

// A piece of memory that is written to a stream.
// src: GUESS (confidence: low)
struct Range_00484c30
{
    const char* m_pData;  // src: GUESS (confidence: low)
    int m_iCount;         // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
inline Range_00484c30 MakeRange_00484770(const char* pData, int iCount)
{
    Range_00484c30 kRange;
    kRange.m_pData = pData;
    kRange.m_iCount = iCount;
    return kRange;
}
// src: GUESS (confidence: low)
struct Obj_00484c30;
// src: GUESS (confidence: low) [0x00484c30]
Obj_00484c30* fn_00484c30(Obj_00484c30* pkStream, const Range_00484c30* pkRange);

// How a line ends: the two characters, and both as a text.
// src: GUESS (confidence: medium)
template <class Ch>
struct LineEnd_00483610
{
    Ch m_cReturn;        // src: GUESS (confidence: medium)
    Ch m_cFeed;          // src: GUESS (confidence: medium)
    const Ch* m_szBoth;  // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: low)
class File_0046ccc0
{
public:
    // src: GUESS (confidence: medium) [0x0046d380]
    virtual int Write(const void* pBuffer, unsigned int uiSize);

    int m_ai004[0x23c / 4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: medium)
class TextFile_00483610 : public File_0046ccc0
{
public:
    // Writes one character, with "\r" before "\n". False if it could not be written.
    // src: GUESS (confidence: medium) [0x00484b30]
    template <class Ch>
    bool WriteChar_00484b30(Ch c, LineEnd_00483610<Ch> kEnd);
    // src: GUESS (confidence: medium) [0x00484770]
    int WriteChars_00484770(const char* pText, int iCount, FStringA& strText, LineEnd_00483610<char> kEnd);

    // Writes the text to the stream or the file; gives the count, or 0 if it could not be written.
    // src: GUESS (confidence: low)
    __forceinline int WriteText_00484770(const char* pText, int iSize, int iCount)
    {
        if (m_pkStream)
        {
            fn_00484c30(m_pkStream, &MakeRange_00484770(pText, iSize));
            return iCount;
        }
        return File_0046ccc0::Write(pText, iSize) == iSize ? iCount : 0;
    }

    int m_iEncoding;           // +0x240, src: GUESS (confidence: medium)
    Obj_00484c30* m_pkStream;  // +0x244, src: GUESS (confidence: medium)
    FStringA m_strText;        // +0x248, src: GUESS (confidence: medium)
};

int TextFile_00483610::WriteChars_00484770(const char* pText, int iCount, FStringA& strText, LineEnd_00483610<char> kEnd)
{
    if (iCount == 1)
    {
        if (!WriteChar_00484b30(*pText, kEnd))
            return 0;
    }
    else if (iCount != 0)
    {
        strText.Set_00484770(iCount, pText);
        strText.Remove(kEnd.m_cReturn);
        char szFeed[2];
        szFeed[0] = kEnd.m_cFeed;
        szFeed[1] = 0;
        strText.Replace_00484770(szFeed, kEnd.m_szBoth);
        if (strText.GetLength_00484770() != 0)
            return WriteText_00484770(strText.c_str_00484770(), strText.GetLength_00484770(), iCount);
    }
    return iCount;
}

// src: GUESS (confidence: low)
extern "C" __declspec(dllexport) int __stdcall CallWriteChars_00484770(TextFile_00483610* pkFile, const char* pText, int iCount)
{
    LineEnd_00483610<char> kEnd = {'\r', '\n', "\r\n"};
    return pkFile->WriteChars_00484770(pText, iCount, pkFile->m_strText, kEnd);
}
