// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// The size of the map, from a message.

// src: GUESS (confidence: low)
struct SizeMessage_005cc710
{
    short m_sColumns;  // src: GUESS (confidence: low)
    short m_sRows;     // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Target_005cc710
{
public:
    // src: GUESS (confidence: low) [0x005cc710]
    void OnSize(const SizeMessage_005cc710* pkMessage);

private:
    // src: GUESS (confidence: low)
    __forceinline void SetSize(int iColumns, int iRows)
    {
        m_iColumns = iColumns;
        m_iRows = iRows;
    }

    char m_ac00[0x3c];
    int m_iColumns;  // +0x3c, src: GUESS (confidence: low)
    int m_iRows;     // +0x40, src: GUESS (confidence: low)
};

void Target_005cc710::OnSize(const SizeMessage_005cc710* pkMessage)
{
    SetSize(pkMessage->m_sColumns, pkMessage->m_sRows);
}
