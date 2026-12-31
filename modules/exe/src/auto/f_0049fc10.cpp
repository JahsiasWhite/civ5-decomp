// Virtual slot 32: writes a message's title and text to the debugger's output; the object itself isn't used.
#include <windows.h>

// Formats into a temporary buffer and returns it.
// src: GUESS (confidence: low) [0x004a1000]
const char* FormatTemp_004a1000(const char* szFormat, ...);

// The engine's narrow string: one pointer to the characters.
// src: GUESS (confidence: low)
struct String_0049fc10
{
    // src: GUESS (confidence: low)
    const char* GetText() const { return m_szText; }

    const char* m_szText;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x0093e8c0]
class Object_0049fb00
{
public:
    // src: GUESS (confidence: medium) [0x0049fc10]
    void ShowMessage_0049fc10(const String_0049fc10& strTitle, const String_0049fc10& strMessage, int iUnused);
};

void Object_0049fb00::ShowMessage_0049fc10(const String_0049fc10& strTitle, const String_0049fc10& strMessage, int)
{
    OutputDebugStringA(FormatTemp_004a1000("Title:  %s\n", strTitle.GetText()));
    OutputDebugStringA(FormatTemp_004a1000("Msg:    %s\n", strMessage.GetText()));
}
