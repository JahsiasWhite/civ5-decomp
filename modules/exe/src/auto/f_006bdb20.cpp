// c5d-cflags: -/EHsc -/arch:SSE2 +/arch:SSE +/GS-
// Splits a text into pieces at its tags: [NEWLINE], [COLOR...], [ENDCOLOR], [/COLOR] and [ICON_...]. "[[" is a plain "[".
#include <new>
#include <stdlib.h>
#include <string.h>

// The original keeps its own copy of every string.
// src: EXE [0x00982a08] "NEWLINE]"
extern const char g_szNewLine_00982a08[];
// src: EXE [0x00982a14] "COLOR"
extern const char g_szColor_00982a14[];
// src: EXE [0x00982a1c] ":"
extern const char g_szColon_00982a1c[];
// src: EXE [0x00982a20] ":"
extern const char g_szColon_00982a20[];
// src: EXE [0x00982a24] ":"
extern const char g_szColon_00982a24[];
// src: EXE [0x00982a28] "]"
extern const char g_szBracket_00982a28[];
// src: EXE [0x00982a2c] "]"
extern const char g_szBracket_00982a2c[];
// src: EXE [0x00982a30] ":"
extern const char g_szColon_00982a30[];
// src: EXE [0x00982a34] ":"
extern const char g_szColon_00982a34[];
// src: EXE [0x00982a38] ":"
extern const char g_szColon_00982a38[];
// src: EXE [0x00982a3c] "]"
extern const char g_szBracket_00982a3c[];
// src: EXE [0x00982a40] "ENDCOLOR]"
extern const char g_szEndColor_00982a40[];
// src: EXE [0x00982a4c] "/COLOR]"
extern const char g_szSlashColor_00982a4c[];
// src: EXE [0x00982a54] "ICON"
extern const char g_szIcon_00982a54[];
// src: EXE [0x00982a5c] "]"
extern const char g_szBracket_00982a5c[];

