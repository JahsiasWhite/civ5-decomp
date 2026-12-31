// c5d-cflags: -/EHsc -/GL +/GS-
// Two of the application's message handlers: what has to be made again when the size of the picture changes, and
// how long each part of the start took.
#include <stdio.h>

// The texture's name, twice in the original.
// src: EXE [0x0093b648]
extern const char g_szTexture_0093b648[];
// src: EXE [0x0093b658]
extern const char g_szTexture_0093b658[];

// src: GUESS (confidence: low)
struct UnkRecord398_04170b80
{
    unsigned char m_uc00;      // src: GUESS (confidence: low)
    unsigned char m_ucSamples; // src: GUESS (confidence: low)
    char m_ac02[0x28a];        // src: GUESS (confidence: low)
    int m_iWidth;              // +0x28c, src: GUESS (confidence: low)
    int m_iHeight;             // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Textures_0044d0f0
{
public:
    // src: GUESS (confidence: low) [0x00822900]
    UnkRecord398_04170b80* GetRecord_00822900(unsigned int uiRecord);
};
extern Textures_0044d0f0* g_pkTextures_0044d0f0;  // src: GUESS (confidence: low) [0x02ea1430]
extern int g_iHeight_00583610;                    // src: GUESS (confidence: low) [0x02ea1428]
extern int g_iWidth_00583610;                     // src: GUESS (confidence: low) [0x02ea142c]
extern bool g_bLinearize_00c16532;                // src: GUESS (confidence: low) [0x00c16532]
extern unsigned int g_uiSamples_00c16534;         // src: GUESS (confidence: low) [0x00c16534]

// src: GUESS (confidence: low)
class Factory_0082ca10
{
public:
    // src: GUESS (confidence: low) [0x0082ca10]
    int Add(int iWidth, int iHeight, int iFormat, int iSamples, int iFlags);
};
// src: GUESS (confidence: low)
class Factory_00825440
{
public:
    // src: GUESS (confidence: low) [0x00825440]
    void Replace(int iTexture, int iWidth, int iHeight, int iFormat, int iSamples, int iFlags);
};
// src: GUESS (confidence: low)
class Renderer_004b8280
{
public:
    // src: GUESS (confidence: low) [0x0082c6f0]
    int AddTarget(int iWidth, int iHeight, int iCount, int iFormat, const char* szName, int iSamples, int iTexture);
    // src: GUESS (confidence: low) [0x00825270]
    void ChangeTarget(int iTarget, int iWidth, int iHeight, int iCount, int iFormat, const char* szName, int iSamples,
                      int iTexture);
};

// src: GUESS (confidence: low)
class Pool_005208d0
{
public:
    // src: GUESS (confidence: low) [0x0051d850]
    void Reset_0051d850();
};
extern Pool_005208d0 g_kObject_00b9bb90;  // src: GUESS (confidence: low) [0x00b9bb90]
// src: GUESS (confidence: low)
class View_00589b90
{
public:
    // src: GUESS (confidence: low) [0x00589b90]
    void Reset();
};
// src: GUESS (confidence: low)
class View_0058b130;
extern View_0058b130 g_kObject_00c27d00;  // src: GUESS (confidence: low) [0x00c27d00]

// src: GUESS (confidence: low)
class LogFile_0042f320
{
public:
    // src: GUESS (confidence: low)
    virtual void v00();
    // src: GUESS (confidence: low)
    virtual void Msg(const char* szFormat, ...);
};
// src: GUESS (confidence: low)
class LogFileMgr_0042f320
{
public:
    // src: GUESS (confidence: low)
    virtual void v00(); virtual void v01(); virtual void v02();
    // src: GUESS (confidence: low)
    virtual LogFile_0042f320* GetLog(const char* szName, int iFlags, int iMode);
    // src: GUESS (confidence: low)
    virtual void v04(); virtual void v05(); virtual void v06();
    // src: GUESS (confidence: low)
    virtual bool IsEnabled();
};
// src: GUESS (confidence: low) [0x00468360]
LogFileMgr_0042f320* GetLogFileMgr_0042f320();

// How long one part of the start took.
// src: GUESS (confidence: low)
struct StartTime_004925b0
{
    char m_szName[0x30];     // src: GUESS (confidence: low)
    __int64 m_iMilliseconds; // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: low)
class HandlerSet_0049d9f0
{
public:
    // src: GUESS (confidence: low) [0x00492480]
    void OnEvent_00492480(int iArg);
    // src: GUESS (confidence: low) [0x004925b0]
    void OnEvent_004925b0(int iArg);

    char m_ac000[0x6e8];  // src: GUESS (confidence: low)
    int m_iTarget;        // src: GUESS (confidence: low)
    int m_iTexture;       // src: GUESS (confidence: low)
};

// The picture's size has changed.
void HandlerSet_0049d9f0::OnEvent_00492480(int iArg)
{
    if (*(const int*)iArg == 0)
    {
        const unsigned int uiSamples = g_uiSamples_00c16534;
        if (g_bLinearize_00c16532 && uiSamples > 1)
        {
            if (m_iTarget == 0)
            {
                m_iTexture = ((Factory_0082ca10*)g_pkTextures_0044d0f0)
                                 ->Add(g_iWidth_00583610, g_iHeight_00583610, 0x2d, uiSamples, 0);
                m_iTarget = ((Renderer_004b8280*)g_pkTextures_0044d0f0)
                                ->AddTarget(g_iWidth_00583610, g_iHeight_00583610, 1, 10, g_szTexture_0093b648,
                                            g_uiSamples_00c16534, m_iTexture);
            }
            else
            {
                const UnkRecord398_04170b80* pkRecord = g_pkTextures_0044d0f0->GetRecord_00822900(m_iTarget);
                if (pkRecord->m_iWidth != g_iWidth_00583610 || pkRecord->m_iHeight != g_iHeight_00583610 ||
                    pkRecord->m_ucSamples != uiSamples)
                {
                    ((Factory_00825440*)g_pkTextures_0044d0f0)
                        ->Replace(m_iTexture, g_iWidth_00583610, g_iHeight_00583610, 0x2d, uiSamples, 0);
                    ((Renderer_004b8280*)g_pkTextures_0044d0f0)
                        ->ChangeTarget(m_iTarget, g_iWidth_00583610, g_iHeight_00583610, 1, 10, g_szTexture_0093b658,
                                       uiSamples, m_iTexture);
                }
            }
        }
        g_kObject_00b9bb90.Reset_0051d850();
        ((View_00589b90*)&g_kObject_00c27d00)->Reset();
    }
}

// A part of the start is finished.
void HandlerSet_0049d9f0::OnEvent_004925b0(int iArg)
{
    if (GetLogFileMgr_0042f320()->IsEnabled())
    {
        LogFile_0042f320* pLog = GetLogFileMgr_0042f320()->GetLog("system_init.log", 0, 0);
        if (pLog)
        {
            const StartTime_004925b0* pkTime = (const StartTime_004925b0*)iArg;
            char acText[256];
            sprintf(acText, "SystemInit: %s: %d Milliseconds\n", pkTime->m_szName, pkTime->m_iMilliseconds);
            pLog->Msg(acText);
        }
    }
}
