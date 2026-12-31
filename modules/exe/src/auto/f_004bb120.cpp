// Handles the escape and space keys.
// src: GUESS (confidence: low)
class Part_004bb120
{
public:
    // src: GUESS (confidence: low) [0x006726a0]
    void Leave();
};
// src: GUESS (confidence: low)
struct Global_004bb120
{
    char m_ac00[208];  // src: GUESS (confidence: low)
    Part_004bb120* m_pkPart;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern Global_004bb120* g_pkGlobal_004bb120;
// src: GUESS (confidence: low)
struct Game_004bb120
{
    char m_ac00[1748];  // src: GUESS (confidence: low)
    unsigned char m_uc6d4;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c5941c]
extern Game_004bb120* g_pkGame_004bb120;
// src: GUESS (confidence: low) [0x004baf40]
void Skip_004bb120();
// src: GUESS (confidence: low)
class Object_004bb120
{
public:
    // src: GUESS (confidence: low) [0x004bb120]
    bool OnKey(int, int iMessage, int iKey, int);
};

bool Object_004bb120::OnKey(int, int iMessage, int iKey, int)
{
    if (iMessage == 0x100)
    {
        switch (iKey)
        {
            case 27: g_pkGlobal_004bb120->m_pkPart->Leave();
            return true;
            case 32: if (g_pkGame_004bb120->m_uc6d4 & 5)
            {
                Skip_004bb120();
                return true;
            }
            break;
        }
    }
    return false;
}
