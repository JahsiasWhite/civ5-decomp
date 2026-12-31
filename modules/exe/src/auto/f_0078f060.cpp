// c5d-cflags: -/EHsc -/GL
// An event handler of the music: goes on with the entry that the event names.

// src: GUESS (confidence: low)
struct MusicEvent_0078f060
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    int m_iEntry;
};
// src: GUESS (confidence: low)
class HandlerSet_0078f220
{
public:
    // src: GUESS (confidence: low) [0x0078f060]
    void OnEvent_0078f060(int iArg);
    // src: GUESS (confidence: low) [0x0078ee80]
    void SelectEntry_0078ee80(int iEntry);
};

void HandlerSet_0078f220::OnEvent_0078f060(int iArg)
{
    SelectEntry_0078ee80(((const MusicEvent_0078f060*)iArg)->m_iEntry);
}
