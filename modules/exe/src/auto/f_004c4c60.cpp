// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Tells the renderer of the city screen about the current camera, and also about the visible part of the map when that
// has changed.
#include <string.h>
#include "MessageHandlers.h"
// src: GUESS (confidence: low)
struct Matrix_00532a60
{
    // src: GUESS (confidence: low)
    float m_aaf[4][4];
};
// src: GUESS (confidence: low)
struct Corner_00666ff0;
// src: GUESS (confidence: low)
struct Corners_004c4c60
{
    // src: GUESS (confidence: low)
    float m_af[8];
};
// src: GUESS (confidence: low)
struct Rows_004c4c60
{
    // src: GUESS (confidence: low)
    float m_af[12];
};
// src: GUESS (confidence: low)
struct Rows2_004c4c60
{
    // src: GUESS (confidence: low)
    Rows_004c4c60 m_ak[8];
};
// src: GUESS (confidence: low)
struct Size_004c4c60
{
    // src: GUESS (confidence: low)
    int m_iWidth;
    // src: GUESS (confidence: low)
    int m_iHeight;
};
// src: GUESS (confidence: low)
struct Matrices_004c4c60
{
    // src: GUESS (confidence: low)
    Matrix_00532a60 m_ak[4];
};
// src: GUESS (confidence: low)
class Der_004b9d30
{
public:
    // src: GUESS (confidence: low) [0x004b9d30]
    Der_004b9d30();

