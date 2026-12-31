// c5d-cflags: -/EHsc
// Each returns a text of its class. Three of them have none and return an empty one.
#include "FStringA.h"

// src: GUESS (confidence: low)
class SaveString_007975e0 : public FStringA
{
public:
    // src: GUESS (confidence: low)
    __forceinline SaveString_007975e0(int iLength, const char* szText)
    {
        m_pszData = (char*)GetInitData() + 0x0c;
        Assign(iLength, szText, 0);
    }
    // src: GUESS (confidence: low)
    SaveString_007975e0(const SaveString_007975e0& kOther);
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iFlags);
};
extern const char g_szText_00a13f97[];  // src: EXE [0x00a13f97]

// src: GUESS (confidence: low)
struct Object_0049bb50
{
    // src: GUESS (confidence: low) [0x0049bb50]
    SaveString_007975e0 GetText();
};
SaveString_007975e0 Object_0049bb50::GetText()
{
    return SaveString_007975e0(11, "FWinMainApp");
}
// src: GUESS (confidence: low)
struct Object_007dacf0
{
    // src: GUESS (confidence: low) [0x007dacf0]
    SaveString_007975e0 GetText();
};
SaveString_007975e0 Object_007dacf0::GetText()
{
    return SaveString_007975e0(0, g_szText_00a13f97);
}
// src: GUESS (confidence: low)
struct Object_007dad20
{
    // src: GUESS (confidence: low) [0x007dad20]
    SaveString_007975e0 GetText(int iValue1, int iValue2);
};
SaveString_007975e0 Object_007dad20::GetText(int, int)
{
    return SaveString_007975e0(0, g_szText_00a13f97);
}
// src: GUESS (confidence: low)
struct Object_007dad50
{
    // src: GUESS (confidence: low) [0x007dad50]
    SaveString_007975e0 GetText(int iValue1, int iValue2, int iValue3);
};
SaveString_007975e0 Object_007dad50::GetText(int, int, int)
{
    return SaveString_007975e0(0, g_szText_00a13f97);
}
