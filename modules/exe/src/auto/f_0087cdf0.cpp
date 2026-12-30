// c5d-cflags: -/EHsc -/GL
// c5d-review: __declspec(noalias) on Record_00875620's constructor and assignment and on GetDeviceName stands in for what the
// original whole-program build knew by itself: that they leave the caller's other locals alone.
// Describes the sounds in the world that are playing now as text: how many voices there are, and each sound with its
// script, volume and distances.
#include <string.h>
#include "FStringA.h"

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
class SaveString_007975e0 : public FStringA
{
public:
    // src: GUESS (confidence: low)
    __forceinline SaveString_007975e0() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~SaveString_007975e0()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x0045f8c0]
    void Format(const char* szFormat, ...);
    // src: GUESS (confidence: low) [0x0045e5f0]
    void Insert(int iIndex, int iCount, const char* szText, int iUnknown);
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);

    // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    __forceinline const char* GetText() const { return m_pszData; }
    __forceinline int GetLength() const { return ((const Header*)m_pszData - 1)->m_iLength; }
    // src: GUESS (confidence: low)
    __forceinline void Set(const SaveString_007975e0& kOther) { Assign(kOther.GetLength(), kOther.m_pszData, 0); }
    // src: GUESS (confidence: low)
    __forceinline void Set(const char* szText) { Assign(szText != 0 ? (int)strlen(szText) : 0, szText, 0); }
    // src: GUESS (confidence: low)
    __forceinline void Append(const SaveString_007975e0& kOther) { Insert(GetLength(), kOther.GetLength(),
            kOther.m_pszData, 0); }
    // src: GUESS (confidence: low)
    __forceinline void Append(const char* szText) { Insert(GetLength(), strlen(szText), szText, 0); }
};

// src: GUESS (confidence: low)
class RefCounted_00875620
{
public:
    // src: GUESS (confidence: low)
    virtual void Destroy(int iFlags);
    void AddRef() { ++m_iRefCount; }
    void Release()
    {
        if (--m_iRefCount <= 0)
            Destroy(1);
    }

    // src: GUESS (confidence: low)
    int m_iRefCount;                // +0x4
};

