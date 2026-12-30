// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Draws one part of a model with a shader that depends on what kind of package it has and on the pass; some passes
// need a changed copy of each mesh's record.
#include <algorithm>
// src: GUESS (confidence: low)
struct Package_0057df80
{
    // src: GUESS (confidence: low)
    unsigned int m_uiType;
    // src: GUESS (confidence: low)
    int m_iState;
    // src: GUESS (confidence: low)
    int m_ai08[10];
};
// src: GUESS (confidence: low)
struct Range_0057df80
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    unsigned short m_usFlags;
    // src: GUESS (confidence: low)
    unsigned short m_usWeights;
    // src: GUESS (confidence: low)
    int m_i08;
    // src: GUESS (confidence: low)
    int m_iPackage;
    // src: GUESS (confidence: low)
    int m_ai10[3];
    // src: GUESS (confidence: low)
    unsigned int m_uiBytes;
};
// src: GUESS (confidence: low)
struct Record_0057e1f0
{
    // src: GUESS (confidence: low)
    int m_ai00[6];
    // src: GUESS (confidence: low)
    unsigned short m_ausTextures[26];
    // src: GUESS (confidence: low)
    unsigned short m_ausSamplers[24];
    // src: GUESS (confidence: low)
    unsigned char m_ucTextures;
    __forceinline void SetTexture(int iSlot, unsigned short usTexture, unsigned short usSampler)
    {
        m_ausTextures[iSlot] = usTexture;
        m_ausSamplers[iSlot] = usSampler;
    }
};
// src: GUESS (confidence: low)
class Renderer_0057e1f0
{
public:
    // src: GUESS (confidence: low) [0x0082ca90]
    void CopyRecord(Record_0057e1f0** ppkRecord, unsigned int* puiHandle, unsigned int uiHandle);
    // src: GUESS (confidence: low) [0x0082a0e0]
    int ReleaseHandle(unsigned int uiHandle);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_0057e1f0* g_pkRenderer_0057e1f0;
// src: GUESS (confidence: low)
class Queue_0057e1f0
{
public:
    // src: GUESS (confidence: low) [0x00832e00]
    void Push(unsigned int uiMesh, int iState, int iShader);
};
class Drawer_0057e1f0
{
public:
    // src: GUESS (confidence: low) [0x0057e1f0]
    void DrawRange(const Range_0057df80* pkRange, Package_0057df80* pkPackages, const char* pcConstants, int iPass,
                   const unsigned int* puiMeshes, unsigned int uiMeshes, bool bBack, short sTexture);
    // src: GUESS (confidence: low) [0x0057df80]
    void Upload(Package_0057df80* pkPackage, const Range_0057df80* pkRange, const char* pcConstants);
    // src: GUESS (confidence: low) [0x0057e140]
    void Bind(Package_0057df80* pkPackage, const Range_0057df80* pkRange, const char* pcConstants, float fShell);

