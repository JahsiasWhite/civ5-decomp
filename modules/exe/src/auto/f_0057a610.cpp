// c5d-cflags: -/arch:SSE2 +/arch:SSE -/GL
// Shows a picture over the whole view without stretching it: queues one batch with the technique
// "FallbackScreenshot" in a part of the view that has the shape of the picture.
#include "Unk_0313de88.h"
#include "Unk_04170b80.h"

// src: GUESS (confidence: low)
struct BatchVec4_008337a0
{
    // src: GUESS (confidence: low)
    BatchVec4_008337a0(float fX, float fY, float fZ, float fW) : x(fX), y(fY), z(fZ), w(fW) {}
    // src: GUESS (confidence: low)
    BatchVec4_008337a0(const BatchVec4_008337a0& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}

    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
    // src: GUESS (confidence: low)
    float z;
    // src: GUESS (confidence: low)
    float w;
};

// src: GUESS (confidence: low)
class DrawBatchQueue_008337a0
{
public:
    unsigned int BeginBatch(void* pVB, unsigned int uiParam40, unsigned int uiParam44, void* pEffect,
                            void* pTechnique, BatchVec4_008337a0 vColor, float fSortKey, bool bFlag49,
                            // src: GUESS (confidence: low) [0x00833720]
                            bool bFlag48, unsigned int uiParam78);
};

// src: GUESS (confidence: low)
class CmdQueue_008ccd80
{
public:
    // src: GUESS (confidence: low) [0x00832e00]
    void PushEntry(int iEntry, int iValue, short sIndex);
};
// src: GUESS (confidence: low)
class UnkEntryWriter_00833ba0
{
public:
    // src: GUESS (confidence: low) [0x00833ba0]
    int Commit();
};

// src: GUESS (confidence: low)
class HandleUser_0082a0e0
{
public:
    // src: GUESS (confidence: low) [0x0082ca50]
    void AcquireRecord(UnkRecord80_0313de88** ppRecord, unsigned int* puiHandle, short sType);
    // src: GUESS (confidence: low) [0x0082a0e0]
    int ReleaseHandle(unsigned int uiHandle);
};

// src: GUESS (confidence: low)
struct Game_00669660;

// src: GUESS (confidence: low) [0x02ea1430]
extern Game_00669660* g_game_03010570;

// The 128-byte render record as the record builders fill it.
// src: GUESS (confidence: low)
struct RenderRecord_0082ca50
{
    // src: GUESS (confidence: low)
    short m_sType;          // +0x00
    short m_s02;
    // src: GUESS (confidence: low)
    int m_i04;              // +0x04
    // src: GUESS (confidence: low)
    int m_i08;              // +0x08
    // src: GUESS (confidence: low)
    int m_i0c;              // +0x0c
    int m_i10;
    int m_i14;
    // src: GUESS (confidence: low)
    short m_as18[26];       // +0x18
    // src: GUESS (confidence: low)
    short m_as4c[16];       // +0x4c
    char m_pad6c[0x10];
    // src: GUESS (confidence: low)
    unsigned char m_uc7c;   // +0x7c
    char m_pad7d[3];
};

// src: GUESS (confidence: low)
struct State_0057ba00
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    int m_i04;
};

// src: GUESS (confidence: low)
class ResetState8cd490
{
public:
    // src: GUESS (confidence: low) [0x00833510]
    void Reset();
};
// src: GUESS (confidence: low)
class Item_008334e0
{
public:
    // src: GUESS (confidence: low) [0x008334e0]
    void EnqueueAll();
};
// src: GUESS (confidence: medium) [0x00822900]
UnkRecord398_04170b80* __stdcall GetRecord_008bc840(unsigned int index);
// Where in the target to draw.
// src: GUESS (confidence: low)
struct Params_00821c40
{
    float a;
    float b;
    float c;
    float d;
    float e;
    float f;
};
// src: GUESS (confidence: low) [0x00821c40]
void __stdcall SetParams_00821c40(int id, const Params_00821c40* p);
// The sizes in a picture's record.
// src: GUESS (confidence: low)
struct Picture_0057a610
{
    char m_ac000[0x28c];
    // src: GUESS (confidence: low)
    unsigned int m_uiWidth;
    // src: GUESS (confidence: low)
    unsigned int m_uiHeight;
};
// The original calls these two as member functions (it sets ecx); their own files have them as plain stdcall functions.
// src: GUESS (confidence: low)
typedef Picture_0057a610* (__thiscall *GetRecord_0057a610)(Game_00669660*, unsigned int);
// src: GUESS (confidence: low)
typedef void (__thiscall *SetParams_0057a610)(Game_00669660*, int, const Params_00821c40*);
// src: GUESS (confidence: low)
class Shot_0057a610
{
public:
    // src: GUESS (confidence: low) [0x0057a610]
    void Draw(void* pVB, int iTexture);

