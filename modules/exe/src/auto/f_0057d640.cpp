// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Goes on with a film's pictures: waits for the one that is being unpacked, puts it on the screen, and starts the next one.
// Without a film the screen is only cleared. Answers false when the film starts again.
#include <string.h>
#include "Unk_0313de88.h"

// "Clear". The program holds this text more than once.
// src: EXE [0x0095d2ac]
extern const char g_szClear_0095d2ac[];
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
    // src: GUESS (confidence: low)
    unsigned int BeginBatch(void* pVB, unsigned int uiParam40, unsigned int uiParam44, void* pEffect, void* pTechnique,
                            BatchVec4_008337a0 vColor, float fSortKey, bool bFlag49,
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
struct RenderRecord_0057d640
{
    // src: GUESS (confidence: low)
    short m_sType;          // +0x00
    short m_s02;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    int m_i04;              // +0x04
    // src: GUESS (confidence: low)
    int m_i08;              // +0x08
    // src: GUESS (confidence: low)
    int m_i0c;              // +0x0c
    int m_i10;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    short m_as18[26];       // +0x18
    // src: GUESS (confidence: low)
    short m_as4c[16];       // +0x4c
    char m_pad6c[0x10];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    unsigned char m_uc7c;   // +0x7c
    char m_c7d;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    unsigned char m_uc7e;   // +0x7e
    char m_c7f;  // src: GUESS (confidence: low)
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
// src: GUESS (confidence: low)
class FJobSetImpl
{
public:
    // src: GUESS (confidence: medium) [0x00468fc0]
    void Wait();
};
// src: GUESS (confidence: low)
struct Entry_0057cd30
{
    unsigned int m_uiTexture;  // src: GUESS (confidence: low)
    char m_ac04[0x9c];         // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct List_0057d640
{
    // src: GUESS (confidence: low)
    __forceinline Entry_0057cd30* GetBegin() const { return m_pkItems; }
    // src: GUESS (confidence: low)
    __forceinline Entry_0057cd30* GetEnd() const { return m_pkItems + m_uiCount; }
    Entry_0057cd30* m_pkItems;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;     // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Film_0057d640
{
    char m_ac000[0x858];  // src: GUESS (confidence: low)
    List_0057d640 m_kPictures;  // +0x858, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct State_0057d640
{
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
};
// The picture that is being unpacked.
// src: GUESS (confidence: low)
class Image_0057a580
{
public:
    // src: GUESS (confidence: low) [0x0057a580]
    void Upload();

    int m_ai00[4];  // src: GUESS (confidence: low)
    Entry_0057cd30* m_pkEntry;  // +0x10, src: GUESS (confidence: low)
    char m_ac14[0x50];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Renderer_0057cc50
{
public:
    // src: GUESS (confidence: low) [0x0057cd30]
    void StartNext(Entry_0057cd30* pkEntry, Entry_0057cd30* pkEnd, int iMinShift, int iArgument);
    // src: GUESS (confidence: low) [0x0057d640]
    bool ShowNext_0057d640(Film_0057d640* pkFilm, void* pvTarget);

    char m_ac0000[0x14];  // src: GUESS (confidence: low)
    DrawBatchQueue_008337a0* m_pkQueue;  // +0x14, src: GUESS (confidence: low)
    char m_ac0018[8];  // src: GUESS (confidence: low)
    unsigned int m_uiStates;             // +0x20, src: GUESS (confidence: low)
    char m_ac0024[0x6048];  // src: GUESS (confidence: low)
    Image_0057a580 m_kImage;             // +0x606c, src: GUESS (confidence: low)
    int m_i60d0;                         // the job set, src: GUESS (confidence: low)
    int m_ai60d4[2];  // src: GUESS (confidence: low)
    State_0057d640* m_pkState;           // +0x60dc, src: GUESS (confidence: low)
};

bool Renderer_0057cc50::ShowNext_0057d640(Film_0057d640* pkFilm, void* pvTarget)
{
    if (!pkFilm)
    {
        reinterpret_cast<ResetState8cd490*>(m_pkQueue)->Reset();
        m_pkQueue->BeginBatch(pvTarget, 0, 9, (void*)4, (void*)g_szClear_0095d2ac,
                              BatchVec4_008337a0(0.7f, 0.7f, 0.7f, 1.0f), 1.0f, false, false, m_uiStates);
        reinterpret_cast<UnkEntryWriter_00833ba0*>(m_pkQueue)->Commit();
        reinterpret_cast<Item_008334e0*>(m_pkQueue)->EnqueueAll();
        return true;
    }
    ((FJobSetImpl*)&m_i60d0)->Wait();
    m_kImage.Upload();
    UnkRecord80_0313de88* pRecord;
    unsigned int uiHandle;
    ((HandleUser_0082a0e0*)g_game_03010570)->AcquireRecord(&pRecord, &uiHandle, 0x40);
    ((RenderRecord_0057d640*)pRecord)->m_i0c = 2;
    ((RenderRecord_0057d640*)pRecord)->m_i04 = 1;
    ((RenderRecord_0057d640*)pRecord)->m_i08 = 1;
    ((RenderRecord_0057d640*)pRecord)->m_uc7c = 1;
    ((RenderRecord_0057d640*)pRecord)->m_as18[0] = (short)m_kImage.m_pkEntry->m_uiTexture;
    // The record has room for more marks like this one.
    memset(&((RenderRecord_0057d640*)pRecord)->m_uc7e, 1, 1);
    ((RenderRecord_0057d640*)pRecord)->m_as4c[0] = 9;
    reinterpret_cast<ResetState8cd490*>(m_pkQueue)->Reset();
    m_pkQueue->BeginBatch(pvTarget, 0, 9, 0, (void*)"Decompression Test",
                          BatchVec4_008337a0(0.0f, 0.0f, 0.0f, 0.0f), 1.0f, false, false, 0);
    reinterpret_cast<CmdQueue_008ccd80*>(m_pkQueue)->PushEntry(uiHandle, m_pkState->m_i04, 2);
    reinterpret_cast<UnkEntryWriter_00833ba0*>(m_pkQueue)->Commit();
    reinterpret_cast<Item_008334e0*>(m_pkQueue)->EnqueueAll();
    ((HandleUser_0082a0e0*)g_game_03010570)->ReleaseHandle(uiHandle);
    bool bAgain = false;
    m_kImage.m_pkEntry += 1;
    Entry_0057cd30* pkNext = m_kImage.m_pkEntry;
    if (pkNext == pkFilm->m_kPictures.GetEnd())
    {
        pkNext = pkFilm->m_kPictures.GetBegin();
        bAgain = true;
    }
    StartNext(pkNext, pkFilm->m_kPictures.GetEnd(), 0, 0xc);
    return !bAgain;
}