    // src: GUESS (confidence: low)
    int m_usShadow;
    // src: GUESS (confidence: low)
    int m_usLight;
    // src: GUESS (confidence: low)
    int m_ai08[2];
    // src: GUESS (confidence: low)
    int m_usRamp;
    // src: GUESS (confidence: low)
    Queue_0057e1f0* m_pkQueue;
    // src: GUESS (confidence: low)
    int m_ai18[15];
    // src: GUESS (confidence: low)
    unsigned short m_usReflection;
    // src: GUESS (confidence: low)
    char m_ac56[0x86];
    // src: GUESS (confidence: low)
    unsigned char m_aaaucShaders[30][2][25];
};

// src: GUESS (confidence: low)
void Drawer_0057e1f0::DrawRange(const Range_0057df80* pkRange, Package_0057df80* pkPackages, const char* pcConstants,
                                int iPass, const unsigned int* puiMeshes, unsigned int uiMeshes, bool bBack,
                                    short sTexture)
{
    Package_0057df80* pkPackage = &pkPackages[pkRange->m_iPackage];
    int iWide = ((pkRange->m_uiBytes / ((pkRange->m_usWeights >> 14) + 1)) & 0xfffffff0) == 0x10;
    int iKind = 0;
    switch (pkPackage->m_uiType)
    {
    case 8:
        iKind = 0;
        break;
    case 16:
        iKind = 1;
        break;
    case 11:
        iKind = 4;
        break;
    case 13:
        iKind = 5;
        break;
    case 14:
        iKind = 7;
        break;
    case 9:
        iKind = 2;
        break;
    case 12:
        iKind = 6;
        break;
    case 10:
        iKind = 3;
        break;
    case 27:
        iKind = 13;
        break;
    case 23:
        iKind = 12;
        break;
    case 26:
        iKind = 24;
        break;
    case 28:
        iKind = 14;
        break;
    case 25:
        iKind = 15;
        break;
    case 15:
        iKind = 8;
        break;
    case 18:
        iKind = 9;
        break;
    case 19:
        iKind = 10;
        break;
    case 20:
        iKind = 11;
        break;
    case 21:
        iKind = 16;
        break;
    case 22:
        iKind = 17;
        break;
    case 24:
        iKind = 18;
        break;
    case 35:
        iKind = 19;
        break;
    case 36:
        iKind = 20;
        break;
    case 38:
        iKind = 21;
        break;
    case 37:
        iKind = 22;
        break;
    case 39:
        iKind = 23;
        break;
    case 29:
        iKind = 25;
        break;
    case 30:
        iKind = 26;
        break;
    case 31:
        iKind = 27;
        break;
    case 17:
        iKind = 28;
        break;
    }
    if (iKind == 13 || iKind == 12 || iKind == 14 || iKind == 15 || iKind == 18)
        iWide = 1;
    const int iShader = m_aaaucShaders[iKind][iWide][iPass];
    const bool bReflection = (iPass == 9 || iPass == 18) && (pkRange->m_usFlags & 2) != 0;
    const bool bLight = iPass == 14 || iPass == 3 || iPass == 17 || iPass == 6;
    const bool bShadow = iPass == 15 || iPass == 4 || iPass == 16 || iPass == 5;
    const bool bShells = (pkRange->m_usFlags & 0x400) != 0 && iPass != 1 && iPass != 12 && iPass != 13;
    const bool bTexture = iPass == 23;
    if (!bShells)
        Upload(pkPackage, pkRange, pcConstants);
    for (unsigned int i = 0; i < uiMeshes; ++i)
    {
        unsigned int uiMesh = puiMeshes[i];
        if (bReflection)
        {
            Record_0057e1f0* pkRecord;
            g_pkRenderer_0057e1f0->CopyRecord(&pkRecord, &uiMesh, uiMesh);
            pkRecord->m_ausTextures[10] = m_usReflection;
            pkRecord->m_ausSamplers[10] = 0;
            pkRecord->m_ucTextures = std::max((int)pkRecord->m_ucTextures, 11);
        }
        else if (bLight)
        {
            Record_0057e1f0* pkRecord;
            g_pkRenderer_0057e1f0->CopyRecord(&pkRecord, &uiMesh, uiMesh);
            pkRecord->SetTexture(0, m_usLight, 9);
            pkRecord->m_ausTextures[2] = (unsigned short)m_usRamp;
            pkRecord->m_ausSamplers[2] = 9;
            if (pkRecord->m_ucTextures < 3)
                pkRecord->m_ucTextures = 3;
        }
        else if (bShadow)
        {
            Record_0057e1f0* pkRecord;
            g_pkRenderer_0057e1f0->CopyRecord(&pkRecord, &uiMesh, uiMesh);
            pkRecord->SetTexture(1, m_usShadow, 9);
            pkRecord->m_ausTextures[2] = (unsigned short)m_usRamp;
            pkRecord->m_ausSamplers[2] = 9;
            if (pkRecord->m_ucTextures < 3)
                pkRecord->m_ucTextures = 3;
        }
        else if (bTexture)
        {
            Record_0057e1f0* pkRecord;
            g_pkRenderer_0057e1f0->CopyRecord(&pkRecord, &uiMesh, uiMesh);
            pkRecord->m_ausTextures[3] = sTexture;
            pkRecord->m_ausSamplers[3] = 10;
            if (pkRecord->m_ucTextures < 4)
                pkRecord->m_ucTextures = 4;
        }
        if (bShells)
        {
            if (bBack)
            {
                for (int iShell = 29; iShell >= 0; --iShell)
                {
                    Bind(pkPackage, pkRange, pcConstants, iShell * (1.0f / 31.0f));
                    m_pkQueue->Push(uiMesh, pkPackage->m_iState, iShader);
                }
            }
            else
            {
                for (unsigned int uiShell = 0; uiShell < 30; ++uiShell)
                {
                    Bind(pkPackage, pkRange, pcConstants, uiShell * (1.0f / 31.0f));
                    m_pkQueue->Push(uiMesh, pkPackage->m_iState, iShader);
                }
            }
        }
        else
            m_pkQueue->Push(uiMesh, pkPackage->m_iState, iShader);
        if (bReflection || bLight || bShadow || bTexture)
            g_pkRenderer_0057e1f0->ReleaseHandle(uiMesh);
    }
}
