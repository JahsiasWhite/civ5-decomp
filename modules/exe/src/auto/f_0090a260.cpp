// c5d-review: the exported caller only stands in for the real one (0x0090b920), so the compiler picks the calling convention.
// Sets up a Granny control for one of an object's parts.

// The pattern that matches every name; the exe has two copies of it.
extern const char g_szAll_00a0f41c[];  // "*". src: EXE [0x00a0f41c]
extern const char g_szAll_00a0f420[];  // "*". src: EXE [0x00a0f420]

// src: GUESS (confidence: low)
struct Part_0090a260
{
    char m_ac00[0x68];          // src: GUESS (confidence: low)
    unsigned short m_usFlags;   // +0x68, src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low)
struct Owner_0090a260
{
    int m_ai00[5];              // src: GUESS (confidence: low)
    Part_0090a260** m_ppkParts; // +0x14, src: GUESS (confidence: medium)
};

// Names one part of an object.
// src: GUESS (confidence: low)
struct PartRef_0090a260
{
    Owner_0090a260* m_pkOwner;  // src: GUESS (confidence: medium)
    int m_iPart;                // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: low)
struct State_0090a260
{
    int m_i00;                  // src: GUESS (confidence: low)
    PartRef_0090a260 m_kPart;   // +0x04, src: GUESS (confidence: medium)
    const char* m_szPattern0c;  // src: GUESS (confidence: low)
    const char* m_szPattern10;  // src: GUESS (confidence: low)
    int m_i14;                  // src: GUESS (confidence: low)
    int m_i18;                  // src: GUESS (confidence: low)
    int m_i1c;                  // src: GUESS (confidence: low)
    int m_i20;                  // src: GUESS (confidence: low)
    int m_iMode;                // +0x24, src: GUESS (confidence: low)
    float m_f28;                // src: GUESS (confidence: low)
    int m_i2c;                  // src: GUESS (confidence: low)
    int m_i30;                  // src: GUESS (confidence: low)
    int m_i34;                  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
static __forceinline void SetPart_0090a260(PartRef_0090a260& kPart, Owner_0090a260* pkOwner, int iPart)
{
    kPart.m_pkOwner = pkOwner;
    kPart.m_iPart = iPart;
}
// The flags of the part.
// src: GUESS (confidence: low)
static __forceinline unsigned short GetFlags_0090a260(const PartRef_0090a260& kPart)
{
    return kPart.m_pkOwner->m_ppkParts[kPart.m_iPart]->m_usFlags;
}
// How the part wants to be handled.
// src: GUESS (confidence: low)
static __forceinline int GetMode_0090a260(unsigned short usFlags)
{
    if (usFlags & 1)
        return 1;
    else if (usFlags & 4)
        return 2;
    else
        return 0;
}

// src: GUESS (confidence: low) [0x0090a260]
static void InitState_0090a260(State_0090a260& kState, Owner_0090a260* pkOwner, int iPart)
{
    kState.m_i00 = 0;
    SetPart_0090a260(kState.m_kPart, pkOwner, iPart);
    kState.m_szPattern0c = g_szAll_00a0f41c;
    kState.m_szPattern10 = g_szAll_00a0f420;
    kState.m_i14 = 0;
    kState.m_i18 = 0;
    kState.m_i1c = 0;
    kState.m_i20 = 0;
    kState.m_i2c = 0;
    kState.m_i30 = 0;
    kState.m_f28 = -1.0f;
    const unsigned short usFlags = GetFlags_0090a260(kState.m_kPart);
    const int iMode = GetMode_0090a260(usFlags);
    kState.m_i34 = 0;
    kState.m_iMode = iMode;
}

// src: GUESS (confidence: low)
__declspec(dllexport) int CallInitState_0090a260(Owner_0090a260* pkOwner, int iPart)
{
    State_0090a260 kState;
    InitState_0090a260(kState, pkOwner, iPart);
    return kState.m_iMode;
}
