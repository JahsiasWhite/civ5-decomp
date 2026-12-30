// c5d-cflags: -/EHsc -/GL +/GS-
// c5d-review: __declspec(noalias) on the record's constructor and assignment: the original compiler knew that they don't keep the
// record's address.
// Writes a table of the 2D sounds that play for the debug screen.
#include <vector>
#include <string.h>
#include "FStringA.h"

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
class String_0087da30 : public FStringA
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_0087da30() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~String_0087da30()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header*)m_pszData - 1)->m_iLength; }
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
    // src: GUESS (confidence: low) [0x0045e5f0]
    void Write(int iPosition, int iLength, const char* szText, int iStart);
    // src: GUESS (confidence: low) [0x00422de0]
    String_0087da30& operator=(const char* szText);
    // src: GUESS (confidence: low)
    __forceinline void operator+=(const String_0087da30& kOther)
    {
        Write(GetLength(), kOther.GetLength(), kOther.m_pszData, 0);
    }
};
// An empty text, a copy of its own.
// src: EXE [0x009d1d0b]
extern const char g_szEmpty_009d1d0b[];
// src: GUESS (confidence: low) [0x0045f8c0]
void Format_0087da30(String_0087da30& strTo, const char* szFormat, ...);
// src: GUESS (confidence: low)
class Object_0087da30
{
public:
    // src: GUESS (confidence: low)
    virtual void Destroy(int iFlags);
    // src: GUESS (confidence: low)
    __forceinline void DecRef()
    {
        if (--m_iReferences <= 0)
            Destroy(1);
    }
    int m_iReferences;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class ObjectPtr_0087da30
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~ObjectPtr_0087da30()
    {
        Object_0087da30* p = m_pObject;
        if (p)
        {
            --p->m_iReferences;
            if (p->m_iReferences <= 0)
                p->Destroy(1);
        }
    }
    Object_0087da30* m_pObject;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Record_00875620
{
public:
    // src: GUESS (confidence: low) [0x0086d870]
    __declspec(noalias) Record_00875620();
    // src: GUESS (confidence: low) [0x00875620]
    __declspec(noalias) Record_00875620& operator=(const Record_00875620& kOther);
    int m_iScript;  // src: GUESS (confidence: low)
    char m_ac04[0x14];  // src: GUESS (confidence: low)
    int m_iVariation;  // src: GUESS (confidence: low)
    bool m_bLoaded;  // src: GUESS (confidence: low)
    int m_ai20[3];  // src: GUESS (confidence: low)
    ObjectPtr_0087da30 m_pObject;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Record_00884630
{
public:
    // src: GUESS (confidence: low) [0x0086d8d0]
    Record_00884630();
    // src: GUESS (confidence: low) [0x0086e190]
    ~Record_00884630();
    char m_ac00[0x94];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    String_0087da30* GetName() { return (String_0087da30*)&m_pszName; }
    const char* m_pszName;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class RecordOwner_008846c0
{
public:
    // src: GUESS (confidence: low) [0x008846c0]
    bool GetRecord(Record_00884630& kRecord);
};
// src: GUESS (confidence: low)
struct Script_0087da30
{
    int m_i00;  // src: GUESS (confidence: low)
    int m_iId;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Sound_008749f0
{
public:
    // src: GUESS (confidence: low) [0x008749f0]
    float GetVolume();
    int m_i00;  // src: GUESS (confidence: low)
    int m_iKind;  // src: GUESS (confidence: low)
    char m_ac08[0x14];  // src: GUESS (confidence: low)
    char m_acRecord[0x30];  // src: GUESS (confidence: low)
    RecordOwner_008846c0* m_pData;  // src: GUESS (confidence: low)
    char m_ac50[0x54];  // src: GUESS (confidence: low)
    Script_0087da30* m_pScript;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Voices_0087da30
{
    int m_i00;  // src: GUESS (confidence: low)
    int m_iAllocated;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Engine_00665d50
{
public:
    // src: GUESS (confidence: low) [0x0086bf80]
    bool IsInitialized() const;
    // src: GUESS (confidence: low) [0x0086db70]
    const char* GetDeviceName(int iScript, bool bFull);
    char m_ac000[0x9c];  // src: GUESS (confidence: low)
    Voices_0087da30* m_pVoices;  // src: GUESS (confidence: low)
    char m_ac0a0[0x9bc];  // src: GUESS (confidence: low)
    std::vector<Sound_008749f0*> m_kSounds2D;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_00665d50* g_pkEngine_00665d50;

// src: GUESS (confidence: low)
class Report_0087da30
{
public:
    // src: GUESS (confidence: low) [0x0087da30]
    void Write(String_0087da30& kOut);
    int m_ai00[3];  // src: GUESS (confidence: low)
    int m_iUsed;  // src: GUESS (confidence: low)
};

void Report_0087da30::Write(String_0087da30& kOut)
{
    Engine_00665d50* pEngine = g_pkEngine_00665d50;
    if (pEngine != 0 && pEngine->IsInitialized())
    {
        String_0087da30 strLine;
        Record_00875620 kRecord;
        kOut = "AUDIO: 2D SOUNDS\n----------------\n\n";
        Format_0087da30(strLine, "--------Stats--------\n");
        kOut += strLine;
        Format_0087da30(strLine, "2D Voices Allocated = %d\n", pEngine->m_pVoices->m_iAllocated);
        kOut += strLine;
        Format_0087da30(strLine, "2D Used = %d\n", m_iUsed);
        kOut += strLine;
        Format_0087da30(strLine, "----------------\n\n");
        kOut += strLine;
        Format_0087da30(strLine, "--------2D Sounds--------\n");
        kOut += strLine;
        Format_0087da30(strLine, "----ScriptId----Filename-----------------Variation----Volume----\n");
        kOut += strLine;
        for (std::vector<Sound_008749f0*>::iterator it = pEngine->m_kSounds2D.begin(); it != pEngine->m_kSounds2D.end(); ++it)
        {
            String_0087da30 strName;
            strName.Assign(0, g_szEmpty_009d1d0b, 0);
            Sound_008749f0* pSound = *it;
            if (pSound == 0 || pSound->m_iKind == 2 || pSound->m_iKind == 3)
                continue;
            kRecord = (const Record_00875620&)pSound->m_acRecord;
            if (kRecord.m_bLoaded)
            {
                if (pSound->m_pData != 0)
                {
                    Record_00884630 kData;
                    pSound->m_pData->GetRecord(kData);
                    const String_0087da30& strFile = *kData.GetName();
                    strName.Assign(strFile.GetLength(), strFile.m_pszData, 0);
                }
            }
            else
                strName = pEngine->GetDeviceName(kRecord.m_iScript, false);
            const int iScript = pSound->m_pScript != 0 ? pSound->m_pScript->m_iId : -1;
            const char* szName = strName.m_pszData;
            Format_0087da30(strLine, "%12d    %-21s    %9d    %6.2f\n", iScript, szName, kRecord.m_iVariation,
                            pSound->GetVolume());
            kOut += strLine;
        }
    }
}
