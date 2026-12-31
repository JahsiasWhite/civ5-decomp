// c5d-cflags: -/EHsc -/GL
// Copies a list of songs with the numbers that go with it.
#include <vector>
// src: GUESS (confidence: low)
struct Elem_004a11d0
{
    // src: GUESS (confidence: low)
    unsigned char m_aData[0x8];
};
// src: LIB
template <> bool std::vector<Elem_004a11d0>::_Buy(unsigned int uiCapacity);
typedef std::vector<Elem_004a11d0> Songs_0078f1a0;
// src: GUESS (confidence: low)
struct RandomGenerator_0078f1a0
{
    // src: GUESS (confidence: low)
    __forceinline RandomGenerator_0078f1a0(const RandomGenerator_0078f1a0& kOther)
        : m_uiSeed(kOther.m_uiSeed), m_uiCalls(kOther.m_uiCalls), m_uiFirstSeed(kOther.m_uiFirstSeed),
          m_uiModulus(kOther.m_uiModulus), m_i10(kOther.m_i10), m_i14(kOther.m_i14)
    {
    }

    unsigned int m_uiSeed;       // src: GUESS (confidence: low)
    unsigned int m_uiCalls;      // src: GUESS (confidence: low)
    unsigned int m_uiFirstSeed;  // src: GUESS (confidence: low)
    unsigned int m_uiModulus;    // src: GUESS (confidence: low)
    int m_i10;                   // src: GUESS (confidence: low)
    int m_i14;                   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Playlist_0078fe30
{
public:
    // src: GUESS (confidence: low) [0x0078f1a0]
    Playlist_0078fe30(const Playlist_0078fe30& kOther);

    Songs_0078f1a0 m_kSongs;             // src: GUESS (confidence: low)
    int m_iLast;                         // +0x10, src: GUESS (confidence: low)
    int m_iSongs;                        // +0x14, src: GUESS (confidence: low)
    RandomGenerator_0078f1a0 m_kRandom;  // +0x18, src: GUESS (confidence: low)
    int m_iPlayer;                       // +0x30, src: GUESS (confidence: low)
    bool m_bWar;                         // +0x34, src: GUESS (confidence: low)
};

Playlist_0078fe30::Playlist_0078fe30(const Playlist_0078fe30& kOther)
    : m_kSongs(kOther.m_kSongs), m_iLast(kOther.m_iLast), m_iSongs(kOther.m_iSongs), m_kRandom(kOther.m_kRandom),
      m_iPlayer(kOther.m_iPlayer), m_bWar(kOther.m_bWar)
{
}
