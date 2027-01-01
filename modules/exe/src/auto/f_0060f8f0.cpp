// c5d-cflags: -/EHsc -/GL
// Takes a face out of the map: out of its plot's list, off the edges it holds (an edge nobody holds any more goes too),
// and back to the pool of free faces. Leaves a trace record of it when the face was on a plot.

extern "C" {
// src: LIB
__declspec(dllimport) long __stdcall InterlockedExchangeAdd(long* Addend, long Value);
}
// src: LIB
__forceinline void* operator new(unsigned int, void* p) { return p; }

// src: GUESS (confidence: low)
struct Plot_0060f8f0
{
    // src: GUESS (confidence: low)
    __forceinline Plot_0060f8f0() : m_sA(0), m_sB(0) {}
    // src: GUESS (confidence: low)
    __forceinline Plot_0060f8f0(short sA, short sB) : m_sA(sA), m_sB(sB) {}

    short m_sA;  // src: GUESS (confidence: low)
    short m_sB;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Hex_00611e20
{
    // src: GUESS (confidence: low)
    __forceinline Hex_00611e20(int iX, int iY) : m_iX(iX), m_iY(iY), m_iZ(-(iX + iY)) {}

    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
    int m_iZ;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct EdgeRef_0060f8f0
{
    unsigned int m_uiEdge : 28;  // src: GUESS (confidence: low)
    unsigned int m_uiFlags : 4;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct PoolEntry_0060ea10
{
    // src: GUESS (confidence: low)
    __forceinline bool IsPlaced() const { return m_uPlaced != 0; }
    // src: GUESS (confidence: low)
    __forceinline Hex_00611e20 GetHex() const
    {
        Plot_0060f8f0 kPlot = m_kPlot;
        return Hex_00611e20(kPlot.m_sA, kPlot.m_sB);
    }

    unsigned int m_uNext : 31;       // src: GUESS (confidence: low)
    unsigned int m_uDeleted : 1;     // src: GUESS (confidence: low)
    unsigned int m_uPrev : 31;       // src: GUESS (confidence: low)
    unsigned int m_uPlaced : 1;      // src: GUESS (confidence: low)
    Plot_0060f8f0 m_kPlot;           // src: GUESS (confidence: low)
    unsigned short m_usEdges;        // src: GUESS (confidence: low)
    EdgeRef_0060f8f0 m_akEdges[12];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Pool_0060ea10
{
public:
    // src: GUESS (confidence: low)
    __forceinline PoolEntry_0060ea10& operator[](unsigned int ui) { return m_pkEntries[ui]; }
    // src: GUESS (confidence: low)
    __forceinline void Delete(unsigned int uiEntry)
    {
        PoolEntry_0060ea10& kEntry = m_pkEntries[uiEntry];
        kEntry.m_uDeleted = 1;
        if (uiEntry < m_uiFirstFree)
        {
            kEntry.m_uNext = m_uiFirstFree;
            m_uiFirstFree = uiEntry;
        }
        else
        {
            PoolEntry_0060ea10& kFirst = m_pkEntries[m_uiFirstFree];
            kEntry.m_uNext = kFirst.m_uNext;
            kFirst.m_uNext = uiEntry;
        }
        --m_iUsed;
    }

    unsigned int m_uiFirstFree;       // src: GUESS (confidence: low)
    int m_iUsed;                      // src: GUESS (confidence: low)
    PoolEntry_0060ea10* m_pkEntries;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;            // src: GUESS (confidence: low)
    unsigned int m_uiMaxSize;         // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class List_0060ec80
{
public:
    // src: GUESS (confidence: low)
    enum { NONE = 0xfffffff };
    // src: GUESS (confidence: low) [0x0060ec80]
    void Erase(unsigned int uiFirst, unsigned int uiEnd);
    // src: GUESS (confidence: low)
    struct Iterator
    {
    // src: GUESS (confidence: low)
        __forceinline Iterator() : m_pkList(0), m_uiAt(NONE) {}
        // src: GUESS (confidence: low)
        __forceinline Iterator(unsigned int uiAt, List_0060ec80* pkList) : m_pkList(pkList), m_uiAt(uiAt) {}
        // src: GUESS (confidence: low)
        __forceinline Iterator& operator++()
        {
            if (m_uiAt == NONE)
                m_uiAt = m_pkList->m_uiFirst;
            else
                m_uiAt = (*m_pkList->m_pkPool)[m_uiAt].m_uNext;
            return *this;
        }
        // src: GUESS (confidence: low)
        __forceinline bool operator!=(const Iterator& k) const { return m_uiAt != k.m_uiAt; }
        List_0060ec80* m_pkList;  // src: GUESS (confidence: low)
        unsigned int m_uiAt;      // src: GUESS (confidence: low)
    };
    // src: GUESS (confidence: low)
    __forceinline Iterator Begin() { return Iterator(m_uiFirst, this); }
    // src: GUESS (confidence: low)
    __forceinline Iterator End() { return Iterator(NONE, this); }
    // src: GUESS (confidence: low)
    __forceinline Iterator Find(unsigned int uiEntry)
    {
        Iterator it;
        it = Begin();
        while (it != End() && it.m_uiAt != uiEntry)
            ++it;
        return it;
    }
    // src: GUESS (confidence: low)
    __forceinline void Remove(unsigned int uiEntry) { Erase(uiEntry, (*m_pkPool)[uiEntry].m_uNext); }

    Pool_0060ea10* m_pkPool;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;    // src: GUESS (confidence: low)
    unsigned int m_uiFirst;   // src: GUESS (confidence: low)
    unsigned int m_uiLast;    // src: GUESS (confidence: low)
    int m_i10;                // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Cell_00611e20 : public List_0060ec80
{
};
// src: GUESS (confidence: low)
class Cells_00611e20
{
public:
    // src: GUESS (confidence: low) [0x0060edb0]
    Cell_00611e20& operator[](const Hex_00611e20& kHex);
};
// src: GUESS (confidence: low)
struct MeshEdge_0060f020
{
    char m_ac00[0x36];
    char m_cTemporary;  // src: GUESS (confidence: low)
    char m_cHolders;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class MeshEdgeTable_0060f020
{
public:
    // src: GUESS (confidence: low) [0x0051e7f0]
    void RemoveEdge(unsigned int uiEdge);
    // src: GUESS (confidence: low)
    __forceinline void Release(unsigned int uiEdge)
    {
        MeshEdge_0060f020& kEdge = m_pkEdges[uiEdge];
        --kEdge.m_cHolders;
    }

    char m_ac00[0xc4];
    MeshEdge_0060f020* m_pkEdges;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct TraceEntry_00668db0
{
    int m_size;  // src: GUESS (confidence: low)
    int m_type;  // src: GUESS (confidence: low)
    int m_08;    // src: GUESS (confidence: low)
    int m_0c;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct FaceRemoved_0060f8f0
{
    // src: GUESS (confidence: low)
    __forceinline FaceRemoved_0060f8f0() {}

    Plot_0060f8f0 m_kPlot;  // src: GUESS (confidence: low)
    unsigned int m_uiFace;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct TraceRing_00668db0
{
    // src: GUESS (confidence: low)
    struct Bank
    {
        long m_offset;  // src: GUESS (confidence: low)
        char m_pad[0x7c];
        char m_data[0x400000];   // src: GUESS (confidence: low)
    } m_banks[2];                // src: GUESS (confidence: low)
    int m_active;                // src: GUESS (confidence: low)
    char m_pad800104[0x7c];

    // src: GUESS (confidence: low)
    __forceinline FaceRemoved_0060f8f0* AddFaceRemoved()
    {
        Bank* pkBank = &m_banks[m_active & 1];
        long iOffset = InterlockedExchangeAdd(&pkBank->m_offset, 0x80);
        TraceEntry_00668db0* pkEntry = (TraceEntry_00668db0*)(pkBank->m_data + iOffset);
        if (pkEntry)
        {
            pkEntry->m_size = 0x80;
            pkEntry->m_type = 6;
            pkEntry->m_08 = 0;
            pkEntry->m_0c = 0;
        }
        return new (pkEntry + 1) FaceRemoved_0060f8f0;
    }
};
// src: GUESS (confidence: low) [0x01893980]
extern int g_iFrame_006038e0;
// src: GUESS (confidence: low) [0x01894600]
extern TraceRing_00668db0 g_traceRings_00668db0[];

// src: GUESS (confidence: low)
class Nodes_00611470
{
public:
    // src: GUESS (confidence: low) [0x0060f8f0]
    void RemoveFace(unsigned int uiFace);

private:
    int m_ai00[10];
    Pool_0060ea10 m_kFaces;            // src: GUESS (confidence: low)
    MeshEdgeTable_0060f020* m_pkMesh;  // src: GUESS (confidence: low)
    Cells_00611e20 m_kCells;           // src: GUESS (confidence: low)
};

void Nodes_00611470::RemoveFace(unsigned int uiFace)
{
    PoolEntry_0060ea10& kFace = m_kFaces[uiFace];
    if (kFace.IsPlaced())
    {
        Hex_00611e20 kHex = kFace.GetHex();
        Cell_00611e20& kCell = m_kCells[kFace.GetHex()];
        kCell.Find(uiFace);
        kCell.Remove(uiFace);
        FaceRemoved_0060f8f0* pkRecord = g_traceRings_00668db0[g_iFrame_006038e0].AddFaceRemoved();
        pkRecord->m_kPlot = Plot_0060f8f0((short)kHex.m_iX, (short)kHex.m_iY);
        pkRecord->m_uiFace = uiFace;
    }
    for (unsigned int i = 0; i < kFace.m_usEdges; ++i)
    {
        MeshEdge_0060f020& kEdge = m_pkMesh->m_pkEdges[kFace.m_akEdges[i].m_uiEdge];
        --kEdge.m_cHolders;
        if (kEdge.m_cTemporary && !kEdge.m_cHolders)
            m_pkMesh->RemoveEdge(kFace.m_akEdges[i].m_uiEdge);
    }
    m_kFaces.Delete(uiFace);
}
