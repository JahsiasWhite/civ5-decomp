// c5d-cflags: -/EHsc -/GL
// Reads a net message from a stream: the message header, then its numbers, texts, flags and two
// GUIDs, and last a list of GUIDs with its length in front.
#include <windows.h>
#include <list>

// src: GUESS (confidence: low)
struct String_007c5510
{
    int m_ai[7];
};
// src: GUESS (confidence: low)
struct Stream_0082bde0
{
    // src: GUESS (confidence: low) [0x00478ec0]
    void ReadString_00478ec0(String_007c5510& strValue);
};
// src: GUESS (confidence: low)
class Class_0082b800
{
public:
    // src: GUESS (confidence: low) [0x00478e80]
    void CallSlot(void* pvValue);
};
// src: GUESS (confidence: low) [0x004a4d30]
Stream_0082bde0& ReadIntOp_006d7db0(Stream_0082bde0& kStream, int& iValue);
// src: GUESS (confidence: low)
struct Guid_0047dce0
{
    int m_ai00[4];
};
// src: GUESS (confidence: low)
class Stream_0047dce0
{
};
// src: GUESS (confidence: low) [0x0047dce0]
Stream_0047dce0& TransferGuid_0047dce0(Stream_0047dce0& kStream, Guid_0047dce0& kValue);
// src: GUESS (confidence: low)
struct ListItem_005cd6b0
{
    int m_ai00[4];
};
// src: GUESS (confidence: low)
class Stream_004795d0
{
};
// src: GUESS (confidence: low) [0x007cc1d0]
void ReadIds_007cc1d0(Stream_004795d0& kStream, std::list<ListItem_005cd6b0>& kIds);
// src: GUESS (confidence: low)
class Record_007dac90
{
public:
    // src: GUESS (confidence: low) [0x004234b0]
    void ReadFrom(Stream_0082bde0* pStream);
    int m_ai[12];
};
// src: GUESS (confidence: low)
class Message_007cdbc0 : public Record_007dac90
{
public:
    // src: GUESS (confidence: low) [0x007cdbc0]
    void ReadFrom(Stream_0082bde0* pStream);
    String_007c5510 m_str030;
    String_007c5510 m_str04c;
    String_007c5510 m_str068;
    String_007c5510 m_str084;
    String_007c5510 m_str0a0;
    String_007c5510 m_str0bc;
    int m_i0d8;
    int m_i0dc;
    int m_i0e0;
    int m_i0e4;
    int m_i0e8;
    int m_i0ec;
    int m_i0f0;
    int m_i0f4;
    char m_c0f8;
    char m_c0f9;
    char m_c0fa;
    char m_c0fb;
    char m_c0fc;
    char m_c0fd;
    char m_pad0fe[0x2];
    String_007c5510 m_str100;
    String_007c5510 m_str11c;
    Guid_0047dce0 m_kGuid138;
    String_007c5510 m_str148;
    Guid_0047dce0 m_kGuid164;
    std::list<ListItem_005cd6b0> m_kGuids;
};

void Message_007cdbc0::ReadFrom(Stream_0082bde0* pStream)
{
    Record_007dac90::ReadFrom(pStream);
    ReadIntOp_006d7db0(*pStream, m_i0e0);
    pStream->ReadString_00478ec0(m_str030);
    pStream->ReadString_00478ec0(m_str04c);
    pStream->ReadString_00478ec0(m_str068);
    pStream->ReadString_00478ec0(m_str084);
    pStream->ReadString_00478ec0(m_str0a0);
    pStream->ReadString_00478ec0(m_str0bc);
    ((Class_0082b800*)pStream)->CallSlot(&m_c0f8);
    ReadIntOp_006d7db0(*pStream, m_i0d8);
    ReadIntOp_006d7db0(*pStream, m_i0dc);
    ReadIntOp_006d7db0(*pStream, m_i0e4);
    ReadIntOp_006d7db0(*pStream, m_i0e8);
    ReadIntOp_006d7db0(*pStream, m_i0ec);
    ReadIntOp_006d7db0(*pStream, m_i0f0);
    ReadIntOp_006d7db0(*pStream, m_i0f4);
    ((Class_0082b800*)pStream)->CallSlot(&m_c0f9);
    ((Class_0082b800*)pStream)->CallSlot(&m_c0fa);
    ((Class_0082b800*)pStream)->CallSlot(&m_c0fb);
    ((Class_0082b800*)pStream)->CallSlot(&m_c0fc);
    ((Class_0082b800*)pStream)->CallSlot(&m_c0fd);
    pStream->ReadString_00478ec0(m_str100);
    pStream->ReadString_00478ec0(m_str11c);
    TransferGuid_0047dce0(*(Stream_0047dce0*)pStream, m_kGuid138);
    pStream->ReadString_00478ec0(m_str148);
    TransferGuid_0047dce0(*(Stream_0047dce0*)pStream, m_kGuid164);
    ReadIds_007cc1d0(*(Stream_004795d0*)pStream, m_kGuids);
}
