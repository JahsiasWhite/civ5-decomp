// c5d-cflags: -/EHsc
// Reads the text of a message and gives it to the handler.
#include <string.h>

// src: GUESS (confidence: low)
struct MessageReader_0079f000
{
    // src: GUESS (confidence: low)
    bool ReadString(const char*& szText)
    {
        szText = m_pcCursor;
        unsigned int uiSize = strlen(szText) + 1;
        if (uiSize > m_uiRemaining)
        {
            m_uiRemaining = 0;
            return false;
        }
        m_uiRemaining -= uiSize;
        m_pcCursor = szText + uiSize;
        return true;
    }

    const char* m_pcCursor;      // src: GUESS (confidence: low)
    unsigned int m_uiRemaining;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class MessageHandler_0079f000
{
public:
    typedef void (MessageHandler_0079f000::*Handler)(const char*);

    // src: GUESS (confidence: low) [0x0079f000]
    void Dispatch(Handler pfnHandler, MessageReader_0079f000& kReader);

private:
    int m_i00;  // src: GUESS (confidence: low)
};

void MessageHandler_0079f000::Dispatch(Handler pfnHandler, MessageReader_0079f000& kReader)
{
    const char* szText;
    if (kReader.ReadString(szText))
        (this->*pfnHandler)(szText);
}
