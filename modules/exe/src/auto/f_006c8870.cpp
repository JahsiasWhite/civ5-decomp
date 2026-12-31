// Sets every entry of one of the object's arrays to -1.
#include <string.h>
// src: GUESS (confidence: low)
class Object_006c8870
{
public:
    // src: GUESS (confidence: low) [0x006c8870]
    void Clear();
private:
    char m_ac00[64];  // src: GUESS (confidence: low)
    int m_aiValues[80];  // src: GUESS (confidence: low)
};

void Object_006c8870::Clear()
{
    memset(m_aiValues, -1, sizeof(m_aiValues));
}
