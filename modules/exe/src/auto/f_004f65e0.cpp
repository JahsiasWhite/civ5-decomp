// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Default constructor of the record f_004f6650.cpp destroys: an empty name, three empty short lists and a placed state
// (f_004d7290.cpp) with an empty list of its own. The plain values are left as they are.
#include <new>
#include "FStringA.h"

// src: GUESS (confidence: low)
class SaveString_007975e0 : public FStringA
{
public:
    // src: GUESS (confidence: low)
    __forceinline SaveString_007975e0() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
};

// FireWorks container pieces (FFastVector.h), only what this needs.
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    __forceinline BaseVector() : m_uiCurrSize(0), m_uiCurrMaxSize(0) {}
    // src: SDK
    T* m_pData;
    // src: SDK
    unsigned int m_uiCurrSize;
    // src: SDK
    unsigned int m_uiCurrMaxSize;
};
// src: SDK
template <class T, bool bPODType> class FFastVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK
    __forceinline FFastVector()
    {
        this->m_uiCurrSize = 0;
        this->m_uiCurrMaxSize = 0;
        this->m_pData = 0;
    }
};
// src: SDK
template <class T, unsigned int L, bool bPODType> class FStaticVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK
    __forceinline FStaticVector()
    {
        this->m_pData = new ((void*)m_aData) T[L];
        this->m_uiCurrMaxSize = L;
    }
    // src: SDK
    unsigned char m_aData[L * sizeof(T)];
    // src: SDK
    bool m_bIsResized;
};

// src: GUESS (confidence: low)
struct Elem_004f3350
{
    __forceinline Elem_004f3350() {}
    int m_i0;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Elem_004f3940
{
    __forceinline Elem_004f3940() {}
    int m_ai[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Elem_004f39c0;

// src: GUESS (confidence: low)
struct HexPlacement_006642d0
{
    int m_aiPos[3];    // src: GUESS (confidence: low)
    int m_iDirection;  // src: GUESS (confidence: low)
    int m_iTransform;  // src: GUESS (confidence: low)
};
// The placement every such record starts with.
// src: GUESS (confidence: low) [0x02c573a8]
extern const HexPlacement_006642d0 g_kStartPlacement_02c573a8;

// A width and a height, passed by value.
// src: GUESS (confidence: low)
struct Size_004c18a0
{
    Size_004c18a0(int iWidth, int iHeight) : m_iWidth(iWidth), m_iHeight(iHeight) {}
    int m_iWidth;   // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Placed_004d7290
{
public:
    // src: GUESS (confidence: low) [0x004d7290]
    Placed_004d7290(Size_004c18a0 kSize, const HexPlacement_006642d0& kPlacement);
    int m_ai00[0xa0 / 4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct State_004f6df0 : public Placed_004d7290
{
    // src: GUESS (confidence: low)
    __forceinline State_004f6df0() : Placed_004d7290(Size_004c18a0(0, 0), g_kStartPlacement_02c573a8) {}
    FFastVector<Elem_004f39c0, false> m_kValues;  // +0xa0, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Owner_004f6650
{
    // src: GUESS (confidence: low) [0x004f65e0]
    Owner_004f6650();

    int m_i00;                                     // src: GUESS (confidence: low)
    float m_f04;                                   // src: GUESS (confidence: low)
    SaveString_007975e0 m_strName;                 // +0x08, src: GUESS (confidence: low)
    bool m_b0c;                                    // src: GUESS (confidence: low)
    FStaticVector<Elem_004f3350, 4, true> m_kListA;  // +0x10, src: GUESS (confidence: low)
    FStaticVector<Elem_004f3350, 4, true> m_kListB;  // +0x30, src: GUESS (confidence: low)
    FStaticVector<Elem_004f3940, 4, true> m_kListC;  // +0x50, src: GUESS (confidence: low)
    State_004f6df0 m_kState;                       // +0xa0, src: GUESS (confidence: low)
    float m_f14c;                                  // src: GUESS (confidence: low)
    float m_f150;                                  // src: GUESS (confidence: low)
    float m_f154;                                  // src: GUESS (confidence: low)
    float m_f158;                                  // src: GUESS (confidence: low)
};

Owner_004f6650::Owner_004f6650()
{
}
