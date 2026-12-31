// Gives an empty text.
// src: GUESS (confidence: low) [0x0045e5c0]
char* GetEmpty_007dacf0();
// src: GUESS (confidence: low) [0x00a13f97]
extern const char g_szEmpty_007dacf0[];
// src: GUESS (confidence: low)
class Text_007dacf0
{
public:
    // src: GUESS (confidence: low)
    Text_007dacf0(const char* szText, int iLength) : m_szText(GetEmpty_007dacf0() + 12) { Assign(iLength, szText, 0); }
    // src: GUESS (confidence: low)
    Text_007dacf0(const Text_007dacf0& kOther);
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iFlags);
private:
    char* m_szText;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_007dacf0
{
public:
    // src: GUESS (confidence: low) [0x007dacf0]
    Text_007dacf0 GetText();
};

Text_007dacf0 Object_007dacf0::GetText()
{
    return Text_007dacf0(g_szEmpty_007dacf0, 0);
}
