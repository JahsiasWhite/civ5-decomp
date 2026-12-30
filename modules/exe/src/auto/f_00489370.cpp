// c5d-cflags: -/EHsc +/GS-
// c5d-review: __declspec(noinline) and __forceinline say which steps of the vector the original calls and which it has
// in line. #pragma comment keeps the outer function, whose caller is in another file.
// Reads which of a player's values a network message has data for.
#include <stdlib.h>
#include <new>
#include <vector>

// src: SDK [0x0045e0a0]
void* operator new(size_t uiSize);
// src: GUESS (confidence: low)
class Stream_007cd270
{
public:
    // src: GUESS (confidence: low) [0x004795d0]
    void ReadUInt(unsigned int* puiValue);
};
// src: GUESS (confidence: low)
class Value_007cd270
{
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    // Reads the value; false when the stream has nothing new for it.
    // src: GUESS (confidence: low)
    virtual bool Skip(Stream_007cd270& kStream);
};
typedef std::vector<Value_007cd270*> ValueVector_00489370;
// Room for a number of objects, with the library's check, never in line.
// src: LIB [0x00489600]
template <class T>
__declspec(noinline) T* AllocateArray_00489370(size_t uiCount, T*)
{
    if (uiCount <= 0)
        uiCount = 0;
    else if ((size_t)(-1) / uiCount < sizeof(T))
        _THROW_NCEE(std::bad_alloc, 0);
    return (T*)::operator new(uiCount * sizeof(T));
}
// src: LIB
template <>
__forceinline Value_007cd270** std::allocator<Value_007cd270*>::allocate(size_type uiCount)
{
    return AllocateArray_00489370(uiCount, (Value_007cd270**)0);
}
// src: LIB [0x00421570]
template <>
void std::allocator<Value_007cd270*>::deallocate(Value_007cd270** ppkBlock, size_type uiCount);
// Built elsewhere in the game, so this is only declared here.
// src: LIB [0x00475740]
template <> void ValueVector_00489370::_Xlen();
// The values that are in a message.
// src: GUESS (confidence: low)
struct ValueList_007cd270 : public ValueVector_00489370
{
};
// src: GUESS (confidence: low)
class Values_007cd270
{
public:
    // The values that the stream has data for.
    // src: GUESS (confidence: low) [0x00489370]
    ValueList_007cd270 GetListed(Stream_007cd270& kStream);

    char m_ac00[8];               // src: GUESS (confidence: low)
    Value_007cd270** m_ppkValues;  // +0x08, src: GUESS (confidence: medium)
};

ValueList_007cd270 Values_007cd270::GetListed(Stream_007cd270& kStream)
{
    ValueList_007cd270 kList;
    unsigned int uiCount;
    kStream.ReadUInt(&uiCount);
    for (unsigned int i = 0; i < uiCount; ++i)
    {
        unsigned int uiValue;
        kStream.ReadUInt(&uiValue);
        Value_007cd270* pkValue = m_ppkValues[uiValue];
        if (!pkValue->Skip(kStream))
            kList.push_back(pkValue);
    }
    return kList;
}
#pragma comment(linker, "/include:?GetListed@Values_007cd270@@QAE?AUValueList_007cd270@@AAVStream_007cd270@@@Z")
