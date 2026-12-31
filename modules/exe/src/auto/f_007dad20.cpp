// Gives an empty text.
// src: GUESS (confidence: low) [0x0045e5c0]
char* GetEmpty_007dad20();
// src: GUESS (confidence: low) [0x00a13f97]
extern const char g_szEmpty_007dad20[];
// src: GUESS (confidence: low)
class Text_007dad20
{
public:
    // src: GUESS (confidence: low)
    Text_007dad20(const char* szText, int iLength) : m_szText(GetEmpty_007dad20() + 12) { Assign(iLength, szText, 0); }
    // src: GUESS (confidence: low)
    Text_007dad20(const Text_007dad20& kOther);
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iFlags);
private:
    char* m_szText;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_007dad20
{
public:
    // src: GUESS (confidence: low) [0x007dad20]
    Text_007dad20 GetText(int, int);
};

Text_007dad20 Object_007dad20::GetText(int, int)
{
    return Text_007dad20(g_szEmpty_007dad20, 0);
}
