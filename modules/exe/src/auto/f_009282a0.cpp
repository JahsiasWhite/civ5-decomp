// c5d-cflags: -/EHsc
// Global objects with a constructor of their own and nothing to clean up: the start-up code only calls it.

// src: GUESS (confidence: low)
class SystemReport_004a06f0
{
public:
    // src: GUESS (confidence: low) [0x004a06f0]
    SystemReport_004a06f0();

private:
    int m_ai00[1];  // its real size is not known here
};
// src: GUESS (confidence: low) [0x00b4a440]
SystemReport_004a06f0 g_kReport_00b4a440;
// src: GUESS (confidence: low) [0x00b4c450]
SystemReport_004a06f0 g_kReport_00b4c450;

// src: GUESS (confidence: low)
class TuningSettings_004fc960
{
public:
    // src: GUESS (confidence: low) [0x004fc960]
    TuningSettings_004fc960();

private:
    int m_ai00[1];  // its real size is not known here
};
// src: GUESS (confidence: low) [0x02bf53b0]
TuningSettings_004fc960 g_kSettings_02bf53b0;

// src: GUESS (confidence: low)
class Buffers_00851060
{
public:
    // src: GUESS (confidence: low) [0x00851060]
    Buffers_00851060();

private:
    int m_ai00[1];  // its real size is not known here
};
// src: GUESS (confidence: low) [0x05df4818]
Buffers_00851060 g_kBuffers_05df4818;
