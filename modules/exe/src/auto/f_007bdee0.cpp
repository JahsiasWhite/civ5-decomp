// c5d-cflags: -/EHsc +/GS- -/arch:SSE2
// c5d-pch: string
// The last of the network messages with simple contents: how they describe, write and read themselves. The others
// are in f_007bdd60.cpp.
#include <stdio.h>
#include <string>
#include "FDataStream.h"

// The kinds of players, units, orders and so on are all written with this function.
// src: GUESS (confidence: low)
enum SaveHeaderEnum_0078bd50
{
};
// src: GUESS (confidence: low) [0x004a4d90]
FDataStream& operator<<(FDataStream& kStream, const SaveHeaderEnum_0078bd50& eValue);

// src: GUESS (confidence: low)
enum GameType_007c06f0
{
};
// src: GUESS (confidence: low) [0x004a4d50]
FDataStream& operator<<(FDataStream& kStream, const GameType_007c06f0& eValue);

// src: GUESS (confidence: low)
struct MoreStream_007bdd60 : FDataStream
{
    // src: GUESS (confidence: medium) [0x00478c10]
    void WriteText(const std::string& strValue);
    // src: GUESS (confidence: medium) [0x00479300]
    void WriteFloat(const float& fValue);
};

// src: GUESS (confidence: medium)
struct Stream_0082bde0
{
    // src: GUESS (confidence: low) [0x00478e80]
    void Read(void* pOut);
    // src: GUESS (confidence: low) [0x004795d0]
    void ReadInt(int* piOut);
    // src: GUESS (confidence: low) [0x00478ea0]
    void ReadString_00478ea0(FStringA* pkOut);
    // src: GUESS (confidence: medium) [0x00478ec0]
    void ReadText(std::string& strOut);
    // src: GUESS (confidence: medium) [0x00479540]
    void ReadFloat(float* pfOut);
};
// src: GUESS (confidence: medium) [0x004a4d30]
Stream_0082bde0& ReadIntOp_006d7db0(Stream_0082bde0& kStream, int& iOut);

// src: GUESS (confidence: low) [0x004a4d70]
Stream_0082bde0& operator>>(Stream_0082bde0& kStream, GameType_007c06f0& eOut);

// What all messages begin with.
// src: GUESS (confidence: low)
struct Record_007dac90
{
    // src: GUESS (confidence: low) [0x00423440]
    void WriteTo(FDataStream& kStream) const;
    // src: GUESS (confidence: low) [0x004234b0]
    void ReadFrom(Stream_0082bde0* pkStream);

    char m_pad00[0x1c];  // src: GUESS (confidence: low)
    int m_i1c;           // src: GUESS (confidence: low)
    char m_pad20[0x10];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Message_007c0ad0 : public Record_007dac90
{
public:
    // src: GUESS (confidence: low) [0x007c0ad0]
    void Write(FDataStream& kStream) const;
    // src: GUESS (confidence: low) [0x007c0b10]
    void Read(Stream_0082bde0* pkStream);

    int m_iValue;             // src: GUESS (confidence: low)
    std::string m_strValue1;  // src: GUESS (confidence: low)
    std::string m_strValue2;  // src: GUESS (confidence: low)
};
void Message_007c0ad0::Write(FDataStream& kStream) const
{
    WriteTo(kStream);
    kStream << reinterpret_cast<const SaveHeaderEnum_0078bd50&>(m_iValue);
    static_cast<MoreStream_007bdd60&>(kStream).WriteText(m_strValue1);
    static_cast<MoreStream_007bdd60&>(kStream).WriteText(m_strValue2);
}
void Message_007c0ad0::Read(Stream_0082bde0* pkStream)
{
    ReadFrom(pkStream);
    ReadIntOp_006d7db0(*pkStream, m_iValue);
    pkStream->ReadText(m_strValue1);
    pkStream->ReadText(m_strValue2);
}

// src: GUESS (confidence: low)
class Message_007c2770 : public Record_007dac90
{
public:
    // src: GUESS (confidence: low) [0x007c2770]
    void Write(FDataStream& kStream) const;
    // src: GUESS (confidence: low) [0x007c2790]
    void Read(Stream_0082bde0* pkStream);

    unsigned long m_ulValue;  // src: GUESS (confidence: low)
};
void Message_007c2770::Write(FDataStream& kStream) const
{
    WriteTo(kStream);
    kStream << m_ulValue;
}
void Message_007c2770::Read(Stream_0082bde0* pkStream)
{
    ReadFrom(pkStream);
    pkStream->ReadFloat(reinterpret_cast<float*>(&m_ulValue));
}

// src: GUESS (confidence: low)
class NetPickYourCiv_007bdee0
{
public:
    // src: GUESS (confidence: low) [0x007bdee0]
    void Describe(char* szText, unsigned int uiSize) const;
};
void NetPickYourCiv_007bdee0::Describe(char* szText, unsigned int uiSize) const
{
    sprintf_s(szText, uiSize, "NetPickYourCiv  - Civ Choices sent to players");
}
