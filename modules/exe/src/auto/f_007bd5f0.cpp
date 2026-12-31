// Gives the object's text.
#include <string>
// src: GUESS (confidence: low)
class Object_007bd5f0
{
public:
    // src: GUESS (confidence: low) [0x007bd5f0]
    const char* GetText();
private:
    char m_ac00[60];  // src: GUESS (confidence: low)
    std::string m_strText;  // src: GUESS (confidence: low)
};

const char* Object_007bd5f0::GetText()
{
    return m_strText.c_str();
}
