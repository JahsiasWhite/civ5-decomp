// c5d-cflags: -/EHsc -/GL
// Looks for the next texture that is bigger than wanted and not unpacked yet, gets the places its parts go to ready,
// and starts the job that unpacks it.

// src: GUESS (confidence: low)
class FJobSetImpl
{
public:
    // src: GUESS (confidence: medium) [0x00468fc0]
    void Wait();
};
// src: GUESS (confidence: medium) [0x00469180]
void AddJobToSet(void* pvJob, FJobSetImpl* pkSet, const char* szName, int iPriority);
// src: GUESS (confidence: low)
class TempHeap
{
public:
    // src: GUESS (confidence: low) [0x00476ab0]
    unsigned char* Allocate(unsigned int uiSize);
};
// src: GUESS (confidence: low)
struct LockState_00829c50
{
    // src: GUESS (confidence: low) [0x00476b30]
    void Release(int iAddress);
};
// src: GUESS (confidence: low)
class TempHeap_00459e00;
// src: GUESS (confidence: low) [0x06027810]
extern TempHeap_00459e00 g_kTempHeap_00459e00;

// src: GUESS (confidence: low)
struct RecordView_005852a0
{
    char m_ac000[0x28c];  // src: GUESS (confidence: low)
    unsigned int m_uiWidth;   // +0x28c, src: GUESS (confidence: low)
    unsigned int m_uiHeight;  // +0x290, src: GUESS (confidence: low)
    int m_ai294[2];  // src: GUESS (confidence: low)
    unsigned int m_uiBytes;   // +0x29c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Game_00669660
{
public:
    // src: GUESS (confidence: low) [0x00822900]
    RecordView_005852a0* GetRecord_00822900(unsigned int uiId);
};
// src: GUESS (confidence: low)
class Textures_0044d0f0;
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_0044d0f0* g_pkTextures_0044d0f0;

// src: GUESS (confidence: low)
struct Layout_0057cd30
{
    int m_ai00[3];  // src: GUESS (confidence: low)
    unsigned int m_uiLevels;      // +0x0c, src: GUESS (confidence: low)
    int m_ai10[7];  // src: GUESS (confidence: low)
    unsigned int m_uiHalfLevels;  // +0x2c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Entry_0057cd30
{
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetTexture() const { return m_uiTexture; }
    unsigned int m_uiTexture;    // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    int m_i0c;  // src: GUESS (confidence: low)
    Layout_0057cd30* m_pkLayout;  // +0x10, src: GUESS (confidence: low)
    char m_ac14[0x8c];  // src: GUESS (confidence: low)
};
// The job's own data.
// src: GUESS (confidence: low)
struct Job_0057cd30
{
    int m_ai00[4];  // src: GUESS (confidence: low)
    Entry_0057cd30* m_pkEntry;   // +0x607c, src: GUESS (confidence: low)
    unsigned char* m_pucBuffer;  // +0x6080, src: GUESS (confidence: low)
    int m_i6084;  // src: GUESS (confidence: low)
    int m_i6088;  // src: GUESS (confidence: low)
    int m_aiViews[12];           // +0x608c, src: GUESS (confidence: low)
    int m_i60bc;  // src: GUESS (confidence: low)
    int m_i60c0;  // src: GUESS (confidence: low)
    int m_i60c4;  // src: GUESS (confidence: low)
    int m_i60c8;  // src: GUESS (confidence: low)
    bool m_b60cc;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Renderer_0057cc50
{
public:
    // src: GUESS (confidence: low) [0x0057cc50]
    int GetView(int iWidth, int iHeight);
    // src: GUESS (confidence: low) [0x0057cd30]
    void StartNext(Entry_0057cd30* pkEntry, Entry_0057cd30* pkEnd, int iMinShift, int iArgument);
    char m_ac0000[0x18];  // src: GUESS (confidence: low)
    int m_i18;  // src: GUESS (confidence: low)
    char m_ac001c[0x6050];  // src: GUESS (confidence: low)
    Job_0057cd30 m_kJob;  // +0x606c, src: GUESS (confidence: low)
    int m_i60d0;          // the job set, src: GUESS (confidence: low)
    bool m_bBusy;         // +0x60d4, src: GUESS (confidence: low)
    int m_i60d8;  // src: GUESS (confidence: low)
    int m_i60dc;  // src: GUESS (confidence: low)
    int m_ai60e0[3];  // src: GUESS (confidence: low)
    int m_i60ec;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
static __forceinline unsigned int GetWidth_0057cd30(const RecordView_005852a0* pkRecord) { return pkRecord->m_uiWidth; }

void Renderer_0057cc50::StartNext(Entry_0057cd30* pkEntry, Entry_0057cd30* pkEnd, int iMinShift, int iArgument)
{
    if (m_bBusy)
        ((FJobSetImpl*)&m_i60d0)->Wait();
    m_bBusy = false;
    if (m_kJob.m_pucBuffer)
    {
        ((LockState_00829c50*)&g_kTempHeap_00459e00)->Release((int)m_kJob.m_pucBuffer);
        m_kJob.m_pucBuffer = 0;
    }
    for (; pkEntry != pkEnd; ++pkEntry)
    {
        if (pkEntry->m_i04 == 0 && pkEntry->m_i0c == 0)
            continue;
        RecordView_005852a0* pkRecord = ((Game_00669660*)g_pkTextures_0044d0f0)->GetRecord_00822900(pkEntry->GetTexture());
        unsigned int uiSmaller = pkRecord->m_uiWidth < pkRecord->m_uiHeight ? pkRecord->m_uiWidth
            : pkRecord->m_uiHeight;
        if (uiSmaller <= (unsigned int)(1 << iMinShift))
            continue;

        m_bBusy = true;
        m_kJob.m_b60cc = true;
        m_kJob.m_pkEntry = pkEntry;
        m_kJob.m_i60c8 = iArgument;
        if (pkEntry->m_i0c != 0)
        {
            m_kJob.m_i6084 = m_i60ec;
            unsigned int uiHalfLevels = pkEntry->m_pkLayout->m_uiHalfLevels;
            for (unsigned int i = 0; i < pkEntry->m_pkLayout->m_uiLevels; ++i)
            {
                unsigned int uiWidth = ((pkRecord->m_uiWidth - 1) >> i) + 1;
                unsigned int uiHeight = ((pkRecord->m_uiHeight - 1) >> i) + 1;
                if (i < uiHalfLevels)
                    uiWidth >>= 1;
                m_kJob.m_aiViews[i] = GetView(uiWidth, uiHeight);
            }
            int iColumns = GetWidth_0057cd30(pkRecord) >> 4;
            int iRows = (pkRecord->m_uiHeight >> 4) * 2 - 1;
            m_kJob.m_i6088 = GetView(iColumns, iRows);
            m_kJob.m_i60bc = m_i18;
            m_kJob.m_i60c0 = m_i60d8;
            m_kJob.m_i60c4 = m_i60dc;
            m_kJob.m_pucBuffer = 0;
        }
        else
        {
            unsigned char* pucBuffer;
            do
                pucBuffer = ((TempHeap*)&g_kTempHeap_00459e00)->Allocate(pkRecord->m_uiBytes);
            while (!pucBuffer);
            m_kJob.m_pucBuffer = pucBuffer;
        }
        AddJobToSet(&m_kJob, (FJobSetImpl*)&m_i60d0, "Texture Decompress", 0);
        return;
    }
}
