// c5d-cflags: -/EHsc -/GL
// The next word of a tokenizer's text, which stays the next one: the place in the text is put back afterwards.
// c5d-review: IsDelimiterOrQuote is a copy of f_00476980.cpp's: the original has both functions in one file, and the compiler
// keeps the text's address in a register over the call because it has seen that function.
// c5d-review: GetLength copies the length as a one-member struct. The original reads it into a register of its own before every
// comparison, as the compiler does for a copied object; what the real code had there is unknown.
#include <string.h>

// src: GUESS (confidence: low) [0x060274c8]
extern char g_szEmpty_0048fdc0[];

// FireWorks' narrow string; only what this file needs.
// src: GUESS (confidence: low)
class Text_0049db90
{
public:
    // src: GUESS (confidence: low)
    __forceinline Text_0049db90() : m_pszData(g_szEmpty_0048fdc0) {}
    // src: GUESS (confidence: low)
    __forceinline Text_0049db90(const Text_0049db90& k) : m_pszData(k.m_pszData) {}
    // src: GUESS (confidence: low) [0x00460580]
    void Reserve(int iLength);
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const
    {
        const Length kLength = ((const Length*)m_pszData)[-2];
        return kLength.m_iValue;
    }
    // src: GUESS (confidence: low)
    __forceinline char operator[](int i) const { return m_pszData[i]; }
    // src: GUESS (confidence: low)
    __forceinline void Insert(unsigned int uiPlace, const char* pcText, int iCount)
    {
        const int iLength = GetLength();
        if (iCount > 0 && uiPlace <= (unsigned int)iLength)
        {
            if (iLength + iCount > iLength)
            {
                Reserve(iLength + iCount);
                m_pszData[GetLength()] = 0;
            }
            memmove(m_pszData + uiPlace, pcText, iCount);
        }
    }
    // src: GUESS (confidence: low)
    __forceinline void operator+=(char c)
    {
        const int iCount = c != 0;
        Insert(GetLength(), &c, iCount);
    }

private:
    // The length, which stands 8 bytes before the characters.
    // src: GUESS (confidence: low)
    struct Length
    {
        int m_iValue;  // src: GUESS (confidence: low)
    };

    char* m_pszData;  // src: GUESS (confidence: low)
};
// Cuts a text into words.
// src: GUESS (confidence: low)
class Tokenizer_004766d0
{
public:
    // src: GUESS (confidence: low) [0x00476870]
    Text_0049db90 PeekText();

private:
    // src: GUESS (confidence: low) [0x00476980]
    bool IsDelimiterOrQuote();

    Text_0049db90 m_kText;        // +0x00, src: GUESS (confidence: low)
    Text_0049db90 m_kSeparators;  // +0x04, src: GUESS (confidence: low)
    int m_iPosition;              // +0x08, src: GUESS (confidence: low)
    bool m_bQuoted;               // +0x0c, src: GUESS (confidence: low)
};

bool Tokenizer_004766d0::IsDelimiterOrQuote()
{
    const int iChar = m_kText[m_iPosition];
    if (!m_bQuoted)
    {
        const int iCount = m_kSeparators.GetLength();
        for (int i = 0; i < iCount; ++i)
        {
            if (m_kSeparators[i] == iChar)
                return true;
        }
    }
    return iChar == '"';
}

Text_0049db90 Tokenizer_004766d0::PeekText()
{
    Text_0049db90 kWord;
    const int iStart = m_iPosition;
    if (m_iPosition < m_kText.GetLength())
    {
        while (m_iPosition < m_kText.GetLength() && IsDelimiterOrQuote())
            ++m_iPosition;
        while (m_iPosition < m_kText.GetLength() && !IsDelimiterOrQuote())
        {
            kWord += m_kText[m_iPosition];
            ++m_iPosition;
        }
        while (m_iPosition < m_kText.GetLength() && IsDelimiterOrQuote())
            ++m_iPosition;
        if (m_iPosition < m_kText.GetLength() && m_kText[m_iPosition] == '"')
            m_bQuoted = !m_bQuoted;
    }
    m_iPosition = iStart;
    return kWord;
}
