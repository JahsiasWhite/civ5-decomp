// c5d-cflags: -/EHsc
// Writes a text to a stream: its length, then each character.
#include <string>
#include "FDataStream.h"

// src: GUESS (confidence: low)
struct StreamSlots_00489670
{
    // src: GUESS (confidence: low)
    virtual ~StreamSlots_00489670();
    // src: GUESS (confidence: low)
    virtual void Read(unsigned int uiSize, void* pData);
    // src: GUESS (confidence: low)
    virtual void Write(unsigned int uiSize, const void* pData);
};

// src: GUESS (confidence: low) [0x00489670]
FDataStream& operator<<(FDataStream& kStream, const std::string& strValue)
{
    const unsigned int uiSize = strValue.size();
    kStream << uiSize;
    std::string::const_iterator it;
    for (it = strValue.begin(); it != strValue.end(); ++it)
        reinterpret_cast<StreamSlots_00489670&>(kStream).Write(1, &*it);
    return kStream;
}
