extern "C" {
// src: LIB
__declspec(dllimport) void* __stdcall AIL_stream_sample_handle(void* stream);
}

// src: GUESS (confidence: low) [0x00886210]
struct SampleSlot_00886210 {
    int m_iId;
    void* m_hSample;
    int m_iPad;
};

// src: GUESS (confidence: low) [0x00886210]
struct StreamSlot_00886210 {
    int m_iId;
    void* m_hStream;
    char m_pad[0x24c - 8];
};

// src: GUESS (confidence: low) [0x00886210]
class SoundSystem_00886210 {
public:
    int m_iUnk0;
    int m_iNumSamplesA;
    int m_iUnk8;
    int m_iNumSamplesB;
    char m_pad10[0x54 - 0x10];
    SampleSlot_00886210* m_pSamplesA;
    SampleSlot_00886210* m_pSamplesB;
    StreamSlot_00886210* m_pStreamsA;
    StreamSlot_00886210* m_pStreamsB;

    // src: GUESS (confidence: low) [0x00886210]
    void* GetStreamA(int i) { return m_pStreamsA[i].m_hStream; }
    // src: GUESS (confidence: low) [0x00886210]
    void* GetStreamB(int i) { return m_pStreamsB[i].m_hStream; }

    // src: GUESS (confidence: medium) [0x00886210]
    void* GetSampleHandle(int iType, int iIndex);
};

// src: GUESS (confidence: medium) [0x00886210]
void* SoundSystem_00886210::GetSampleHandle(int iType, int iIndex) {
    switch (iType) {
    case 0:
        if (iIndex >= 0 && iIndex <= m_iNumSamplesA) {
            return m_pSamplesA[iIndex].m_hSample;
        }
        break;
    case 1:
        if (iIndex >= 0 && iIndex <= m_iNumSamplesB) {
            return m_pSamplesB[iIndex].m_hSample;
        }
        break;
    case 2:
        return AIL_stream_sample_handle(GetStreamA(iIndex));
    case 3:
        return AIL_stream_sample_handle(GetStreamB(iIndex));
    }
    return 0;
}
