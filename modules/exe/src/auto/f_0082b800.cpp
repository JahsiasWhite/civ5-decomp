// c5d-cflags: -/EHsc -/GL
// The end of a frame for the drawing queue: gives back what was released some frames ago (buffers, depth surfaces, shaders,
// textures and programs), and puts the freed numbers back into their pools.

// src: GUESS (confidence: low)
struct ID3D11Buffer
{
    virtual long __stdcall QueryInterface(const void* pIid, void** ppObject) = 0;
    virtual unsigned long __stdcall AddRef() = 0;
    virtual unsigned long __stdcall Release() = 0;
};
// src: GUESS (confidence: low)
struct ID3D11ShaderResourceView : public ID3D11Buffer
{
};
// src: GUESS (confidence: low)
class Object_00825440
{
public:
    virtual void __stdcall v0();  // src: GUESS (confidence: low)
    virtual void __stdcall v1();  // src: GUESS (confidence: low)
    virtual void __stdcall Release();
};

// src: GUESS (confidence: medium) [0x0045e080]
void FireFreeAligned(void* pBlock);

// FireWorks FStaticVector (FFastVector.h) of indices, with room for some inside it.
// src: GUESS (confidence: low)
template <int iRoom> class LocalVector_0082b800
{
public:
    int* m_pData;               // +0x00, src: GUESS (confidence: medium)
    unsigned int m_uiSize;      // +0x04, src: GUESS (confidence: medium)
    unsigned int m_uiCapacity;  // +0x08, src: GUESS (confidence: medium)
    int m_aiLocal[iRoom];       // src: GUESS (confidence: low)
    bool m_bIsResized;          // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Blocks_00833530
{
    // src: GUESS (confidence: low) [0x00833530]
    void Release();
    char m_ac00[0x40];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Views_00821e20
{
    ID3D11ShaderResourceView* m_pView;      // src: GUESS (confidence: low)
    ID3D11ShaderResourceView* m_pSrgbView;  // src: GUESS (confidence: low)
    ID3D11ShaderResourceView* m_pOther;     // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct ProgramRecord_0082caf0
{
    unsigned int m_uiCountA;      // +0x00, src: GUESS (confidence: low)
    unsigned int m_uiCountB;      // +0x04, src: GUESS (confidence: low)
    unsigned int m_uiCountC;      // +0x08, src: GUESS (confidence: low)
    int m_iType;                  // +0x0c, src: GUESS (confidence: low)
    unsigned short m_ausIdsA[6];  // +0x10, src: GUESS (confidence: low)
    unsigned short m_ausIdsB[4];  // +0x1c, src: GUESS (confidence: low)
    unsigned short m_ausIdsC[4];  // +0x24, src: GUESS (confidence: low)
    unsigned short m_usId;        // +0x2c, src: GUESS (confidence: low)
    short m_s2e;                  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class RefPool_00829270
{
public:
    // src: GUESS (confidence: low) [0x00829270]
    void RecyclePending();
    // src: GUESS (confidence: low) [0x0082a890]
    void ReturnSlots();

    enum { kSlots = 0x1800, kFrames = 4 };
    int m_ai00[0x11];                                // src: GUESS (confidence: low)
    int m_aiRefs[kSlots];                            // +0x44, src: GUESS (confidence: medium)
    unsigned int m_uiFrame;                          // src: GUESS (confidence: medium)
    LocalVector_0082b800<64> m_akPending[kFrames];  // src: GUESS (confidence: medium)
    ID3D11Buffer* m_akItems[kSlots];  // src: GUESS (confidence: low)
    LocalVector_0082b800<64> m_kFree;               // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low)
class RefPool_008295d0
{
public:
    // src: GUESS (confidence: low) [0x008295d0]
    void RecyclePending();
    // src: GUESS (confidence: low) [0x0082a9e0]
    void ReturnSlots();

    enum { kSlots = 0x100, kFrames = 4 };
    int m_ai00[0x11];                                // src: GUESS (confidence: low)
    int m_aiRefs[kSlots];                            // +0x44, src: GUESS (confidence: medium)
    unsigned int m_uiFrame;                          // src: GUESS (confidence: medium)
    LocalVector_0082b800<64> m_akPending[kFrames];  // src: GUESS (confidence: medium)
    Object_00825440* m_akItems[kSlots];  // src: GUESS (confidence: low)
    LocalVector_0082b800<64> m_kFree;               // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low)
class RefPool_008293c0
{
public:
    // src: GUESS (confidence: low) [0x008293c0]
    void RecyclePending();
    // src: GUESS (confidence: low) [0x0082a900]
    void ReturnSlots();

    enum { kSlots = 0x20000, kFrames = 4 };
    int m_ai00[0x11];                                // src: GUESS (confidence: low)
    int m_aiRefs[kSlots];                            // +0x44, src: GUESS (confidence: medium)
    unsigned int m_uiFrame;                          // src: GUESS (confidence: medium)
    LocalVector_0082b800<256> m_akPending[kFrames];  // src: GUESS (confidence: medium)
    char m_akItems[kSlots * 128];  // src: GUESS (confidence: low)
    LocalVector_0082b800<256> m_kFree;               // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low)
class RefPool_00829840
{
public:
    // src: GUESS (confidence: low) [0x00829840]
    void RecyclePending();
    // src: GUESS (confidence: low) [0x0082aac0]
    void ReturnSlots();

    enum { kSlots = 0x400, kFrames = 1 };
    int m_ai00[0x11];                                // src: GUESS (confidence: low)
    int m_aiRefs[kSlots];                            // +0x44, src: GUESS (confidence: medium)
    unsigned int m_uiFrame;                          // src: GUESS (confidence: medium)
    LocalVector_0082b800<64> m_akPending[kFrames];  // src: GUESS (confidence: medium)
    Blocks_00833530 m_akItems[kSlots];  // src: GUESS (confidence: low)
    LocalVector_0082b800<64> m_kFree;               // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low)
class RefPool_00829480
{
public:
    // src: GUESS (confidence: low) [0x00829480]
    void RecyclePending();
    // src: GUESS (confidence: low) [0x0082a970]
    void ReturnSlots();

    enum { kSlots = 0x3000, kFrames = 4 };
    int m_ai00[0x11];                                // src: GUESS (confidence: low)
    int m_aiRefs[kSlots];                            // +0x44, src: GUESS (confidence: medium)
    unsigned int m_uiFrame;                          // src: GUESS (confidence: medium)
    LocalVector_0082b800<512> m_akPending[kFrames];  // src: GUESS (confidence: medium)
    Views_00821e20 m_akItems[kSlots];  // src: GUESS (confidence: low)
    LocalVector_0082b800<512> m_kFree;               // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low)
class RefPool_00829720
{
public:
    // src: GUESS (confidence: low) [0x00829720]
    void RecyclePending();
    // src: GUESS (confidence: low) [0x0082aa50]
    void ReturnSlots();

    enum { kSlots = 0x4000, kFrames = 1 };
    int m_ai00[0x11];                                // src: GUESS (confidence: low)
    int m_aiRefs[kSlots];                            // +0x44, src: GUESS (confidence: medium)
    unsigned int m_uiFrame;                          // src: GUESS (confidence: medium)
    LocalVector_0082b800<512> m_akPending[kFrames];  // src: GUESS (confidence: medium)
    ProgramRecord_0082caf0 m_akItems[kSlots];  // src: GUESS (confidence: low)
    LocalVector_0082b800<512> m_kFree;               // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: low)
class HandlePool_00580e70;
// src: GUESS (confidence: low) [0x02ea5140]
extern HandlePool_00580e70 g_kVertexBuffers_02ea5140;
// src: GUESS (confidence: low) [0x02ef9700]
extern HandlePool_00580e70 g_kIndexBuffers_02ef9700;
// src: GUESS (confidence: low)
class Cache_004b8280;
// src: GUESS (confidence: low) [0x03fcf180]
extern Cache_004b8280 g_kCache_03fcf180;
// src: GUESS (confidence: low)
class RefTable_00706290;
// src: GUESS (confidence: low) [0x04aca800]
extern RefTable_00706290 g_refTable_04aca800;
// src: GUESS (confidence: low)
class References_0057d810;
// src: GUESS (confidence: low) [0x04ac9a40]
extern References_0057d810 g_kDepths_0057d810;
// src: GUESS (confidence: low)
class Table_0082a100;
// src: GUESS (confidence: low) [0x04b9b8c0]
extern Table_0082a100 g_kTable_0082a100;
// The pool of the shaders' constants; only its lock has a name so far.
// src: GUESS (confidence: low) [0x02f4dcc0]
extern volatile long g_poolLock_030bce00;

// src: GUESS (confidence: low)
struct VertexBuffer_0082c280
{
    int m_ai00[7];           // src: GUESS (confidence: low)
    unsigned int m_uiBytes;  // +0x1c, src: GUESS (confidence: low)
    void* m_pData;           // +0x20, src: GUESS (confidence: low)
    int m_ai24[3];           // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct IndexBuffer_0082c280 : public VertexBuffer_0082c280
{
};
// src: GUESS (confidence: low) [0x02eb1700]
extern VertexBuffer_0082c280 g_akVertexBuffers_02eb1700[];
// src: GUESS (confidence: low) [0x02f05cc0]
extern IndexBuffer_0082c280 g_akIndexBuffers_02f05cc0[];

// What a texture was made from, and the surfaces to draw into it.
// src: GUESS (confidence: low)
struct ResourceSlot_008233a0
{
    ID3D11Buffer* m_pResource;                  // +0x000, src: GUESS (confidence: medium)
    ID3D11ShaderResourceView* m_apTargets[54];  // +0x004, src: GUESS (confidence: low)
    int m_ai0dc[0xaf];                          // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x04001cf8]
extern ResourceSlot_008233a0 g_akResourceSlots_008233a0[];
// src: GUESS (confidence: low) [0x03fdd208]
extern Views_00821e20 g_akViews_00821e20[];

// src: GUESS (confidence: low)
template <class T> __forceinline void SafeRelease(T*& pk)
{
    if (pk)
        pk->Release();
    pk = 0;
}

// src: GUESS (confidence: low)
class Renderer_00835fb0
{
public:
    // src: GUESS (confidence: low) [0x00835fb0]
    void Add(int iValue);
};
// src: GUESS (confidence: low)
class Service_00823150
{
public:
    // src: GUESS (confidence: low) [0x0082b2c0]
    void ReturnBlocks();
};
// src: GUESS (confidence: low) [0x04bacb80]
extern Service_00823150 g_kService_00823150;

// src: GUESS (confidence: low)
class Queue_0082bb10
{
private:
    void Flush();

    char m_ac00000[0x33f74];  // src: GUESS (confidence: low)
    int m_i33f74;             // src: GUESS (confidence: low)
    int m_i33f78;             // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x0082b800]
void Queue_0082bb10::Flush()
{
    g_kService_00823150.ReturnBlocks();

    RefPool_00829270& kVertexBuffers = (RefPool_00829270&)g_kVertexBuffers_02ea5140;
    kVertexBuffers.RecyclePending();
    for (unsigned int i = 0; i < kVertexBuffers.m_kFree.m_uiSize; ++i)
    {
        const int iBuffer = kVertexBuffers.m_kFree.m_pData[i];
        FireFreeAligned(g_akVertexBuffers_02eb1700[iBuffer].m_pData);
        g_akVertexBuffers_02eb1700[iBuffer].m_pData = 0;
        g_akVertexBuffers_02eb1700[iBuffer].m_uiBytes = 0;
        ID3D11Buffer*& pBuffer = kVertexBuffers.m_akItems[iBuffer];
        if (pBuffer)
            pBuffer->Release();
        pBuffer = 0;
    }
    kVertexBuffers.ReturnSlots();

    RefPool_00829270& kIndexBuffers = (RefPool_00829270&)g_kIndexBuffers_02ef9700;
    kIndexBuffers.RecyclePending();
    for (unsigned int i = 0; i < kIndexBuffers.m_kFree.m_uiSize; ++i)
    {
        const int iBuffer = kIndexBuffers.m_kFree.m_pData[i];
        FireFreeAligned(g_akIndexBuffers_02f05cc0[iBuffer].m_pData);
        g_akIndexBuffers_02f05cc0[iBuffer].m_pData = 0;
        // The game clears the vertex buffer's count here, not the index buffer's.
        ID3D11Buffer*& pBuffer = kIndexBuffers.m_akItems[iBuffer];
        ID3D11Buffer* const pOld = pBuffer;
        g_akVertexBuffers_02eb1700[iBuffer].m_uiBytes = 0;
        if (pOld)
            pOld->Release();
        pBuffer = 0;
    }
    kIndexBuffers.ReturnSlots();

    RefPool_008295d0& kDepths = (RefPool_008295d0&)g_kDepths_0057d810;
    kDepths.RecyclePending();
    for (unsigned int i = 0; i < kDepths.m_kFree.m_uiSize; ++i)
    {
        const int iDepth = kDepths.m_kFree.m_pData[i];
        Object_00825440*& pkDepth = kDepths.m_akItems[iDepth];
        if (pkDepth)
            pkDepth->Release();
        pkDepth = 0;
    }
    kDepths.ReturnSlots();

    ((RefPool_008293c0&)g_poolLock_030bce00).RecyclePending();
    ((RefPool_008293c0&)g_poolLock_030bce00).ReturnSlots();

    RefPool_00829840& kTable = (RefPool_00829840&)g_kTable_0082a100;
    kTable.RecyclePending();
    for (unsigned int i = 0; i < kTable.m_kFree.m_uiSize; ++i)
        kTable.m_akItems[kTable.m_kFree.m_pData[i]].Release();
    kTable.ReturnSlots();

    RefPool_00829480& kTextures = (RefPool_00829480&)g_kCache_03fcf180;
    kTextures.RecyclePending();
    for (unsigned int i = 0; i < kTextures.m_kFree.m_uiSize; ++i)
    {
        const int iTexture = kTextures.m_kFree.m_pData[i];
        SafeRelease(g_akViews_00821e20[iTexture].m_pView);
        SafeRelease(g_akViews_00821e20[iTexture].m_pSrgbView);
        SafeRelease(g_akViews_00821e20[iTexture].m_pOther);
        if (g_akResourceSlots_008233a0[iTexture].m_pResource)
        {
            g_akResourceSlots_008233a0[iTexture].m_pResource->Release();
            g_akResourceSlots_008233a0[iTexture].m_pResource = 0;
        }
        for (int j = 0; j < 54; ++j)
        {
            if (g_akResourceSlots_008233a0[iTexture].m_apTargets[j])
                g_akResourceSlots_008233a0[iTexture].m_apTargets[j]->Release();
            g_akResourceSlots_008233a0[iTexture].m_apTargets[j] = 0;
        }
    }
    kTextures.ReturnSlots();

    RefPool_00829720& kPrograms = (RefPool_00829720&)g_refTable_04aca800;
    kPrograms.RecyclePending();
    for (unsigned int i = 0; i < kPrograms.m_kFree.m_uiSize; ++i)
    {
        const ProgramRecord_0082caf0& kProgram = kPrograms.m_akItems[kPrograms.m_kFree.m_pData[i]];
        for (unsigned int j = 0; j < kProgram.m_uiCountB; ++j)
            ((Renderer_00835fb0&)g_kService_00823150).Add(kProgram.m_ausIdsB[j]);
        for (unsigned int j = 0; j < kProgram.m_uiCountC; ++j)
            ((Renderer_00835fb0&)g_kService_00823150).Add(kProgram.m_ausIdsC[j]);
        ((Renderer_00835fb0&)g_kService_00823150).Add(kProgram.m_usId);
    }
    kPrograms.ReturnSlots();
    m_i33f78 = m_i33f74;
}
