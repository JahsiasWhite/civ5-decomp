// c5d-cflags: -/EHsc -/GL
// Sends the triangles of the small map's drawing to the video card: the corners and their numbers go into as many buffers as they need, and every piece gets a record to draw it.

// c5d-review: the two functions that get a buffer stand here with their bodies (they match f_005de4f0 and f_005de580): the compiler has to see that they keep no pointer to the returned pair.
#include <new>

// The place that the temporary heap's header gives when it asks for memory.
extern const char g_szFile_00a1a2f8[];  // src: GUESS (confidence: medium) [0x00a1a2f8]
void* operator new(unsigned int uiSize, const char* szFile, int iLine, int iPool, int iTag);  // src: SDK [0x0045e0a0]
// src: GUESS (confidence: low)
void operator delete(void* pBlock);

// FireWorks' heap for blocks that live a short time.
// src: GUESS (confidence: low)
class TempHeap
{
public:
    unsigned char* Allocate(const unsigned int uiBytes);  // src: SDK [0x00476ab0]
};
extern "C" TempHeap* GetTempHeap();  // src: SDK [0x004769c0]
// src: GUESS (confidence: low)
struct MemoryRange_00829ca0
{
    int Contains(unsigned int uiAddress) const;  // src: GUESS (confidence: medium) [0x00476b80]
};
// src: GUESS (confidence: low)
struct LockState_00829c50
{
    void Release(int iAddress);  // src: GUESS (confidence: medium) [0x00476b30]
};

