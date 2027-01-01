#pragma once
#include <new>

// src: GUESS (confidence: low)
struct HexPlacement_006642d0;
// src: GUESS (confidence: low)
struct Size_004c18a0
{
    Size_004c18a0(int iWidth, int iHeight) : m_iWidth(iWidth), m_iHeight(iHeight) {}
    int m_iWidth;  // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Placed_004d7290
{
public:
    // src: GUESS (confidence: low) [0x004d7290]
    Placed_004d7290(Size_004c18a0 kSize, const HexPlacement_006642d0& kPlacement);
    char m_ac00[0xa0];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class SlotRecord_007950f0
{
public:
    // src: GUESS (confidence: low) [0x007950f0]
    SlotRecord_007950f0();
    char m_ac000[0x22c];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x02c573a8]
extern const HexPlacement_006642d0 g_kPlacement_0078abb0;

// The border renderer uses the 200 by 200 grid and the buffer lists from ClearDrawing.
// src: GUESS (confidence: low)
class Part_004ead60
{
    // src: GUESS (confidence: low)
    struct Table : Placed_004d7290
    {
        // src: GUESS (confidence: low)
        Table() : Placed_004d7290(Size_004c18a0(200, 200), g_kPlacement_0078abb0), m_ucPlayer(0) {}

        unsigned char m_aucCells[200 * 200];  // src: GUESS (confidence: low)
        unsigned char m_ucPlayer;             // src: GUESS (confidence: medium)
    };

    // Only the layout and construction of the FireWorks vectors are needed here.
    // src: SDK
    template<class T> struct BaseVector
    {
        T* m_pData;                    // src: SDK
        unsigned int m_uiCurrSize;     // src: SDK
        unsigned int m_uiCurrMaxSize;  // src: SDK
    };

    // src: SDK
    template<class T> struct FFastVector : BaseVector<T>
    {
        // src: SDK
        FFastVector()
        {
            this->m_uiCurrSize = 0;
            this->m_uiCurrMaxSize = 0;
            this->m_pData = 0;
        }
    };

    // src: SDK
    template<class T, unsigned int L> struct FStaticVector : BaseVector<T>
    {
        // src: SDK
        FStaticVector()
        {
            this->m_pData = new ((void*)m_aData) T[L];
            this->m_uiCurrSize = 0;
            this->m_uiCurrMaxSize = L;
        }

        unsigned char m_aData[L * sizeof(T)];  // src: SDK
        bool m_bIsResized;                     // src: SDK
    };

    // src: GUESS (confidence: low)
    struct Handle
    {
        Handle() {}                  // src: GUESS (confidence: low)
        unsigned int m_uiHandle;     // src: GUESS (confidence: low)
    };

    // src: GUESS (confidence: low)
    struct Part
    {
        Part() {}         // src: GUESS (confidence: low)
        int m_iTexture;   // src: GUESS (confidence: low)
        int m_ai04[4];    // src: GUESS (confidence: low)
    };

    // src: GUESS (confidence: low)
    struct Pair
    {
        Pair() {}        // src: GUESS (confidence: low)
        int m_ai00[2];   // src: GUESS (confidence: low)
    };

    // src: GUESS (confidence: low)
    struct Triple
    {
        int m_ai00[3];  // src: GUESS (confidence: low)
    };

    // src: GUESS (confidence: low)
    struct Records
    {
        Records() : m_bActive(false) {}      // src: GUESS (confidence: low)
        FStaticVector<Triple, 4> m_kList;    // src: GUESS (confidence: low)
        bool m_bActive;                      // src: GUESS (confidence: low)
    };

    // Same generator as the scene at 0x0056dbf0.
    // src: GUESS (confidence: low)
    class Random
    {
    public:
        // src: GUESS (confidence: low)
        __forceinline explicit Random(unsigned int uiSeed)
            : m_uiFirstSeed(uiSeed), m_uiSeed(uiSeed), m_uiModulus(0xffffcfef), m_dScale(2.3283131071116735e-10)
        {
            m_iCalls = 0;
        }

    private:
        unsigned int m_uiFirstSeed;  // src: GUESS (confidence: low)
        int m_iCalls;                // src: GUESS (confidence: low)
        unsigned int m_uiSeed;       // src: GUESS (confidence: low)
        unsigned int m_uiModulus;    // src: GUESS (confidence: low)
        double m_dScale;             // src: GUESS (confidence: low)
    };

public:
    // src: GUESS (confidence: high) [0x004ead60]
    Part_004ead60();

private:
    int m_i00;                                 // src: GUESS (confidence: low)
    Table m_kTable;                            // src: GUESS (confidence: low)
    FFastVector<int> m_k9ce8, m_k9cf4;         // src: GUESS (confidence: low)
    FStaticVector<Handle, 4> m_kBuffers;       // +0x9d00, src: GUESS (confidence: low)
    FStaticVector<Handle, 4> m_kFreeBuffers;   // +0x9d20, src: GUESS (confidence: low)
    FStaticVector<Part, 1024> m_kParts;        // +0x9d40, src: GUESS (confidence: low)
    FStaticVector<Pair, 1024> m_kPairs;        // +0xed50, src: GUESS (confidence: low)
    void* m_pShader;                           // +0x10d60, src: GUESS (confidence: low)
    int m_i10d64, m_i10d68, m_i10d6c;          // src: GUESS (confidence: low)
    int m_iVisible;                            // +0x10d70, src: GUESS (confidence: low)
    float m_f10d74, m_f10d78, m_f10d7c;        // src: GUESS (confidence: low)
    float m_f10d80, m_f10d84;                  // src: GUESS (confidence: low)
    int m_i10d88, m_i10d8c;                    // src: GUESS (confidence: low)
    float m_f10d90, m_f10d94, m_f10d98;        // src: GUESS (confidence: low)
    int m_i10d9c, m_i10da0;                    // src: GUESS (confidence: low)
    float m_f10da4, m_f10da8, m_f10dac;        // src: GUESS (confidence: low)
    int m_iIndexBuffer;                        // +0x10db0, src: GUESS (confidence: low)
    SlotRecord_007950f0 m_kSlots;              // +0x10db4, src: GUESS (confidence: low)
    Random m_kRandom;                          // +0x10fe0, src: GUESS (confidence: low)
    Records m_kRecords;                        // +0x10ff8, src: GUESS (confidence: low)
    FFastVector<int> m_k1103c, m_k11048;       // src: GUESS (confidence: low)
};
