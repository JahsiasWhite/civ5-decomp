// Gives a function's text, or a fixed one without it.
// src: GUESS (confidence: low) [0x009c9faf]
extern const char g_szEmpty_00848db0[];
// src: GUESS (confidence: low)
class Table_00848db0
{
public:
    // src: GUESS (confidence: low) [0x004817f0]
    const char* Find(int iKey);
};

// src: GUESS (confidence: low) [0x00848db0]
const char* GetText_00848db0(Table_00848db0* pkTable, int iKey)
{
    const char* szText = pkTable->Find(iKey);
    return szText ? szText : g_szEmpty_00848db0;
}
