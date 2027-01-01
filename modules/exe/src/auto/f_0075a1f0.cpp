// c5d-cflags: -/EHsc -/GL
// Destructor of a compressing stream: ends the encoder in it, frees the encoder's table, and closes the two WinHTTP
// handles of the base.
#include <windows.h>
#include <winhttp.h>

// src: GUESS (confidence: low) [0x00401a40]
void FreeTagged_00401a40(void* p);
// src: GUESS (confidence: low)
class SlotReleaser_004f8e20
{
public:
    // src: GUESS (confidence: low) [0x00759e20]
    void ReleaseAllSlots();
};
// src: GUESS (confidence: low)
class Object_00407db0
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~Object_00407db0() {}
    // src: GUESS (confidence: low)
    virtual void V00();
};
// src: GUESS (confidence: low)
class Buffer_00759c90 : public Object_00407db0
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~Buffer_00759c90() { FreeTagged_00401a40(m_pData); }
    // src: GUESS (confidence: low)
    virtual void V00();
    void* m_pData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Encoder_0075a160 : public Buffer_00759c90
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~Encoder_0075a160()
    {
        Finish_0075a0f0();
        ((SlotReleaser_004f8e20*)this)->ReleaseAllSlots();
    }
    // src: GUESS (confidence: low)
    virtual void V00();
    // src: GUESS (confidence: low) [0x0075a0f0]
    void Finish_0075a0f0();
    int m_i08;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_00759b90
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~Object_00759b90()
    {
        WinHttpCloseHandle(m_hRequest);
        WinHttpCloseHandle(m_hConnection);
        m_hConnection = m_hRequest = 0;
    }
    // src: GUESS (confidence: low)
    virtual void V00();
    int m_i04;                // src: GUESS (confidence: low)
    int m_i08;                // src: GUESS (confidence: low)
    HINTERNET m_hConnection;  // src: GUESS (confidence: low)
    HINTERNET m_hRequest;     // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class __declspec(novtable) Stream_0075a160 : public Object_00759b90
{
public:
    // src: GUESS (confidence: low) [0x0075a1f0]
    ~Stream_0075a160();
    // src: GUESS (confidence: low)
    virtual void V00();

    char m_ac0014[0x1000];        // src: GUESS (confidence: low)
    Encoder_0075a160 m_kEncoder;  // +0x1014, src: GUESS (confidence: low)
};

Stream_0075a160::~Stream_0075a160()
{
}
