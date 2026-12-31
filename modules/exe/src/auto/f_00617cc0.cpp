// c5d-cflags: -/EHsc
// Two of the units' event handlers: a new formation is added to the list of them under its name, and a number for all
// units is set.

// src: GUESS (confidence: low)
struct Elem_00616820;
// src: GUESS (confidence: low)
class Registry_0075f080
{
public:
    // src: GUESS (confidence: low) [0x00616a60]
    void Add(const char* szName, const Elem_00616820& kEntry);
};
// src: GUESS (confidence: low) [0x00a33f80]
extern Registry_0075f080 g_kFormations_00617cc0;
// src: GUESS (confidence: low) [0x00a33fb4]
extern int g_iValue_00a33fb4;

// src: GUESS (confidence: low)
struct FormationMessage_00617cc0
{
    char m_acName[0x20];  // src: GUESS (confidence: low)
    int m_aiEntry[8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct ValueMessage_00617f20
{
    int m_i00;  // src: GUESS (confidence: low)
    unsigned int m_bValue : 1;  // src: GUESS (confidence: low)
    int m_iValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class HandlerSet_00620b60
{
public:
    // src: GUESS (confidence: low) [0x00617cc0]
    void OnEvent_00617cc0(int iArg);
    // src: GUESS (confidence: low) [0x00617f20]
    void OnEvent_00617f20(int iArg);
};

void HandlerSet_00620b60::OnEvent_00617cc0(int iArg)
{
    const FormationMessage_00617cc0* pkMessage = (const FormationMessage_00617cc0*)iArg;
    g_kFormations_00617cc0.Add(pkMessage->m_acName, (const Elem_00616820&)pkMessage->m_aiEntry);
}

void HandlerSet_00620b60::OnEvent_00617f20(int iArg)
{
    const ValueMessage_00617f20* pkMessage = (const ValueMessage_00617f20*)iArg;
    if (pkMessage->m_bValue)
        g_iValue_00a33fb4 = pkMessage->m_iValue;
}
