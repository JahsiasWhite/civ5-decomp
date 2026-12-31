// c5d-cflags: -/EHsc -/GL +/GS-
// Adds a line to the text of a mail.
#include <string>

// src: GUESS (confidence: low)
struct Elem_0040d540
{
    int m_ai00[7];   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct ConstPlace_007e0670
{
    Elem_0040d540* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Place_007e0670 : public ConstPlace_007e0670
{
};
// A std::vector whose insert is built elsewhere.
// src: GUESS (confidence: low)
class Lines_007e0670
{
public:
    // src: GUESS (confidence: low)
    __forceinline Place_007e0670 end()
    {
        Place_007e0670 kEnd;
        kEnd.m_pk = m_pkLast;
        return kEnd;
    }
    // src: LIB [0x0040d540]
    Place_007e0670 insert(ConstPlace_007e0670 kBefore, const Elem_0040d540& kLine);

    int m_iAllocator;          // src: GUESS (confidence: low)
    Elem_0040d540* m_pkFirst;  // src: GUESS (confidence: low)
    Elem_0040d540* m_pkLast;   // src: GUESS (confidence: low)
    Elem_0040d540* m_pkEnd;    // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Mail_007e0280
{
public:
    // src: GUESS (confidence: low) [0x007e0670]
    void AddText_007e0670(const char* szText);

    int m_ai000[0x65];               // src: GUESS (confidence: low)
    Lines_007e0670 m_kLines; // src: GUESS (confidence: low)
};

void Mail_007e0280::AddText_007e0670(const char* szText)
{
    const std::string strLine(szText);
    m_kLines.insert(m_kLines.end(), (const Elem_0040d540&)strLine);
}
