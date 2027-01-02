// c5d-cflags: -/EHsc -/arch:SSE2
// Picks a random name out of a list, not one that was picked before unless any will do, and gives it with the list's
// prefix in front.
#include <stdlib.h>
#include <vector>

// src: GUESS (confidence: low) [0x0047ebc0]
void ThrowError_0047ebc0();

// src: GUESS (confidence: low)
struct Bits_0047e7f0
{
    // src: GUESS (confidence: low)
    __forceinline bool test(unsigned int uiPlace) const
    {
        if (32 <= uiPlace)
            ThrowError_0047ebc0();
        return ((&m_uiBits)[uiPlace / 32] & (1 << uiPlace % 32)) != 0;
    }
    // src: GUESS (confidence: low)
    __forceinline void set(unsigned int uiPlace)
    {
        if (32 <= uiPlace)
            ThrowError_0047ebc0();
        (&m_uiBits)[uiPlace / 32] |= 1 << uiPlace % 32;
    }

    unsigned int m_uiBits;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct BitArray_0047e7f0
{
    // src: GUESS (confidence: low)
    __forceinline bool test(unsigned int uiPlace) const { return m_kBits[uiPlace / 32].test(uiPlace % 32); }
    // src: GUESS (confidence: low)
    __forceinline void set(unsigned int uiPlace) { m_kBits[uiPlace / 32].set(uiPlace % 32); }

    std::vector<Bits_0047e7f0> m_kBits;  // src: GUESS (confidence: low)
    unsigned int m_uiBits;               // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0047e7f0]
bool __stdcall AreAllSet_0047e7f0(const BitArray_0047e7f0* pkBits);
// src: GUESS (confidence: low) [0x0047e8e0]
void ClearAll_0047e8e0(BitArray_0047e7f0* pkBits);

// src: GUESS (confidence: low)
class String_00422d30
{
public:
    // src: GUESS (confidence: low) [0x00460580]
    void Reserve(int iLength);
    // src: GUESS (confidence: low) [0x00422d90]
    String_00422d30& operator+=(const String_00422d30& kOther);
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetLength() const { return ((const unsigned int*)m_pszData)[-2]; }
    // src: GUESS (confidence: low)
    __forceinline void Truncate(unsigned int uiLength)
    {
        if (uiLength < GetLength())
        {
            Reserve(uiLength);
            m_pszData[GetLength()] = 0;
        }
    }

    char* m_pszData;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Devices_0086db70
{
public:
    // src: GUESS (confidence: low) [0x0047e910]
    const char* GetName(bool bAny);

private:
    BitArray_0047e7f0 m_kUsed;             // src: GUESS (confidence: low)
    String_00422d30 m_kPrefix;             // +0x14, src: GUESS (confidence: low)
    String_00422d30 m_kName;               // +0x18, src: GUESS (confidence: low)
    int m_i1c;                             // src: GUESS (confidence: low)
    std::vector<String_00422d30> m_kNames;  // +0x20, src: GUESS (confidence: low)
    int m_i30;                             // src: GUESS (confidence: low)
    unsigned int m_uiPicked;               // +0x34, src: GUESS (confidence: low)
};

const char* Devices_0086db70::GetName(bool bAny)
{
    if (!bAny && m_kUsed.m_uiBits != 0 && AreAllSet_0047e7f0(&m_kUsed))
        ClearAll_0047e8e0(&m_kUsed);
    unsigned int uiPick = (unsigned int)((m_kNames.size() - 1) * (rand() / 32767.0f));
    if (!bAny && m_kUsed.m_uiBits != 0)
    {
        while (m_kUsed.test(uiPick))
        {
            ++uiPick;
            if (uiPick >= m_kNames.size())
                uiPick = 0;
        }
        m_kUsed.set(uiPick);
    }
    if (uiPick != m_uiPicked)
    {
        m_kName.Truncate(m_kPrefix.GetLength());
        m_kName += m_kNames[uiPick];
        m_uiPicked = uiPick;
    }
    return m_kName.m_pszData;
}
