// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Checks the messages of a player against the recorded ones: once every recorded message of the current part has been
// seen, plays the part and goes on to the next one.
#include <string.h>
#include <vector>
// src: LIB [0x0049a900]
template <> void std::vector<char>::_Insert_n(const_iterator, size_type, const char&);
// src: GUESS (confidence: low)
struct Record_0049b590
{
    // src: GUESS (confidence: low)
    __forceinline Record_0049b590* GetNext() { return (Record_0049b590*)((char*)this + m_iSize); }

    int m_iSize;  // src: GUESS (confidence: low)
    int m_iKind;  // src: GUESS (confidence: low)
    int m_i08;    // src: GUESS (confidence: low)
    int m_iSeen;  // +0x0c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Handler_0049b590
{
    void (*m_pfnHandle)(int* piData, void* pContext);  // src: GUESS (confidence: low)
    void* m_pContext;                                  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Records_0049b590
{
public:
    // src: GUESS (confidence: low) [0x0049b440]
    Record_0049b590* Begin();
    // src: GUESS (confidence: low) [0x0049b490]
    Record_0049b590* End();

    int m_ai00[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0049b590]
struct Dispatcher_0049c700
{
    // Doesn't use its own address; the solved file has it as a plain function.
    // src: GUESS (confidence: low) [0x0049b590]
    void Dispatch(Records_0049b590* pkRecords, const Handler_0049b590* pkHandlers) const;
};
// src: GUESS (confidence: low)
class DoubleBuffer_00499b90
{
public:
    // src: GUESS (confidence: low) [0x00499b90]
    void Flip();
    // src: GUESS (confidence: low)
    __forceinline Records_0049b590* GetPending() { return &m_akRecords[(m_iCurrent - 1) & 1]; }

    Records_0049b590 m_akRecords[2];  // src: GUESS (confidence: low)
    int m_iCurrent;                   // +0x20, src: GUESS (confidence: low)
    unsigned int m_uiMaxSize;         // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct ChunkHeader_0049c700
{
    // src: GUESS (confidence: low)
    __forceinline unsigned __int64 GetTime() const { return *(const unsigned __int64*)&m_uiTimeLow; }

    unsigned int m_uiTimeLow;   // src: GUESS (confidence: low)
    unsigned int m_uiTimeHigh;  // src: GUESS (confidence: low)
    int m_iId;                    // -1 marks the last part, src: GUESS (confidence: low)
    int m_iSize;                  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class ChunkReader_00493bf0
{
public:
    // src: GUESS (confidence: low) [0x00493bf0]
    int Next();

    char m_ac000[0x280];           // src: GUESS (confidence: low)
    ChunkHeader_0049c700 m_kHeader;  // +0x280, src: GUESS (confidence: low)
    char* m_pcBegin;               // +0x290, src: GUESS (confidence: low)
    char* m_pcCursor;              // +0x294, src: GUESS (confidence: low)
    int m_ai298[2];                // src: GUESS (confidence: low)
    unsigned __int64 m_ui64Start;  // +0x2a0, src: GUESS (confidence: low)
    unsigned __int64 m_ui64Passed;  // +0x2a8, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Player_0049c700
{
public:
    // src: GUESS (confidence: low) [0x0049c700]
    void Update();
    // src: GUESS (confidence: low)
    __forceinline const ChunkHeader_0049c700& GetHeader() const
    {
        return m_pkReader->m_kHeader;
    }
    // Hands the collected records to the handlers.
    // src: GUESS (confidence: low)
    __forceinline void Handle(std::vector<char>& kPart)
    {
        Dispatcher_0049c700 kDispatcher;
        kDispatcher.Dispatch((Records_0049b590*)&kPart, m_aakHandlers[m_iCurrent]);
    }
    // True if some of the records have not been seen yet.
    // src: GUESS (confidence: low)
    __forceinline bool HasMissing(const char* pcRecords, int iSize) const
    {
        Record_0049b590* pkRecord = (Record_0049b590*)pcRecords;
        Record_0049b590* const pkLast = (Record_0049b590*)((char*)pkRecord + iSize);
        int iMissing = 0;
        for (; pkRecord != pkLast; pkRecord = pkRecord->GetNext())
        {
            if (pkRecord->m_iSeen == 0)
                ++iMissing;
        }
        return iMissing != 0;
    }

    char m_ac000[0x300];                      // src: GUESS (confidence: low)
    int m_iCurrent;                           // +0x300, src: GUESS (confidence: low)
    int m_i304;                                    // src: GUESS (confidence: low)
    Handler_0049b590 m_aakHandlers[1][0x10];       // +0x308, src: GUESS (confidence: low)
    DoubleBuffer_00499b90 m_akBuffers[6];          // +0x388, src: GUESS (confidence: low)
    int m_i478[2];                                 // src: GUESS (confidence: low)
    ChunkReader_00493bf0* m_pkReader;              // +0x480, src: GUESS (confidence: low)
    std::vector<char> m_kPart;  // +0x484, src: GUESS (confidence: low)
    int m_iId;                                     // +0x494, src: GUESS (confidence: low)
};

void Player_0049c700::Update()
{
    if (m_pkReader->m_kHeader.m_iId != m_iId)
        return;
    m_akBuffers[m_iCurrent].Flip();
    Records_0049b590* const pkRecords = m_akBuffers[m_iCurrent].GetPending();
    if (pkRecords == 0)
        return;
    Record_0049b590* const pkFirst = pkRecords->Begin();
    bool bDone = pkFirst == pkRecords->End();
    ChunkHeader_0049c700 kHeader = m_pkReader->m_kHeader;
    char* pcCursor = m_pkReader->m_pcCursor;
    while (kHeader.m_iId != -1 && !bDone)
    {
        if (kHeader.m_iSize != 0 && kHeader.m_iId == m_iId)
        {
            Record_0049b590* pkRecord = (Record_0049b590*)pcCursor;
            Record_0049b590* const pkLast = (Record_0049b590*)((char*)pkRecord + kHeader.m_iSize);
            for (; pkRecord != pkLast && !bDone; pkRecord = pkRecord->GetNext())
            {
                if (pkRecord->m_iSeen != 0)
                    continue;
                Record_0049b590* pkMessage = pkRecords->Begin();
                Record_0049b590* const pkEnd = pkRecords->End();
                int iOthers = 0;
                for (; pkMessage != pkEnd; pkMessage = pkMessage->GetNext())
                {
                    if (pkMessage->m_iSeen == 0)
                    {
                        if (memcmp(pkMessage, pkRecord, pkMessage->m_iSize) == 0)
                        {
                            pkMessage->m_iSeen = 1;
                            pkRecord->m_iSeen = 1;
                        }
                        else
                            ++iOthers;
                    }
                }
                if (iOthers == 0)
                    bDone = true;
            }
        }
        pcCursor += kHeader.m_iSize;
        kHeader = *(const ChunkHeader_0049c700*)pcCursor;
        pcCursor += sizeof(ChunkHeader_0049c700);
    }
    ChunkReader_00493bf0* const pkReader = m_pkReader;
    const ChunkHeader_0049c700 kNow = GetHeader();
    if (HasMissing(m_pkReader->m_pcCursor, kNow.m_iSize))
        return;
    if (kNow.GetTime() > pkReader->m_ui64Passed + pkReader->m_ui64Start)
        return;
    if (kNow.m_iSize != 0)
    {
        std::vector<char>& kPart = m_kPart;
        unsigned int uiOld = kPart.size();
        kPart.insert(kPart.begin() + uiOld, (unsigned int)kNow.m_iSize, '\0');
        memcpy(&kPart[0] + uiOld, m_pkReader->m_pcCursor, kNow.m_iSize);
        Handle(kPart);
        kPart.clear();
    }
    m_pkReader->Next();
}
