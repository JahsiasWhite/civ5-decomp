// c5d-cflags: -/O2 -/Ob1 +/Od -/arch:SSE2
// Sets one of twenty-one properties of a stream of particles, picked by its number, from a place of the caller.

// src: GUESS (confidence: low)
struct Vec4_007fd080
{
    float m_af[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Placement_007fd080
{
    float m_af[6];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Stream_007fd080
{
    char m_ac000[0x10];
    Vec4_007fd080 m_k10;  // src: GUESS (confidence: low)
    Vec4_007fd080 m_k20;  // src: GUESS (confidence: low)
    Vec4_007fd080 m_k30;  // src: GUESS (confidence: low)
    Vec4_007fd080 m_k40;  // src: GUESS (confidence: low)
    char m_ac050[0x8];
    float m_f58;  // src: GUESS (confidence: low)
    float m_f5c;  // src: GUESS (confidence: low)
    float m_f60;  // src: GUESS (confidence: low)
    float m_f64;  // src: GUESS (confidence: low)
    char m_ac068[0x14];
    float m_f7c;  // src: GUESS (confidence: low)
    float m_f80;  // src: GUESS (confidence: low)
    float m_f84;  // src: GUESS (confidence: low)
    Vec4_007fd080 m_k88;  // src: GUESS (confidence: low)
    char m_ac098[0x10];
    Vec4_007fd080 m_ka8;  // src: GUESS (confidence: low)
    char m_ac0b8[0x10];
    float m_fc8;  // src: GUESS (confidence: low)
    float m_fcc;  // src: GUESS (confidence: low)
    float m_fd0;  // src: GUESS (confidence: low)
    float m_fd4;  // src: GUESS (confidence: low)
    float m_fd8;  // src: GUESS (confidence: low)
    float m_fdc;  // src: GUESS (confidence: low)
    char m_ac0e0[0x4];
    float m_fe4;  // src: GUESS (confidence: low)
    char m_ac0e8[0x4];
    Placement_007fd080 m_kec;  // src: GUESS (confidence: low)
    char m_ac104[0x8];
    int m_i10c;  // src: GUESS (confidence: low)
};
struct Packed_00897730;
// src: GUESS (confidence: low) [0x007fd7c0]
void SetPackedLow(Packed_00897730* pkPacked, unsigned int uiValue);
struct ModeOwner_007fd870;
// src: GUESS (confidence: low) [0x007fd870]
void SetMode_007fd870(ModeOwner_007fd870* pkOwner, int iMode);

// src: GUESS (confidence: low) [0x007fd080]
void SetProperty_007fd080(Stream_007fd080* pkStream, int iProperty, const void* pValue)
{
    switch (iProperty)
    {
    case 0:
        pkStream->m_k10 = *(const Vec4_007fd080*)pValue;
        break;
    case 1:
        pkStream->m_k20 = *(const Vec4_007fd080*)pValue;
        break;
    case 2:
        pkStream->m_k30 = *(const Vec4_007fd080*)pValue;
        break;
    case 3:
        pkStream->m_k40 = *(const Vec4_007fd080*)pValue;
        break;
    case 4:
        pkStream->m_f60 = *(const float*)pValue;
        break;
    case 5:
        pkStream->m_f64 = *(const float*)pValue;
        break;
    case 6:
        pkStream->m_f84 = *(const float*)pValue;
        break;
    case 7:
        pkStream->m_ka8 = *(const Vec4_007fd080*)pValue;
        break;
    case 8:
        pkStream->m_fd0 = *(const float*)pValue;
        break;
    case 9:
        pkStream->m_fd4 = *(const float*)pValue;
        break;
    case 10:
        pkStream->m_fd8 = *(const float*)pValue;
        break;
    case 11:
        pkStream->m_fdc = *(const float*)pValue;
        break;
    case 12:
        SetPackedLow((Packed_00897730*)pkStream, *(const unsigned int*)pValue & 0xff);
        break;
    case 13:
        pkStream->m_kec = *(const Placement_007fd080*)pValue;
        break;
    case 14:
        pkStream->m_i10c = *(const int*)pValue;
        break;
    case 18:
        SetMode_007fd870((ModeOwner_007fd870*)pkStream, *(const int*)pValue);
        break;
    case 19:
        pkStream->m_fcc = *(const float*)pValue;
        break;
    case 20:
        pkStream->m_k88 = *(const Vec4_007fd080*)pValue;
        break;
    case 21:
        pkStream->m_fc8 = *(const float*)pValue;
        break;
    case 22:
        pkStream->m_f58 = *(const float*)pValue;
        break;
    case 23:
        pkStream->m_f5c = *(const float*)pValue;
        break;
    }
}
