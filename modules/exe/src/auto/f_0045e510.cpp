// Appends a C string to a narrow string (see f_00429410.cpp), without returning the string.

#include <string.h>

// FireWorks' narrow string (FString.h); declared here with only what this file needs.
// src: SDK (FString.h)
class String_00621d80
{
public:
    // src: SDK (FString.h)
    struct Data_00621d80
    {
        int m_iAllocLength;
        int m_iDataLength;
        unsigned short m_bLocked;
        unsigned short m_bFixed;
    };

    // src: GUESS (confidence: low) [0x0045e510]
    void Append(const char* pszSource);

    // src: SDK (FString.h)
    int GetLength() const { return GetData()->m_iDataLength; }

    // Concat is SetAt(GetLength(), ...); written out here with SetAt's index check left out,
    // since appending at the end always passes it.
    // src: SDK (FString.h)
    void Concat(int iLength, const char* pszSource, int iFirst = 0)
    {
        int iOldLength = GetLength();
        if (iLength > 0 && iFirst >= 0 && pszSource)
        {
            int iNewLength = iOldLength + iLength;
            if (iNewLength > iOldLength)
            {
                SetLength(iNewLength);
                m_pszString[GetLength()] = 0;
            }
            memmove(m_pszString + iOldLength, pszSource + iFirst, iLength);
        }
    }

    // src: SDK (FString.h)
    static int SafeStrlen(const char* psz) { return psz ? (int)strlen(psz) : 0; }

protected:
    // src: SDK (FString.h) [0x00460580]
    void SetLength(size_t iLength);

    // src: SDK (FString.h)
    Data_00621d80* GetData() const { return ((Data_00621d80*)m_pszString) - 1; }

private:
    // src: SDK (FString.h)
    char* m_pszString;
};

void String_00621d80::Append(const char* pszSource)
{
    Concat(SafeStrlen(pszSource), pszSource);
}