    // src: GUESS (confidence: low)
    float m_afRange[4];
    // src: GUESS (confidence: low)
    Matrix_00532a60 m_kCamera;
    // src: GUESS (confidence: low)
    Matrices_004c4c60 m_kViews;
    // src: GUESS (confidence: low)
    Matrices_004c4c60 m_kInverses;
    // src: GUESS (confidence: low)
    Rows2_004c4c60 m_kPlanes;
    // src: GUESS (confidence: low)
    Matrices_004c4c60 m_kProjections;
    // src: GUESS (confidence: low)
    Matrices_004c4c60 m_kScreen;
    // src: GUESS (confidence: low)
    Matrices_004c4c60 m_kScreenInverses;
    // src: GUESS (confidence: low)
    Rows_004c4c60 m_kFirst;
    // src: GUESS (confidence: low)
    Rows_004c4c60 m_kSecond;
    // src: GUESS (confidence: low)
    Rows_004c4c60 m_kThird;
    // src: GUESS (confidence: low)
    Rows_004c4c60 m_kFourth;
    // src: GUESS (confidence: low)
    Corners_004c4c60 m_kFirstCorners;
    // src: GUESS (confidence: low)
    Corners_004c4c60 m_kLastCorners;
    // src: GUESS (confidence: low)
    Corners_004c4c60 m_kThirdCorners;
    // src: GUESS (confidence: low)
    Corners_004c4c60 m_kFourthCorners;
};
// src: GUESS (confidence: low)
struct Message_004c4c60 : Der_004b9d30
{
    // src: GUESS (confidence: low)
    unsigned int m_uiViews;
    // src: GUESS (confidence: low)
    void* m_pkTexture;
    // src: GUESS (confidence: low)
    int m_iFlags;
    // src: GUESS (confidence: low)
    int m_ai[12];
};
// src: GUESS (confidence: low)
struct Changed_004c4c60
{
    // src: GUESS (confidence: low)
    Corners_004c4c60 m_kFirst;
    // src: GUESS (confidence: low)
    Corners_004c4c60 m_kLast;
};
// src: GUESS (confidence: low) [0x00c16568]
extern float g_fRange0_00c16568;
// src: GUESS (confidence: low) [0x00c16564]
extern float g_fRange1_00c16564;
// src: GUESS (confidence: low) [0x00c16560]
extern float g_fRange2_00c16560;
// src: GUESS (confidence: low) [0x00c1655c]
extern float g_fRange3_00c1655c;
// src: GUESS (confidence: low) [0x00c26880]
extern Matrix_00532a60 g_kCamera_00532a60;
// src: GUESS (confidence: low) [0x00c268c0]
extern Matrix_00532a60 g_akViews_00532a60[4];
// src: GUESS (confidence: low) [0x00c269c0]
extern Matrix_00532a60 g_akInverses_00532a60[4];
// src: GUESS (confidence: low) [0x00c26ac0]
extern Rows2_004c4c60 g_kPlanes_00c26ac0;
// src: GUESS (confidence: low) [0x00c26c40]
extern Matrix_00532a60 g_akProjections_00532a60[4];
// src: GUESS (confidence: low) [0x00c270b0]
extern Rows_004c4c60 g_kFirst_00c270b0;
// src: GUESS (confidence: low) [0x00c270e0]
extern Rows_004c4c60 g_kSecond_00c270e0;
// src: GUESS (confidence: low) [0x00c26d40]
extern Matrices_004c4c60 g_kScreens_00c26d40;
// src: GUESS (confidence: low) [0x00c26e40]
extern Matrices_004c4c60 g_kScreenInverses_00c26e40;
// src: GUESS (confidence: low) [0x00c27110]
extern Rows_004c4c60 g_kThird_00c27110;
// src: GUESS (confidence: low) [0x00c27140]
extern Rows_004c4c60 g_kFourth_00c27140;
// src: GUESS (confidence: low) [0x00c27170]
extern Corner_00666ff0 g_akFirst_00c27170[];
// src: GUESS (confidence: low) [0x00c27190]
extern Corner_00666ff0 g_akLast_00c27190[];
// src: GUESS (confidence: low) [0x00c271b0]
extern Corners_004c4c60 g_kThirdCorners_00c271b0;
// src: GUESS (confidence: low) [0x00c271d0]
extern Corners_004c4c60 g_kFourthCorners_00c271d0;
// src: GUESS (confidence: low) [0x00c271f0]
extern int g_iA_00c271f0;
// src: GUESS (confidence: low) [0x00c271f4]
extern int g_iB_00c271f4;
// src: GUESS (confidence: low) [0x00c271f8]
extern int g_iC_00c271f8;
// src: GUESS (confidence: low) [0x00c271fc]
extern int g_iD_00c271fc;
// src: GUESS (confidence: low) [0x00c27200]
extern int g_iE_00c27200;
// src: GUESS (confidence: low) [0x00c27204]
extern int g_iF_00c27204;
// src: GUESS (confidence: low) [0x00c27208]
extern int g_iG_00c27208;
// src: GUESS (confidence: low) [0x00c2720c]
extern int g_iH_00c2720c;
// src: GUESS (confidence: low) [0x00c27210]
extern int g_iI_00c27210;
// src: GUESS (confidence: low) [0x00c27214]
extern int g_iJ_00c27214;
// src: GUESS (confidence: low) [0x00c27218]
extern int g_iK_00c27218;
// src: GUESS (confidence: low) [0x00c2721c]
extern int g_iL_00c2721c;
// src: GUESS (confidence: low) [0x00c16554]
extern unsigned int g_uiViews_00532a60;
// src: GUESS (confidence: low) [0x02cdada0]
extern unsigned short g_usFlags_02cdada0;
// src: GUESS (confidence: low) [0x02cdada2]
extern unsigned short g_usFlags_02cdada2;
// src: GUESS (confidence: low)
class Textures_0044d0f0
{
public:
    // src: GUESS (confidence: low)
    char m_ac00000[0x33f74];
    // src: GUESS (confidence: low)
    void* m_pkTexture;
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_0044d0f0* g_pkTextures_0044d0f0;

// src: GUESS (confidence: low)
class Screen_004c4c60
{
public:
    // src: GUESS (confidence: low) [0x004c4c60]
    void Update();