// src: GUESS (confidence: low)
struct Vec4_006bdb20
{
    float x, y, z, w;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Color_006bdb20
{
    // src: GUESS (confidence: low)
    __forceinline Color_006bdb20() {}
    // src: GUESS (confidence: low)
    __forceinline Color_006bdb20(unsigned int uiR, unsigned int uiG, unsigned int uiB, unsigned int uiA)
    {
        m_uiColor = ((((((uiA & 0xff) << 8) | (uiB & 0xff)) << 8) | (uiG & 0xff)) << 8) | (uiR & 0xff);
    }
    unsigned int m_uiColor;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Colors_006bdb20
{
    Color_006bdb20 m_akColors[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Item_006bdb20;
// src: GUESS (confidence: low)
class Textures_006bdb20
{
public:
    // src: GUESS (confidence: low) [0x0067ca60]
    bool LookupColor(const char* szName, int iLength, Color_006bdb20* pkColor);
    // src: GUESS (confidence: low) [0x00686a30]
    bool Lookup(const char* szName, int iLength, Item_006bdb20** ppItem, int* piPicture);
};
// src: GUESS (confidence: low) [0x02c5941c]
extern Textures_006bdb20* g_pkTextures_006bdb20;

// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);
// FireWorks' FFastVector; only what this file needs.
// src: SDK
template <class T> class FastVector_006bdb20
{
public:
    // src: SDK
    __forceinline FastVector_006bdb20() { m_uiCurrSize = 0; m_uiCurrMaxSize = 0; m_pData = 0; }
    // src: SDK
    __forceinline ~FastVector_006bdb20() { FireFreeAligned(m_pData); }
    // src: SDK
    __forceinline unsigned int push_back(const T& kElement)
    {
        if (m_uiCurrSize == m_uiCurrMaxSize)
            GrowSize(m_uiCurrMaxSize);
        new (&m_pData[m_uiCurrSize]) T(kElement);
        ++m_uiCurrSize;
        return 0;
    }
    // src: SDK [0x006baea0]
    void GrowSize(unsigned int uiFit);

    T* m_pData;                    // src: SDK
    unsigned int m_uiCurrSize;     // src: SDK
    unsigned int m_uiCurrMaxSize;  // src: SDK
};
// src: GUESS (confidence: low)
struct Text_006bdb20
{
    int m_i00;             // src: GUESS (confidence: low)
    const char* m_szText;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Pieces_006bdb20
{
    void* m_pData;           // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Panel_006bdb20
{
public:
    // src: GUESS (confidence: low) [0x006bdb20]
    void SplitText();
    // src: GUESS (confidence: low) [0x006bb2f0]
    void AddText(Pieces_006bdb20& kPieces, int iFirst, int iCount, const Colors_006bdb20& kColors, bool bNewLine);
    // src: GUESS (confidence: low) [0x006bb380]
    void AddIcon(Pieces_006bdb20& kPieces, int iFont, int iPicture, const Colors_006bdb20& kColors);
    // src: GUESS (confidence: low) [0x006bd880]
    int AddFont(Item_006bdb20* pItem);

    int m_ai000[16];              // src: GUESS (confidence: low)
    unsigned int m_uiFlags;       // src: GUESS (confidence: low)
    int m_ai044[16];              // src: GUESS (confidence: low)
    Vec4_006bdb20 m_akColors[4];  // +0x084, src: GUESS (confidence: low)
    Text_006bdb20* m_pkText;      // src: GUESS (confidence: low)
    int m_i0c8;                   // src: GUESS (confidence: low)
    void* m_pkFont;               // src: GUESS (confidence: low)
    int m_ai0d0[25];              // src: GUESS (confidence: low)
    Pieces_006bdb20 m_kPieces;    // +0x134, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline unsigned int Smaller_006bdb20(unsigned int uiA, unsigned int uiB) { return uiA > uiB ? uiB : uiA; }

void Panel_006bdb20::SplitText()
{
    if (!m_pkFont || !m_pkText)
        return;
    const char* szText = m_pkText->m_szText;
    const unsigned int uiEnd = strlen(szText);
    m_uiFlags |= 0x800000;
    m_kPieces.m_uiCount = 0;

    Colors_006bdb20 kColors;
    Colors_006bdb20 kFirstColors;
    for (unsigned int i = 0; i < 3; ++i)
        kColors.m_akColors[i] = kFirstColors.m_akColors[i] = Color_006bdb20(
                (unsigned int)(m_akColors[i].x * 255.0f), (unsigned int)(m_akColors[i].y * 255.0f),
                (unsigned int)(m_akColors[i].z * 255.0f), (unsigned int)(m_akColors[i].w * 255.0f));

    // src: GUESS (confidence: low)
    static FastVector_006bdb20<Color_006bdb20> s_kStack;
    s_kStack.m_uiCurrSize = 0;
    s_kStack.push_back(kColors.m_akColors[0]);
    int iDepth = 0;
    unsigned int uiFirst = 0;
    unsigned int uiCount = 0;
    unsigned int uiAt = 0;
    for (; uiAt <= uiEnd; ++uiAt)
    {
        if (szText[uiAt] == '[' && (m_uiFlags & 0x8000000))
        {
            if (uiAt < uiEnd && szText[uiAt + 1] == '[')
            {
                AddText(m_kPieces, uiFirst, uiCount + 1, kColors, false);
                ++uiAt;
            }
            else
            {
                if (uiCount != 0)
                    AddText(m_kPieces, uiFirst, uiCount, kColors, false);
                uiCount = 0;
                const unsigned int uiTag = uiAt + 1;
                while (uiAt < uiEnd && szText[uiAt] != ']')
                {
                    ++uiCount;
                    ++uiAt;
                }
                if (uiCount >= 8 && strncmp(&szText[uiTag], g_szNewLine_00982a08, 8) == 0)
                    AddText(m_kPieces, uiAt + 1, 0, kColors, true);
                else if (uiCount >= 6 && strncmp(&szText[uiTag], g_szColor_00982a14, 5) == 0)
                {
                    const char cKind = szText[uiTag + 5];
                    if ((unsigned char)(cKind - '0') <= 3)  // [COLOR0:r:g:b:a] sets one of the colours
                    {
                        const int iColor = cKind - '0';
                        char szR[4] = {'\0', '\0', '\0', '\0'};
                        const unsigned int uiSkipR = strcspn(&szText[uiTag + 7], g_szColon_00982a1c);
                        strncpy(szR, &szText[uiTag + 7], Smaller_006bdb20(uiSkipR, 3));
                        const unsigned int uiR = atoi(szR);
                        const unsigned int uiAtG = uiTag + uiSkipR + 8;
                        char szG[4] = {'\0', '\0', '\0', '\0'};
                        const unsigned int uiSkipG = strcspn(&szText[uiAtG], g_szColon_00982a20);
                        strncpy(szG, &szText[uiAtG], Smaller_006bdb20(uiSkipG, 3));
                        const unsigned int uiG = atoi(szG);
                        const unsigned int uiAtB = uiAtG + uiSkipG + 1;
                        char szB[4] = {'\0', '\0', '\0', '\0'};
                        const unsigned int uiSkipB = strcspn(&szText[uiAtB], g_szColon_00982a24);
                        strncpy(szB, &szText[uiAtB], Smaller_006bdb20(uiSkipB, 3));
                        const unsigned int uiB = atoi(szB);
                        const unsigned int uiAtA = uiAtB + uiSkipB + 1;
                        char szA[4] = {'\0', '\0', '\0', '\0'};
                        strncpy(szA, &szText[uiAtA], Smaller_006bdb20(strcspn(&szText[uiAtA], g_szBracket_00982a28), 3));
                        const unsigned int uiA = atoi(szA);
                        kColors.m_akColors[iColor] = Color_006bdb20(uiR, uiG, uiB, uiA);
                        goto NextPiece;
                    }
                    else if (cKind == '_')  // [COLOR_NAME]
                    {
                        const unsigned int uiName = strcspn(&szText[uiTag + 6], g_szBracket_00982a2c);
                        Color_006bdb20 kColor;
                        if (g_pkTextures_006bdb20->LookupColor(&szText[uiTag], uiName + 6, &kColor))
                        {
                            ++iDepth;
                            if (iDepth >= (int)s_kStack.m_uiCurrSize)
                                s_kStack.push_back(kColor);
                            else
                                s_kStack.m_pData[iDepth] = kColor;
                            kColors.m_akColors[0] = s_kStack.m_pData[iDepth];
                        }
                    }
                    else if (cKind == ':')  // [COLOR:r:g:b:a]
                    {
                        char szR[4] = {'\0', '\0', '\0', '\0'};
                        const unsigned int uiSkipR = strcspn(&szText[uiTag + 6], g_szColon_00982a30);
                        strncpy(szR, &szText[uiTag + 6], Smaller_006bdb20(uiSkipR, 3));
                        const unsigned int uiR = atoi(szR);
                        const unsigned int uiAtG = uiTag + uiSkipR + 7;
                        char szG[4] = {'\0', '\0', '\0', '\0'};
                        const unsigned int uiSkipG = strcspn(&szText[uiAtG], g_szColon_00982a34);
                        strncpy(szG, &szText[uiAtG], Smaller_006bdb20(uiSkipG, 3));
                        const unsigned int uiG = atoi(szG);
                        const unsigned int uiAtB = uiAtG + uiSkipG + 1;
                        char szB[4] = {'\0', '\0', '\0', '\0'};
                        const unsigned int uiSkipB = strcspn(&szText[uiAtB], g_szColon_00982a38);
                        strncpy(szB, &szText[uiAtB], Smaller_006bdb20(uiSkipB, 3));
                        const unsigned int uiB = atoi(szB);
                        const unsigned int uiAtA = uiAtB + uiSkipB + 1;
                        char szA[4] = {'\0', '\0', '\0', '\0'};
                        strncpy(szA, &szText[uiAtA], Smaller_006bdb20(strcspn(&szText[uiAtA], g_szBracket_00982a3c), 3));
                        const unsigned int uiA = atoi(szA);
                        ++iDepth;
                        if (iDepth >= (int)s_kStack.m_uiCurrSize)
                            s_kStack.push_back(Color_006bdb20(uiR, uiG, uiB, uiA));
                        else
                            s_kStack.m_pData[iDepth] = Color_006bdb20(uiR, uiG, uiB, uiA);
                        kColors.m_akColors[0] = s_kStack.m_pData[iDepth];
                    }
                }
                else if (uiCount >= 9 && strncmp(&szText[uiTag], g_szEndColor_00982a40, 9) == 0)
                    kColors = kFirstColors;
                else if (uiCount >= 7 && strncmp(&szText[uiTag], g_szSlashColor_00982a4c, 7) == 0)
                {
                    if (iDepth > 0)
                        --iDepth;
                    kColors.m_akColors[0] = s_kStack.m_pData[iDepth];
                }
                else if (uiCount >= 5 && strncmp(&szText[uiTag], g_szIcon_00982a54, 4) == 0 && szText[uiTag + 4] == '_')
                {
                    const unsigned int uiName = strcspn(&szText[uiTag + 5], g_szBracket_00982a5c);
                    Item_006bdb20* pItem = 0;
                    int iPicture = 0;
                    if (g_pkTextures_006bdb20->Lookup(&szText[uiTag], uiName + 5, &pItem, &iPicture))
                    {
                        const int iFont = AddFont(pItem);
                        AddIcon(m_kPieces, iFont, iPicture, kColors);
                    }
                }
            }
        NextPiece:
            uiFirst = uiAt + 1;
            uiCount = 0;
        }
        else if (uiAt == uiEnd)
            AddText(m_kPieces, uiFirst, uiCount, kColors, false);
        else
            ++uiCount;
    }
}
