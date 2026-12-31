// c5d-cflags: -/O2 -/Ob1 +/Od -/arch:SSE2
// Copies one of the twenty-four properties of a stream of particles, picked by its number, to a place of the caller.

// src: GUESS (confidence: low)
struct Vec4_007fcdc0
{
    float m_af[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Placement_007fcdc0
{
    float m_af[6];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Stream_007fcdc0
{
    char m_ac000[0x10];
    Vec4_007fcdc0 m_k10;  // src: GUESS (confidence: low)
    Vec4_007fcdc0 m_k20;  // src: GUESS (confidence: low)
    Vec4_007fcdc0 m_k30;  // src: GUESS (confidence: low)
    Vec4_007fcdc0 m_k40;  // src: GUESS (confidence: low)
    char m_ac050[0x8];
    float m_f58;  // src: GUESS (confidence: low)
    float m_f5c;  // src: GUESS (confidence: low)
    float m_f60;  // src: GUESS (confidence: low)
    float m_f64;  // src: GUESS (confidence: low)
    char m_ac068[0x14];
    float m_f7c;  // src: GUESS (confidence: low)
    float m_f80;  // src: GUESS (confidence: low)
    float m_f84;  // src: GUESS (confidence: low)
    Vec4_007fcdc0 m_k88;  // src: GUESS (confidence: low)
    char m_ac098[0x10];
    Vec4_007fcdc0 m_ka8;  // src: GUESS (confidence: low)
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
    Placement_007fcdc0 m_kec;  // src: GUESS (confidence: low)
    char m_ac104[0x8];
    int m_i10c;  // src: GUESS (confidence: low)
};
struct Host_00897710;
// src: GUESS (confidence: low) [0x007fd7a0]
int GetByteField_00897710(const Host_00897710* pkHost);
struct ClassifiedObject_007fd7f0;
// src: GUESS (confidence: low) [0x007fd7f0]
int GetCategory_007fd7f0(ClassifiedObject_007fd7f0* pkObject);

// src: GUESS (confidence: low) [0x007fcdc0]
void GetProperty_007fcdc0(const Stream_007fcdc0* pkStream, int iProperty, void* pValue)
{
    switch (iProperty)
    {
    case 0:
        *(Vec4_007fcdc0*)pValue = pkStream->m_k10;
        break;
    case 1:
        *(Vec4_007fcdc0*)pValue = pkStream->m_k20;
        break;
    case 2:
        *(Vec4_007fcdc0*)pValue = pkStream->m_k30;
        break;
    case 3:
        *(Vec4_007fcdc0*)pValue = pkStream->m_k40;
        break;
    case 4:
        *(float*)pValue = pkStream->m_f60;
        break;
    case 5:
        *(float*)pValue = pkStream->m_f64;
        break;
    case 6:
        *(float*)pValue = pkStream->m_f84;
        break;
    case 7:
        *(Vec4_007fcdc0*)pValue = pkStream->m_ka8;
        break;
    case 8:
        *(float*)pValue = pkStream->m_fd0;
        break;
    case 9:
        *(float*)pValue = pkStream->m_fd4;
        break;
    case 10:
        *(float*)pValue = pkStream->m_fd8;
        break;
    case 11:
        *(float*)pValue = pkStream->m_fdc;
        break;
    case 12:
        *(int*)pValue = GetByteField_00897710((const Host_00897710*)pkStream);
        break;
    case 13:
        *(Placement_007fcdc0*)pValue = pkStream->m_kec;
        break;
    case 14:
        *(int*)pValue = pkStream->m_i10c;
        break;
    case 15:
        *(float*)pValue = pkStream->m_f7c;
        break;
    case 16:
        *(float*)pValue = pkStream->m_f80;
        break;
    case 17:
        *(int*)pValue = (int)pkStream->m_fe4;
        break;
    case 18:
        *(int*)pValue = GetCategory_007fd7f0((ClassifiedObject_007fd7f0*)pkStream);
        break;
    case 19:
        *(float*)pValue = pkStream->m_fcc;
        break;
    case 20:
        *(Vec4_007fcdc0*)pValue = pkStream->m_k88;
        break;
    case 21:
        *(float*)pValue = pkStream->m_fc8;
        break;
    case 22:
        *(float*)pValue = pkStream->m_f58;
        break;
    case 23:
        *(float*)pValue = pkStream->m_f5c;
        break;
    }
}
