// Gives an empty text.
// src: GUESS (confidence: low) [0x0045e5c0]
char* GetEmpty_007dad50();
// src: GUESS (confidence: low) [0x00a13f97]
extern const char g_szEmpty_007dad50[];
// src: GUESS (confidence: low)
class Text_007dad50
{
public:
    // src: GUESS (confidence: low)
    Text_007dad50(const char* szText, int iLength) : m_szText(GetEmpty_007dad50() + 12) { Assign(iLength, szText, 0); }
    // src: GUESS (confidence: low)
    Text_007dad50(const Text_007dad50& kOther);
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iFlags);
private:
    char* m_szText;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_007dad50
{
public:
    // src: GUESS (confidence: low) [0x007dad50]
    Text_007dad50 GetText(int, int, int);
};

Text_007dad50 Object_007dad50::GetText(int, int, int)
{
    return Text_007dad50(g_szEmpty_007dad50, 0);
}
