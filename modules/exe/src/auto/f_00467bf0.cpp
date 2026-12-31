// Sets a log file's flags.

// src: GUESS (confidence: medium)
class FLogFile_004681a0
{
public:
    // src: GUESS (confidence: medium) [0x00467bf0]
    void SetFlags(unsigned int uiFlags);

private:
    void* m_pVtbl;
    unsigned int m_uiFlags;  // src: GUESS (confidence: medium)
};

void FLogFile_004681a0::SetFlags(unsigned int uiFlags)
{
    m_uiFlags = uiFlags;
}