    // src: GUESS (confidence: low)
    char m_ac000[0x834];
    // src: GUESS (confidence: low)
    Corners_004c4c60 m_kFirst;
    // src: GUESS (confidence: low)
    Corners_004c4c60 m_kLast;
};
// src: GUESS (confidence: low)
__forceinline void Send_004c4c60(int iSlot, void* pMessage)
{
    MessageHandler& kHandler = g_kMessageHandlers_01893980.m_akTables[g_kMessageHandlers_01893980.m_iCurrent].m_akHandlers[iSlot];
    kHandler.m_pfnHandle(pMessage, kHandler.m_pContext);
}

// src: GUESS (confidence: low)
void Screen_004c4c60::Update()
{
    bool bChanged = false;
    Message_004c4c60 kMessage;
    kMessage.m_afRange[0] = g_fRange0_00c16568;
    kMessage.m_afRange[1] = g_fRange1_00c16564;
    kMessage.m_afRange[2] = g_fRange2_00c16560;
    kMessage.m_afRange[3] = g_fRange3_00c1655c;
    kMessage.m_kCamera = g_kCamera_00532a60;
    kMessage.m_kViews = (const Matrices_004c4c60&)g_akViews_00532a60;
    kMessage.m_kInverses = (const Matrices_004c4c60&)g_akInverses_00532a60;
    kMessage.m_kPlanes = g_kPlanes_00c26ac0;
    kMessage.m_kProjections = (const Matrices_004c4c60&)g_akProjections_00532a60;
    kMessage.m_kFirst = g_kFirst_00c270b0;
    kMessage.m_kSecond = g_kSecond_00c270e0;
    kMessage.m_kScreen = g_kScreens_00c26d40;
    kMessage.m_kScreenInverses = g_kScreenInverses_00c26e40;
    kMessage.m_kThird = g_kThird_00c27110;
    kMessage.m_kFourth = g_kFourth_00c27140;
    if (memcmp(&m_kFirst, g_akFirst_00c27170, sizeof(m_kFirst)) != 0 || memcmp(&m_kLast, g_akLast_00c27190,
            sizeof(m_kLast)) != 0)
    {
        bChanged = true;
        m_kFirst = (const Corners_004c4c60&)g_akFirst_00c27170;
        m_kLast = (const Corners_004c4c60&)g_akLast_00c27190;
    }
    kMessage.m_kFirstCorners = (const Corners_004c4c60&)g_akFirst_00c27170;
    kMessage.m_kLastCorners = (const Corners_004c4c60&)g_akLast_00c27190;
    kMessage.m_kThirdCorners = g_kThirdCorners_00c271b0;
    kMessage.m_kFourthCorners = g_kFourthCorners_00c271d0;
    kMessage.m_uiViews = g_uiViews_00532a60;
    kMessage.m_iFlags = g_usFlags_02cdada2 | g_usFlags_02cdada0;
    kMessage.m_ai[0] = g_iA_00c271f0;
    kMessage.m_ai[1] = g_iB_00c271f4;
    kMessage.m_ai[2] = g_iC_00c271f8;
    kMessage.m_ai[3] = g_iD_00c271fc;
    kMessage.m_ai[4] = g_iE_00c27200;
    kMessage.m_ai[5] = g_iF_00c27204;
    kMessage.m_ai[6] = g_iG_00c27208;
    kMessage.m_ai[7] = g_iH_00c2720c;
    kMessage.m_ai[8] = g_iI_00c27210;
    kMessage.m_ai[9] = g_iJ_00c27214;
    kMessage.m_ai[10] = g_iK_00c27218;
    kMessage.m_ai[11] = g_iL_00c2721c;
    kMessage.m_pkTexture = g_pkTextures_0044d0f0->m_pkTexture;
    Send_004c4c60(0x22, &kMessage);
    if (bChanged)
    {
        Changed_004c4c60 kChanged;
        kChanged.m_kFirst = (const Corners_004c4c60&)g_akFirst_00c27170;
        kChanged.m_kLast = (const Corners_004c4c60&)g_akLast_00c27190;
        Send_004c4c60(0x23, &kChanged);
    }
}
