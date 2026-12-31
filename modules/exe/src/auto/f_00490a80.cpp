// An empty virtual function with two arguments that returns 0. Seven classes share this code, among them the neighbours
// of the file buffers in FFileIO.cpp.
// src: GUESS (confidence: low)
class SharedVirtual_00490a80
{
public:
    // src: GUESS (confidence: low) [0x00490a80]
    virtual int ReturnZero(void* pBuffer, unsigned int uiSize);
};

int SharedVirtual_00490a80::ReturnZero(void*, unsigned int)
{
    return 0;
}
