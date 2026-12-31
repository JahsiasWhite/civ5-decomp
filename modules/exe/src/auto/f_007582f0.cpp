// c5d-cflags: -/EHsc -/GL
// Writes a line about one of the extra owners, for one kind of question.

// The program holds these texts more than once.
extern const char g_szTrue_00996dc0[];   // src: EXE [0x00996dc0]
extern const char g_szFalse_00996dc8[];  // src: EXE [0x00996dc8]

// src: GUESS (confidence: low)
struct Owner_007582f0
{
    int m_ai00[31];      // src: GUESS (confidence: low)
    int m_iFlags;        // src: GUESS (confidence: low)
    int m_iNumber;       // src: GUESS (confidence: low)
    const char* m_szName; // src: GUESS (confidence: low)
    bool m_b88;          // src: GUESS (confidence: low)
    bool m_bEnabled;     // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004645f0]
unsigned int GetNumOwners_004645f0();
// src: GUESS (confidence: low) [0x00464600]
Owner_007582f0* GetOwner_007582f0(unsigned int uiOwner);
// src: GUESS (confidence: low)
class String_00422650;
// src: GUESS (confidence: low) [0x0045f8c0]
void Format_0042d1e0(String_00422650& strOut, const char* szFormat, ...);

// src: GUESS (confidence: low)
class Questions_007582f0
{
public:
    // src: GUESS (confidence: low) [0x007582f0]
    bool Answer(int iQuestion, int iOwner, String_00422650* pstrAnswer, int iUnused);
};

bool Questions_007582f0::Answer(int iQuestion, int iOwner, String_00422650* pstrAnswer, int iUnused)
{
    if (iQuestion == 0x3527bc4f)
    {
        const int iOwners = GetNumOwners_004645f0();
        if (iOwner >= 0 && iOwner < iOwners)
        {
            const Owner_007582f0* pkOwner = GetOwner_007582f0(iOwner);
            if (pkOwner)
            {
                Format_0042d1e0(*pstrAnswer, "%s;%08x;%d;%s", pkOwner->m_szName, pkOwner->m_iFlags, pkOwner->m_iNumber,
                                pkOwner->m_bEnabled ? g_szTrue_00996dc0 : g_szFalse_00996dc8);
                return true;
            }
        }
    }
    return false;
}
