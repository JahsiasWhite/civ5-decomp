// c5d-cflags: -/EHsc
// Sets the object's text.
#include <string>
// src: GUESS (confidence: low)
class Object_00665e50
{
public:
    // src: GUESS (confidence: low) [0x00665e50]
    void SetText(std::string strText);
private:
    char m_ac00[596];  // src: GUESS (confidence: low)
    std::string m_strText;  // src: GUESS (confidence: low)
};

void Object_00665e50::SetText(std::string strText)
{
    m_strText = strText;
}