// src: GUESS (confidence: low)
template <class T> class RefPtr_00875620
{
public:
    // src: GUESS (confidence: low)
    RefPtr_00875620& operator=(const RefPtr_00875620& kOther)
    {
        if (m_p != kOther.m_p)
        {
            if (kOther.m_p)
                kOther.m_p->AddRef();
            m_p = kOther.m_p;
            if (m_p)
                m_p->Release();
        }
        return *this;
    }

    // src: GUESS (confidence: low)
    __forceinline ~RefPtr_00875620()
    {
        T* p = m_p;
        if (p)
        {
            --p->m_iRefCount;
            if (p->m_iRefCount <= 0)
                p->Destroy(1);
        }
    }
    T* m_p;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Record_00875620
{
public:
    __declspec(noalias) Record_00875620();  // src: GUESS (confidence: low) [0x0086d870]
    // src: GUESS (confidence: low)
    __forceinline ~Record_00875620() {}
    // src: GUESS (confidence: low) [0x00875620]
    __declspec(noalias) Record_00875620& operator=(const Record_00875620& kOther);

    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    int m_i04;
    // src: GUESS (confidence: low)
    int m_i08;
    // src: GUESS (confidence: low)
    bool m_b0c;
    // src: GUESS (confidence: low)
    bool m_b0d;
    // src: GUESS (confidence: low)
    float m_f10;
    // src: GUESS (confidence: low)
    float m_f14;
    // src: GUESS (confidence: low)
    int m_i18;
    // src: GUESS (confidence: low)
    bool m_b1c;
    // src: GUESS (confidence: low)
    int m_i20;
    // src: GUESS (confidence: low)
    int m_i24;
    // src: GUESS (confidence: low)
    int m_i28;
    // src: GUESS (confidence: low)
    RefPtr_00875620<RefCounted_00875620> m_pShared;     // +0x2c
};

// src: GUESS (confidence: low)
class Text_00422de0
{
public:
    Text_00422de0& operator=(const char* szText);  // src: GUESS (confidence: low) [0x00422de0]
};

// src: GUESS (confidence: low)
class Fieldc0Holder_009061b0
{
public:
    char GetFieldc0() const;  // src: GUESS (confidence: low) [0x0086bf80]
};
// src: GUESS (confidence: low)
class Engine_0086db70
{
public:
    // src: GUESS (confidence: low) [0x0086db70]
    __declspec(noalias) const char* GetDeviceName(int iDevice, bool bDefault);
};
// src: GUESS (confidence: low)
class Unk_00919af0
{
public:
    bool GetPair(float* pfFirst, float* pfSecond);  // src: GUESS (confidence: low) [0x0087f990]
};
// src: GUESS (confidence: low)
struct Voice_0087cdf0
{
    int m_i00;
    int m_iId;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Sound_008749f0
{
public:
    float GetVolume();  // src: GUESS (confidence: low) [0x008749f0]
    int m_ai00[7];
    Record_00875620 m_kState;    // +0x1c, src: GUESS (confidence: low)
    int m_ai4c[22];
    Voice_0087cdf0* m_pkVoice;   // +0xa4, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Settings_0087cdf0
{
    int m_ai00[3];
    int m_iVoices;  // +0x0c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Engine_00665d50
{
public:
    char m_ac000[0x9c];
    Settings_0087cdf0* m_pkSettings;  // +0x9c, src: GUESS (confidence: low)
    char m_ac0a0[0x9d0];
    Sound_008749f0** m_ppkFirst;      // +0xa70, src: GUESS (confidence: low)
    Sound_008749f0** m_ppkLast;       // +0xa74, src: GUESS (confidence: low)
    int m_ai78[2];
    float m_fUnitsPerMeter;           // +0xa80, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_00665d50* g_pkEngine_00665d50;
// An empty text, a copy of its own.
// src: EXE [0x009d1d0e]
extern const char g_szEmpty_009d1d0e[];

// src: GUESS (confidence: low)
class SoundList_0087cdf0
{
public:
    void Describe(SaveString_007975e0& strOut);  // src: GUESS (confidence: low) [0x0087cdf0]
    int m_ai00[4];
    int m_iUsed;  // +0x10, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x0087cdf0]
void SoundList_0087cdf0::Describe(SaveString_007975e0& strOut)
{
    Engine_00665d50* const pkEngine = g_pkEngine_00665d50;
    if (pkEngine == 0 || !((Fieldc0Holder_009061b0*)pkEngine)->GetFieldc0())
        return;

    SaveString_007975e0 strLine;
    Record_00875620 kState;
    (Text_00422de0&)strOut = "AUDIO: 3D SOUNDS\n----------------\n\n";
    strLine.Format("--------Stats-------------\n");
    strOut.Append(strLine);
    strLine.Format("3D Voices Allocated = %d\n", pkEngine->m_pkSettings->m_iVoices);
    strOut.Append(strLine);
    strLine.Format("3D Used = %d\n", m_iUsed);
    strOut.Append(strLine);
    strLine.Format("--------------------------\n\n");
    strOut.Append(strLine);
    strLine.Format("                                                           | Distance in tiles |\n"
                   "-ScriptId----Filename-----------------Variation----Volume--|-Min---Max---------|\n");
    strOut.Append(strLine);
    for (Sound_008749f0** ppkSound = pkEngine->m_ppkFirst; ppkSound != pkEngine->m_ppkLast; ++ppkSound)
    {
        SaveString_007975e0 strName;
        strName.Assign(0, g_szEmpty_009d1d0e, 0);
        Sound_008749f0* const pkSound = *ppkSound;
        if (pkSound == 0)
            continue;
        kState = pkSound->m_kState;
        strName.Set(((Engine_0086db70*)pkEngine)->GetDeviceName(kState.m_i00, false));
        int iVoice;
        if (pkSound->m_pkVoice)
            iVoice = pkSound->m_pkVoice->m_iId;
        else
            iVoice = -1;
        float fInner;
        float fOuter;
        ((Unk_00919af0*)pkSound)->GetPair(&fInner, &fOuter);
        strLine.Format(" %8d    %-21s    %9d    %6.2f    %2f    %2f\n", iVoice, strName.GetText(), kState.m_i18,
                       pkSound->GetVolume(), fInner * (1.0f / pkEngine->m_fUnitsPerMeter),
                           fOuter * (1.0f / pkEngine->m_fUnitsPerMeter));
        strOut.Append(strLine);
    }
}