// An array in the temporary heap.
// src: GUESS (confidence: low)
template <class T, int iTag> class TempArray_005df7f0
{
public:
    // src: GUESS (confidence: low)
    __forceinline TempArray_005df7f0(unsigned int uiCount)
    {
        TempHeap* pkHeap = GetTempHeap();
        const unsigned int uiBytes = uiCount * sizeof(T);
        m_pData = (T*)pkHeap->Allocate(uiBytes);
        if (!m_pData)
            m_pData = (T*)operator new(uiBytes, g_szFile_00a1a2f8, 178, 0x3f, iTag);
    }
    // src: GUESS (confidence: low)
    __forceinline ~TempArray_005df7f0()
    {
        TempHeap* pkHeap = GetTempHeap();
        if (((MemoryRange_00829ca0*)pkHeap)->Contains((unsigned int)m_pData))
            ((LockState_00829c50*)pkHeap)->Release((int)m_pData);
        else
            operator delete(m_pData);
    }
    // src: GUESS (confidence: low)
    __forceinline T& operator[](unsigned int ui) { return m_pData[ui]; }
    T* m_pData;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct UnkRecord80_0313de88
{
    int m_i00;  // src: GUESS (confidence: low)
    int m_iIndices;  // src: GUESS (confidence: low)
    int m_iVertices;  // src: GUESS (confidence: low)
    int m_iTriangles;  // src: GUESS (confidence: low)
    int m_iFirstIndex;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
    unsigned short m_us18;  // src: GUESS (confidence: low)
    unsigned short m_ausPlaces[25];  // src: GUESS (confidence: low), +0x1a
    unsigned short m_ausFlags[16];   // src: GUESS (confidence: low), +0x4c
    int m_ai6c[4];  // src: GUESS (confidence: low)
    unsigned char m_ucPlaces;        // src: GUESS (confidence: low), +0x7c
};
// src: GUESS (confidence: low)
class HandleUser_0082a0e0
{
public:
    // src: GUESS (confidence: low)
    void AcquireRecord(UnkRecord80_0313de88** ppRecord, unsigned int* puiHandle, short sType);
    // src: GUESS (confidence: low)
    int ReleaseHandle(unsigned int uiHandle);
};
// The renderer.
// src: GUESS (confidence: low)
class Textures_0044d0f0
{
public:
};
// src: GUESS (confidence: low)
extern Textures_0044d0f0* g_pkTextures_0044d0f0;
// src: GUESS (confidence: low)
class Game_00669660
{
public:
    // src: GUESS (confidence: low)
    void UnlockVertexBuffer(int iBuffer, int iOffset, int iBytes);
    // src: GUESS (confidence: low)
    void UnlockIndexBuffer(int iBuffer, int iOffset, int iBytes);
};

// Array with room to grow.
// src: GUESS (confidence: low)
template <class T, bool bPODType> class BaseVector
{
public:
    struct FDefaultFastVectorAllocator;  // src: GUESS (confidence: low)
    T* m_pData;  // src: GUESS (confidence: low)
    unsigned int m_uiCurrSize;  // src: GUESS (confidence: low)
    unsigned int m_uiCurrMaxSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID, class FAST_VEC_ALLOC>
class FFastVector : public BaseVector<T, bPODType>
{
public:
    // src: GUESS (confidence: low)
    void GrowSize(unsigned int uiFit);
    // src: GUESS (confidence: low)
    __forceinline unsigned int size() const { return this->m_uiCurrSize; }
    // src: GUESS (confidence: low)
    __forceinline T& operator[](unsigned int ui) { return this->m_pData[ui]; }
    // src: GUESS (confidence: low)
    __forceinline const T& operator[](unsigned int ui) const { return this->m_pData[ui]; }
    // src: GUESS (confidence: low)
    __forceinline void clear() { this->m_uiCurrSize = 0; }
    // src: GUESS (confidence: low)
    __forceinline void push_back(const T& k)
    {
        if (this->m_uiCurrSize == this->m_uiCurrMaxSize)
            GrowSize(this->m_uiCurrMaxSize);
        new ((void*)&this->m_pData[this->m_uiCurrSize]) T(k);
        ++this->m_uiCurrSize;
    }
};
// src: GUESS (confidence: low)
struct Elem_005dde60
{
    unsigned int m_ui;  // src: GUESS (confidence: low)
};
typedef FFastVector<Elem_005dde60, true, 0x3f, 6, BaseVector<Elem_005dde60,
    true>::FDefaultFastVectorAllocator> Records_005df7f0;

// src: GUESS (confidence: low)
struct Vertex_005df7f0
{
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
template <class T> class Array_005df7f0
{
public:
    // src: GUESS (confidence: low)
    __forceinline unsigned int size() const { return m_uiSize; }
    // src: GUESS (confidence: low)
    __forceinline T& operator[](unsigned int ui) { return m_pData[ui]; }
    // src: GUESS (confidence: low)
    __forceinline const T& operator[](unsigned int ui) const { return m_pData[ui]; }
    T* m_pData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
};
// One kind of piece, with the part of the lists it uses.
// src: GUESS (confidence: low)
struct Range_005df7f0
{
    unsigned int m_uiFirstVertex;  // src: GUESS (confidence: low)
    unsigned int m_uiFirstIndex;  // src: GUESS (confidence: low)
    unsigned int m_uiVertices;  // src: GUESS (confidence: low)
    unsigned int m_uiIndices;  // src: GUESS (confidence: low)
    unsigned int m_uiFirstRecord;  // src: GUESS (confidence: low)
    unsigned int m_uiRecords;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Owner_005df7f0
{
    int m_iOwner;  // src: GUESS (confidence: low)
    Range_005df7f0 m_kRange;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct VertexBuffer_005df7f0
{
    // src: GUESS (confidence: low)
    VertexBuffer_005df7f0() : m_iTexture(0), m_iView(0) {}
    int m_iTexture;  // src: GUESS (confidence: low)
    int m_iView;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct IndexBuffer_005df7f0
{
    // src: GUESS (confidence: low)
    IndexBuffer_005df7f0() : m_iTexture(0), m_iView(0) {}
    int m_iTexture;  // src: GUESS (confidence: low)
    int m_iView;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Textures_005de4f0
{
public:
    // src: GUESS (confidence: low)
    int CreateTexture(int iKind, int iSize, int iMips, int iFlags);
    // src: GUESS (confidence: low)
    int CreateView(int iTexture, int iFlags);
};
// src: GUESS (confidence: low)
extern Textures_005de4f0* g_pkTextures_005de4f0;
// src: GUESS (confidence: low)
class VertexHandles_005df7f0
{
public:
    // src: GUESS (confidence: low)
    void GrowSize(unsigned int uiFit);
    // src: GUESS (confidence: low)
    void push_back(const int& iValue)
    {
        if (m_uiSize == m_uiCapacity)
            GrowSize(m_uiCapacity);
        new ((void*)&m_piData[m_uiSize]) int(iValue);
        ++m_uiSize;
    }
    int* m_piData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class VertexCache_005df7f0
{
public:
    // src: GUESS (confidence: low)
    VertexBuffer_005df7f0 Get(unsigned int uiIndex);
    char m_ac00[0x58];  // src: GUESS (confidence: low)
    VertexHandles_005df7f0 m_kHandles;  // src: GUESS (confidence: low)
};
VertexBuffer_005df7f0 VertexCache_005df7f0::Get(unsigned int uiIndex)
{
    VertexBuffer_005df7f0 kSurface;
    if (uiIndex == m_kHandles.m_uiSize)
        m_kHandles.push_back(g_pkTextures_005de4f0->CreateTexture(0xd, 0xc00, 0, 1));
    kSurface.m_iTexture = m_kHandles.m_piData[uiIndex];
    kSurface.m_iView = g_pkTextures_005de4f0->CreateView(kSurface.m_iTexture, 0);
    return kSurface;
}
// src: GUESS (confidence: low)
class Textures_005de580
{
public:
    // src: GUESS (confidence: low)
    int CreateTexture(int iKind, int iSize, int iMips, int iFlags);
    // src: GUESS (confidence: low)
    int CreateView(int iTexture, int iFlags);
};
// src: GUESS (confidence: low)
extern Textures_005de580* g_pkTextures_005de580;
// src: GUESS (confidence: low)
class IndexHandles_005df7f0
{
public:
    // src: GUESS (confidence: low)
    void GrowSize(unsigned int uiFit);
    // src: GUESS (confidence: low)
    void push_back(const int& iValue)
    {
        if (m_uiSize == m_uiCapacity)
            GrowSize(m_uiCapacity);
        new ((void*)&m_piData[m_uiSize]) int(iValue);
        ++m_uiSize;
    }
    int* m_piData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class IndexCache_005df7f0
{
public:
    // src: GUESS (confidence: low)
    IndexBuffer_005df7f0 Get(unsigned int uiIndex);
    char m_ac00[0x64];  // src: GUESS (confidence: low)
    IndexHandles_005df7f0 m_kHandles;  // src: GUESS (confidence: low)
};
IndexBuffer_005df7f0 IndexCache_005df7f0::Get(unsigned int uiIndex)
{
    IndexBuffer_005df7f0 kSurface;
    if (uiIndex == m_kHandles.m_uiSize)
        m_kHandles.push_back(g_pkTextures_005de580->CreateTexture(0, 0x3000, 0, 1));
    kSurface.m_iTexture = m_kHandles.m_piData[uiIndex];
    kSurface.m_iView = g_pkTextures_005de580->CreateView(kSurface.m_iTexture, 0);
    return kSurface;
}
// src: GUESS (confidence: low)
enum
{
    VERTICES_FULL_005df7f0 = 1,
    INDICES_FULL_005df7f0 = 2,
    RANGE_DONE_005df7f0 = 4,
    MAX_VERTICES_005df7f0 = 0xbff,
    MAX_INDICES_005df7f0 = 0x3000,
    NO_VERTEX_005df7f0 = 0xbff
};

// src: GUESS (confidence: low)
class Drawer_005df7f0
{
public:
    // src: GUESS (confidence: low)
    void Send(const Array_005df7f0<Vertex_005df7f0>& kVertices, const Array_005df7f0<unsigned int>& kIndices);

    int m_ai00[15];  // src: GUESS (confidence: low)
    int m_iPlace0;               // src: GUESS (confidence: low), +0x3c
    int m_iPlace1;  // src: GUESS (confidence: low)
    int m_iPlace2;  // src: GUESS (confidence: low)
    int m_iPlace3;  // src: GUESS (confidence: low)
    int m_iPlace4;               // src: GUESS (confidence: low), +0x4c
    int m_i50;  // src: GUESS (confidence: low)
    int m_iPlace5;               // src: GUESS (confidence: low), +0x54
    int m_ai58[6];  // src: GUESS (confidence: low)
    Records_005df7f0 m_kRecords;                    // src: GUESS (confidence: low), +0x70
    Array_005df7f0<Owner_005df7f0> m_kOwners;       // src: GUESS (confidence: low), +0x7c
    Range_005df7f0 m_kFirst;                        // src: GUESS (confidence: low), +0x88
    Range_005df7f0 m_kThird;                        // src: GUESS (confidence: low), +0xa0
    Range_005df7f0 m_kSecond;                       // src: GUESS (confidence: low), +0xb8
};

void Drawer_005df7f0::Send(const Array_005df7f0<Vertex_005df7f0>& kVertices,
                           const Array_005df7f0<unsigned int>& kIndices)
{
    const unsigned int uiRanges = m_kOwners.size() + 3;
    TempArray_005df7f0<Range_005df7f0*, 0xb> apkRanges(uiRanges);
    unsigned int uiAt = 0;
    apkRanges[uiAt++] = &m_kFirst;
    apkRanges[uiAt++] = &m_kSecond;
    apkRanges[uiAt++] = &m_kThird;
    for (unsigned int i = 0; i < m_kOwners.size(); ++i)
        apkRanges[i + 3] = &m_kOwners[i].m_kRange;
    TempArray_005df7f0<unsigned short, 0xc> ausNew(kVertices.size());
    for (unsigned int i = 0; i < kVertices.size(); ++i)
        ausNew[i] = NO_VERTEX_005df7f0;
    for (unsigned int i = 0; i < m_kRecords.size(); ++i)
        ((HandleUser_0082a0e0*)g_pkTextures_0044d0f0)->ReleaseHandle(m_kRecords[i].m_ui);
    m_kRecords.clear();
    if (kIndices.size() == 0)
    {
        for (unsigned int i = 0; i < uiRanges; ++i)
        {
            apkRanges[i]->m_uiFirstRecord = 0;
            apkRanges[i]->m_uiRecords = 0;
        }
        return;
    }
    unsigned int uiNextVertices = 0;
    unsigned int uiNextIndices = 0;
    VertexBuffer_005df7f0 kVertexBuffer = ((VertexCache_005df7f0*)this)->Get(uiNextVertices++);
    IndexBuffer_005df7f0 kIndexBuffer = ((IndexCache_005df7f0*)this)->Get(uiNextIndices++);
    unsigned int uiIndex = 0;
    unsigned int uiRangeStart = 0;
    unsigned int uiBufferStart = 0;
    unsigned int uiUsed = 0;
    unsigned int uiRange = 0;
    unsigned int uiPieceStart = 0;
    apkRanges[0]->m_uiFirstRecord = 0;
    Range_005df7f0** ppkRange = &apkRanges[0];
    for (;;)
    {
        unsigned int uiFlags = 0;
        for (;;)
        {
            if (uiIndex - uiRangeStart == (*ppkRange)->m_uiIndices)
                uiFlags = RANGE_DONE_005df7f0;
            if (uiIndex < kIndices.size() - 3)
            {
                const unsigned int uiNew = uiUsed + (ausNew[kIndices[uiIndex]] == NO_VERTEX_005df7f0) + (ausNew[kIndices[uiIndex + 1]] == NO_VERTEX_005df7f0) + (ausNew[kIndices[uiIndex + 2]] == NO_VERTEX_005df7f0);
                if (uiNew >= MAX_VERTICES_005df7f0)
                    uiFlags |= VERTICES_FULL_005df7f0;
            }
            if (uiIndex - uiBufferStart == MAX_INDICES_005df7f0)
                uiFlags |= INDICES_FULL_005df7f0;
            if (uiFlags != 0)
                break;
            unsigned int uiVertex = kIndices[uiIndex];
            unsigned short us = ausNew[uiVertex];
            if (us == NO_VERTEX_005df7f0)
            {
                us = (unsigned short)uiUsed++;
                ausNew[uiVertex] = us;
                ((Vertex_005df7f0*)kVertexBuffer.m_iView)[us] = kVertices[uiVertex];
            }
            ((unsigned short*)kIndexBuffer.m_iView)[uiIndex - uiBufferStart] = us;
            uiVertex = kIndices[uiIndex + 1];
            us = ausNew[uiVertex];
            if (us == NO_VERTEX_005df7f0)
            {
                us = (unsigned short)uiUsed++;
                ausNew[uiVertex] = us;
                ((Vertex_005df7f0*)kVertexBuffer.m_iView)[us] = kVertices[uiVertex];
            }
            ((unsigned short*)kIndexBuffer.m_iView)[uiIndex + 1 - uiBufferStart] = us;
            uiVertex = kIndices[uiIndex + 2];
            us = ausNew[uiVertex];
            if (us == NO_VERTEX_005df7f0)
            {
                us = (unsigned short)uiUsed++;
                ausNew[uiVertex] = us;
                ((Vertex_005df7f0*)kVertexBuffer.m_iView)[us] = kVertices[uiVertex];
            }
            ((unsigned short*)kIndexBuffer.m_iView)[uiIndex + 2 - uiBufferStart] = us;
            uiIndex += 3;
        }
        UnkRecord80_0313de88* pkRecord;
        Elem_005dde60 kHandle;
        ((HandleUser_0082a0e0*)g_pkTextures_0044d0f0)->AcquireRecord(&pkRecord, &kHandle.m_ui, 0x42);
        pkRecord->m_iIndices = kIndexBuffer.m_iTexture;
        pkRecord->m_iVertices = kVertexBuffer.m_iTexture;
        pkRecord->m_iFirstIndex = uiPieceStart % MAX_INDICES_005df7f0;
        pkRecord->m_iTriangles = (uiIndex - uiPieceStart) / 3;
        UnkRecord80_0313de88* pkPlaces = pkRecord;
        unsigned short* pusFlags = pkPlaces->m_ausFlags;
        for (unsigned int i = 0; i < 16; ++i)
            pusFlags[i] = 2;
        pkPlaces->m_ausPlaces[0] = (unsigned short)m_iPlace0;
        pkPlaces->m_ausPlaces[1] = (unsigned short)m_iPlace1;
        pkPlaces->m_ausPlaces[2] = (unsigned short)m_iPlace2;
        pkPlaces->m_ausPlaces[3] = (unsigned short)m_iPlace3;
        pkPlaces->m_ausPlaces[4] = (unsigned short)m_iPlace4;
        pkPlaces->m_ausPlaces[5] = (unsigned short)m_iPlace5;
        pkPlaces->m_ucPlaces = 8;
        m_kRecords.push_back(kHandle);
        uiPieceStart = uiIndex;
        if (uiFlags & RANGE_DONE_005df7f0)
        {
            (*ppkRange)->m_uiRecords = m_kRecords.size() - (*ppkRange)->m_uiFirstRecord;
            ++uiRange;
            ++ppkRange;
            if (uiRange == uiRanges)
                break;
            uiRangeStart = uiIndex;
            (*ppkRange)->m_uiFirstRecord = m_kRecords.size();
        }
        if (uiFlags & INDICES_FULL_005df7f0)
        {
            ((Game_00669660*)g_pkTextures_0044d0f0)->UnlockIndexBuffer(kIndexBuffer.m_iTexture, 0, 0);
            kIndexBuffer = ((IndexCache_005df7f0*)this)->Get(uiNextIndices++);
            uiBufferStart = uiIndex;
        }
        if (uiFlags & VERTICES_FULL_005df7f0)
        {
            ((Game_00669660*)g_pkTextures_0044d0f0)->UnlockVertexBuffer(kVertexBuffer.m_iTexture, 0, 0);
            kVertexBuffer = ((VertexCache_005df7f0*)this)->Get(uiNextVertices++);
            uiUsed = 0;
            for (unsigned int i = 0; i < kVertices.size(); ++i)
                ausNew[i] = NO_VERTEX_005df7f0;
        }
    }
    ((Game_00669660*)g_pkTextures_0044d0f0)->UnlockIndexBuffer(kIndexBuffer.m_iTexture, 0, 0);
    ((Game_00669660*)g_pkTextures_0044d0f0)->UnlockVertexBuffer(kVertexBuffer.m_iTexture, 0, 0);
}
