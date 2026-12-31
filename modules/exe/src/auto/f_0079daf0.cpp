// c5d-cflags: -/EHsc -/GL
// Unpacks a command's argument, a number, and calls the handler.

// src: GUESS (confidence: low)
struct CommandArgs_0079da40
{
    // src: GUESS (confidence: low)
    __forceinline bool Read(float& fValue)
    {
        if (m_uiLeft < sizeof(float))
        {
            m_uiLeft = 0;
            return false;
        }
        *(int*)&fValue = *(const int*)m_pcData;
        m_uiLeft -= sizeof(float);
        m_pcData += sizeof(float);
        return true;
    }

    const char* m_pcData;    // src: GUESS (confidence: low)
    unsigned int m_uiLeft;   // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class MessageTarget_0079daf0
{
public:
    typedef void (MessageTarget_0079daf0::*Handler)(float fValue);
    // src: GUESS (confidence: low) [0x0079daf0]
    void Dispatch(Handler pfnHandler, CommandArgs_0079da40& kArgs);
};

void MessageTarget_0079daf0::Dispatch(Handler pfnHandler, CommandArgs_0079da40& kArgs)
{
    float fValue;
    if (kArgs.Read(fValue))
        (this->*pfnHandler)(fValue);
}