    // src: GUESS (confidence: low)
    char m_pad00[0x14];
    // src: GUESS (confidence: low)
    DrawBatchQueue_008337a0* m_pQueue;
    int m_i18;
    // src: GUESS (confidence: low)
    int m_iView;
    // src: GUESS (confidence: low)
    char m_pad20[0x1c];
    // src: GUESS (confidence: low)
    unsigned int m_uiWidth;
    // src: GUESS (confidence: low)
    unsigned int m_uiHeight;
    int m_i44;
    // src: GUESS (confidence: low)
    int m_i48;
    int m_i4c;
    // src: GUESS (confidence: low)
    int m_i50;
    // src: GUESS (confidence: low)
    char m_pad54[0x18];
    // src: GUESS (confidence: low)
    State_0057ba00* m_pState;
};

void Shot_0057a610::Draw(void* pVB, int iTexture)
{
    const float fWidth = (float)m_uiWidth;
    const float fHeight = (float)m_uiHeight;
    const float fShape = fWidth / fHeight;
    const Picture_0057a610* pkPicture = ((GetRecord_0057a610)GetRecord_008bc840)(g_game_03010570, iTexture);
    const float fPictureWidth = (float)pkPicture->m_uiWidth;
    const float fPictureHeight = (float)pkPicture->m_uiHeight;
    const float fPictureShape = fPictureWidth / fPictureHeight;
    Params_00821c40 kParams;
    kParams.e = 0.0f;
    kParams.f = 1.0f;
    if (fPictureShape < fShape)
    {
        kParams.a = (fWidth - fPictureShape * fHeight) * 0.5f;
        kParams.b = 0.0f;
        kParams.d = fHeight;
        kParams.c = fWidth - kParams.a * 2.0f;
    }
    else if (fPictureShape > fShape)
    {
        kParams.b = (fHeight - fWidth / fPictureShape) * 0.5f;
        kParams.d = fHeight - kParams.b * 2.0f;
        kParams.c = fWidth;
        kParams.a = 0.0f;
    }
    else
    {
        kParams.a = 0.0f;
        kParams.b = 0.0f;
        kParams.c = fWidth;
        kParams.d = fHeight;
    }
    ((SetParams_0057a610)SetParams_00821c40)(g_game_03010570, m_iView, &kParams);
    reinterpret_cast<ResetState8cd490*>(m_pQueue)->Reset();
    m_pQueue->BeginBatch(pVB, 0, 9, (void*)4, (void*)"FallbackScreenshot", BatchVec4_008337a0(0.0f, 0.0f, 0.0f, 0.0f),
                         1.0f, false, false, m_iView);
    UnkRecord80_0313de88* pRecord;
    unsigned int uiHandle;
    ((HandleUser_0082a0e0*)g_game_03010570)->AcquireRecord(&pRecord, &uiHandle, 0x21);
    ((RenderRecord_0082ca50*)pRecord)->m_i0c = 2;
    ((RenderRecord_0082ca50*)pRecord)->m_i04 = m_i50;
    ((RenderRecord_0082ca50*)pRecord)->m_i08 = m_i48;
    ((RenderRecord_0082ca50*)pRecord)->m_pad7d[1] = 0;
    ((RenderRecord_0082ca50*)pRecord)->m_uc7c = 3;
    ((RenderRecord_0082ca50*)pRecord)->m_as18[0] = (short)iTexture;
    ((RenderRecord_0082ca50*)pRecord)->m_as4c[0] = 5;
    reinterpret_cast<CmdQueue_008ccd80*>(m_pQueue)->PushEntry(uiHandle, m_pState->m_i04, 0xe);
    ((HandleUser_0082a0e0*)g_game_03010570)->ReleaseHandle(uiHandle);
    reinterpret_cast<UnkEntryWriter_00833ba0*>(m_pQueue)->Commit();
    reinterpret_cast<Item_008334e0*>(m_pQueue)->EnqueueAll();
}
