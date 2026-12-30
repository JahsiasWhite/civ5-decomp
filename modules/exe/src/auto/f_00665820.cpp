// c5d-cflags: -/EHsc -/GL
// Constructor of a two-table record: seven 0x90-byte entries (0x80 bytes of data and eight
// unset 16-bit links) and nine 0x84-byte entries (data, a kind of 6 and an unset link),
// followed by a few unset ids. The body clears both tables' data again.
#include <string.h>

// A field that is given its value by a constructor of its own.
// src: GUESS (confidence: low)
template <class T>
// src: GUESS (confidence: low)
struct Field_00665820
{
    // src: GUESS (confidence: low)
    Field_00665820(T kValue) : m_kValue(kValue) {}
    T m_kValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct LinkedEntry_00665820
{
    // src: GUESS (confidence: low)
    LinkedEntry_00665820()
    {
        m_ausLinks[0] = 0xffff;
        m_ausLinks[1] = 0xffff;
        m_ausLinks[2] = 0xffff;
        m_ausLinks[3] = 0xffff;
        m_ausLinks[4] = 0xffff;
        m_ausLinks[5] = 0xffff;
        m_ausLinks[6] = 0xffff;
        m_ausLinks[7] = 0xffff;
        memset(m_abData, 0, sizeof(m_abData));
    }

    // src: GUESS (confidence: low)
    unsigned char m_abData[0x80];       // +0x00
    // src: GUESS (confidence: low)
    unsigned short m_ausLinks[8];       // +0x80
};

// src: GUESS (confidence: low)
struct KindEntry_00665820
{
    // src: GUESS (confidence: low)
    KindEntry_00665820()
    {
        m_usKind = 6;
        m_usLink = 0xffff;
        memset(m_abData, 0, sizeof(m_abData));
    }

    // src: GUESS (confidence: low)
    unsigned char m_abData[0x80];       // +0x00
    // src: GUESS (confidence: low)
    unsigned short m_usKind;            // +0x80
    // src: GUESS (confidence: low)
    unsigned short m_usLink;            // +0x82
};

// src: GUESS (confidence: low)
class TwoTableRecord_00665820
{
public:
    // src: GUESS (confidence: low)
    TwoTableRecord_00665820();

    // src: GUESS (confidence: low)
    LinkedEntry_00665820 m_akLinked[7];     // +0x000
    // src: GUESS (confidence: low)
    KindEntry_00665820 m_akKinds[9];        // +0x3f0
    // src: GUESS (confidence: low)
    unsigned short m_usId894;               // +0x894
    // src: GUESS (confidence: low)
    unsigned short m_usId896;               // +0x896
    // src: GUESS (confidence: low)
    unsigned short m_usId898;               // +0x898
    // src: GUESS (confidence: low)
    unsigned char m_ucId89a;                // +0x89a
    // src: GUESS (confidence: low)
    unsigned char m_uc89b;                  // +0x89b
    // src: GUESS (confidence: low)
    unsigned short m_usId89c;               // +0x89c
    // src: GUESS (confidence: low)
    unsigned short m_usId89e;               // +0x89e
    // src: GUESS (confidence: low)
    unsigned short m_usId8a0;               // +0x8a0
    // src: GUESS (confidence: low)
    unsigned char m_ucId8a2;                // +0x8a2
    // src: GUESS (confidence: low)
    Field_00665820<int> m_iId8a4;                           // +0x8a4
};

// src: GUESS (confidence: low) [0x00665820]
TwoTableRecord_00665820::TwoTableRecord_00665820()
    : m_usId894(0xffff), m_usId896(0xffff), m_usId898(0xffff), m_ucId89a(0xff), m_uc89b(0),
      m_usId89c(0xffff), m_usId89e(0xffff), m_usId8a0(0xffff), m_ucId8a2(0xff), m_iId8a4(-1)
{
    memset(this, 0, sizeof(m_akLinked));
    memset(m_akKinds, 0, sizeof(m_akKinds));
}
