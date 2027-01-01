// c5d-cflags: -/EHsc -/GL
// Copies a stack of layers to where the graphics card wants them: a parallel loop over the vertices for each layer.
// c5d-review: __declspec(noalias) on the loop's run function: the original writes the parts of the range that stay the same
// only once, before the first layer, which the compiler does only if it knows that the call doesn't change them.
// src: GUESS (confidence: low)
struct First_0083c480;
// src: GUESS (confidence: low)
struct Second_0083c480;
// src: GUESS (confidence: low)
struct Loop_0083ccd0
{
    // src: LIB [0x0083ccd0]
    static __declspec(noalias) void run(const First_0083c480& range, const Second_0083c480& body, int partitioner);
};
// The range of the loop, from one number up to another.
// src: GUESS (confidence: low)
struct Range_0083d7b0
{

    // src: GUESS (confidence: low)
    __forceinline Range_0083d7b0() {}
    unsigned int my_end;  // src: GUESS (confidence: low)
    unsigned int my_begin;  // src: GUESS (confidence: low)
    unsigned int my_grainsize;  // src: GUESS (confidence: low)
};
// What the loop needs to know.
// src: GUESS (confidence: low)
struct Body_0083d7b0
{

    // src: GUESS (confidence: low)
    __forceinline Body_0083d7b0() {}
    int m_iTarget;  // src: GUESS (confidence: low)
    int m_iSource;  // src: GUESS (confidence: low)
    unsigned int m_uiBytes;  // src: GUESS (confidence: low)
    int m_iOffset;  // src: GUESS (confidence: low)
    int m_iMode;  // src: GUESS (confidence: low)
};
// src: LIB
struct auto_partitioner_0083d7b0
{
    // src: GUESS (confidence: low)
    __forceinline auto_partitioner_0083d7b0() {}
};
// Runs the loop.
// src: GUESS (confidence: low)
__forceinline void RunLoop_0083d7b0(const Range_0083d7b0& range, const Body_0083d7b0& body,
                                    const auto_partitioner_0083d7b0& partitioner)
{
    Loop_0083ccd0::run((const First_0083c480&)range, (const Second_0083c480&)body, (int)&partitioner);
}

// A layer.
// src: GUESS (confidence: low)
struct Layer_0083d730
{
    int m_iKindA;  // src: GUESS (confidence: low)
    int m_iKindB;  // src: GUESS (confidence: low)
    unsigned int m_uiVertices;  // src: GUESS (confidence: low), +0x08
    int m_ai0c[3];  // src: GUESS (confidence: low)
    int m_iFormatA;  // src: GUESS (confidence: low), +0x18
    int m_iFormatB;  // src: GUESS (confidence: low), +0x1c
    int m_iHandle;   // src: GUESS (confidence: low), +0x20
};
// A layer as the graphics card knows it.
// src: GUESS (confidence: low)
struct Slot_0083d840
{
    int m_iKindA;  // src: GUESS (confidence: low)
    int m_iKindB;  // src: GUESS (confidence: low)
    int m_iUsed;  // src: GUESS (confidence: low)
    int m_iFormatA;  // src: GUESS (confidence: low)
    int m_iFormatB;  // src: GUESS (confidence: low)
    int m_iBuffer;  // src: GUESS (confidence: low), +0x14
    int m_ai18[5];  // src: GUESS (confidence: low)
};
// What the graphics card needs to know about the layers.
// src: GUESS (confidence: low)
struct Description_0083d840
{
    int m_ai00[2];  // src: GUESS (confidence: low)
    int m_iKindA;           // src: GUESS (confidence: low), +0x08
    int m_iKindB;           // src: GUESS (confidence: low), +0x0c
    int m_iUsed;            // src: GUESS (confidence: low), +0x10
    int m_i14;  // src: GUESS (confidence: low)
    unsigned int m_uiBits;  // src: GUESS (confidence: low), +0x18
    int m_ai1c[5];  // src: GUESS (confidence: low)
    Slot_0083d840 m_akSlots[16];  // src: GUESS (confidence: low), +0x30
    int m_ai2f0[13];  // src: GUESS (confidence: low)
    int m_iSlots;  // src: GUESS (confidence: low), +0x324
};
// src: GUESS (confidence: low)
class LayerStack_0083d730
{
public:
    // src: GUESS (confidence: low) [0x0083d7b0]
    void Copy(Description_0083d840* pkOut);

    char m_ac00[0x34];  // src: GUESS (confidence: low)
    unsigned int m_uiLayers;  // src: GUESS (confidence: low), +0x34
    int m_i38;  // src: GUESS (confidence: low)
    int m_ai3c[9];  // src: GUESS (confidence: low)
    Layer_0083d730 m_akLayers[8];  // src: GUESS (confidence: low), +0x60
};

void LayerStack_0083d730::Copy(Description_0083d840* pkOut)
{
    unsigned int i = 0;
    if (i < m_uiLayers)
    {
        Range_0083d7b0 kRange;
        Body_0083d7b0 kBody;
        const Layer_0083d730* pkLayer = m_akLayers;
        const Slot_0083d840* pkSlot = pkOut->m_akSlots;
        kRange.my_begin = 0;
        kRange.my_grainsize = 1;
        do
        {
            kBody.m_iTarget = pkSlot->m_iBuffer;
            kBody.m_iSource = pkLayer->m_iHandle;
            kBody.m_uiBytes = pkOut->m_uiBits / 8;
            kBody.m_iMode = 0;
            kBody.m_iOffset = -m_i38;
            kRange.my_end = pkLayer->m_uiVertices;
            RunLoop_0083d7b0(kRange, kBody, auto_partitioner_0083d7b0());
            ++pkLayer;
            ++pkSlot;
            ++i;
        } while (i < m_uiLayers);
    }
}
