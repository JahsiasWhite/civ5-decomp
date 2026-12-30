// c5d-cflags: -/EHsc -/GL
// Puts a request in the list, sorted by how high on the screen the place is that it is about.

// src: SDK (D3DX)
struct D3DXVECTOR4
{
    // src: SDK (D3DX)
    __forceinline D3DXVECTOR4() {}
    // src: SDK (D3DX)
    __forceinline D3DXVECTOR4(float fX, float fY, float fZ, float fW) : x(fX), y(fY), z(fZ), w(fW) {}

    float x, y, z, w;  // src: SDK (D3DX)
};
// src: SDK (D3DX)
struct D3DXMATRIX
{
    float m[4][4];  // src: SDK (D3DX)
};
// src: SDK (D3DX) [0x0080e742]
extern "C" D3DXVECTOR4* __stdcall D3DXVec4Transform(D3DXVECTOR4* pOut, const D3DXVECTOR4* pV, const D3DXMATRIX* pM);
// src: GUESS (confidence: low) [0x00c165e0]
extern const D3DXMATRIX g_kFromWorld_007ae230;

// src: GUESS (confidence: low)
struct Point3_0059a370
{
    int m_iX, m_iY, m_iZ;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct PathRequest_0059a370
{
    char m_pad00[0x74];  // src: GUESS (confidence: low)
    Point3_0059a370 m_kTarget;  // src: GUESS (confidence: low)
    int m_iTag;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Record_00596bc0;

// A list node with a request.
// src: GUESS (confidence: low)
struct Elem_0059a1d0
{
    unsigned int m_uiNext;  // src: GUESS (confidence: low)
    unsigned int m_uiPrev;  // src: GUESS (confidence: low)
    PathRequest_0059a370 m_kRequest;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class List_0059a000
{
public:
    // src: GUESS (confidence: low) [0x0059a000]
    unsigned int push_front(const Record_00596bc0& kRecord);
};
// src: GUESS (confidence: low)
class List_00597210
{
public:
    // src: GUESS (confidence: low)
    struct iterator
    {
        // src: GUESS (confidence: low)
        __forceinline iterator() {}
        // src: GUESS (confidence: low)
        __forceinline iterator(List_00597210* pkList, unsigned int uiPos) : m_pFastList(pkList), m_uiCurrPos(uiPos) {}
        // src: GUESS (confidence: low)
        __forceinline iterator& operator++()
        {
            if (m_uiCurrPos == 0xfffffff)
                m_uiCurrPos = m_pFastList->m_uiFirst;
            else
                m_uiCurrPos = m_pFastList->m_pkNodes[m_uiCurrPos].m_uiNext;
            return *this;
        }
        // src: GUESS (confidence: low)
        __forceinline PathRequest_0059a370& operator*() const { return m_pFastList->m_pkNodes[m_uiCurrPos].m_kRequest; }
        // src: GUESS (confidence: low)
        __forceinline bool operator!=(const iterator& k) const { return m_uiCurrPos != k.m_uiCurrPos; }

        List_00597210* m_pFastList;  // src: GUESS (confidence: low)
        unsigned int m_uiCurrPos;  // src: GUESS (confidence: low)
    };
    // src: GUESS (confidence: low)
    __forceinline iterator begin() { return iterator(this, m_uiFirst); }
    // src: GUESS (confidence: low)
    __forceinline iterator end() { return iterator(this, 0xfffffff); }
    // src: GUESS (confidence: low) [0x00599f80]
    unsigned int insert(iterator it, const Record_00596bc0& kRecord);

    int m_ai00[2];  // src: GUESS (confidence: low)
    Elem_0059a1d0* m_pkNodes;  // src: GUESS (confidence: low)
    int m_ai0c[3];  // src: GUESS (confidence: low)
    unsigned int m_uiFirst;  // src: GUESS (confidence: low)
    unsigned int m_uiLast;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Mover_0059a370
{
public:
    // src: GUESS (confidence: low) [0x0059a1d0]
    void Request(const PathRequest_0059a370& kRequest);

private:
    char m_pad000[0x78];  // src: GUESS (confidence: low)
    List_00597210 m_kRequests;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
__forceinline void Project_0059a1d0(D3DXVECTOR4* pkOut, const Point3_0059a370& kPoint)
{
    const D3DXVECTOR4 kPlace((float)kPoint.m_iX, (float)kPoint.m_iY, (float)kPoint.m_iZ, 1.0f);
    D3DXVec4Transform(pkOut, &kPlace, &g_kFromWorld_007ae230);
}

void Mover_0059a370::Request(const PathRequest_0059a370& kRequest)
{
    D3DXVECTOR4 kNew;
    Project_0059a1d0(&kNew, kRequest.m_kTarget);
    for (List_00597210::iterator it = m_kRequests.begin(); it != m_kRequests.end(); ++it)
    {
        D3DXVECTOR4 kOther;
        const Point3_0059a370& kAt = (*it).m_kTarget;
        const D3DXVECTOR4 kPlace((float)kAt.m_iX, (float)kAt.m_iY, (float)kAt.m_iZ, 1.0f);
        D3DXVec4Transform(&kOther, &kPlace, &g_kFromWorld_007ae230);
        if (kNew.y > kOther.y)
        {
            m_kRequests.insert(it, (const Record_00596bc0&)kRequest);
            return;
        }
    }
    ((List_0059a000&)m_kRequests).push_front((const Record_00596bc0&)kRequest);
}
