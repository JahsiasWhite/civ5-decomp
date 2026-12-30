// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Sets up a graphics system: four debug labels, a camera, the drawing managers with their empty entries, and a list tree.

// src: GUESS (confidence: low)
struct D3DXMATRIX_004e1880
{
    float _11, _12, _13, _14;  // src: GUESS (confidence: low)
    float _21, _22, _23, _24;  // src: GUESS (confidence: low)
    float _31, _32, _33, _34;  // src: GUESS (confidence: low)
    float _41, _42, _43, _44;  // src: GUESS (confidence: low)
};
// D3DX's inline identity: every off-diagonal entry, then the diagonal.
// src: SDK
__forceinline D3DXMATRIX_004e1880* D3DXMatrixIdentity(D3DXMATRIX_004e1880* pOut)
{
    pOut->_12 = pOut->_13 = pOut->_14 = pOut->_21 = pOut->_23 = pOut->_24 = pOut->_31 = pOut->_32 = pOut->_34 = pOut->_41 = pOut->_42 = pOut->_43 = 0.0f;
    pOut->_11 = pOut->_22 = pOut->_33 = pOut->_44 = 1.0f;
    return pOut;
}
// src: GUESS (confidence: low)
struct NodeList_004e1880
{
    // src: GUESS (confidence: low)
    __forceinline NodeList_004e1880() : m_iCount(0), m_iCapacity(0) { m_pData = 0; }

    void* m_pData;  // src: GUESS (confidence: low)
    int m_iCount;  // src: GUESS (confidence: low)
    int m_iCapacity;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Node_004e1880
{
    // src: GUESS (confidence: low)
    __forceinline Node_004e1880() : m_iId(0xfffffff), m_iUses(0) {}

    int m_iId;  // src: GUESS (confidence: low)
    int m_iUses;  // src: GUESS (confidence: low)
    NodeList_004e1880 m_kList;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct ListTree_004e1880
{
    // src: GUESS (confidence: low)
    __forceinline ListTree_004e1880()
    {
        m_iCount = 0;
        m_iFirst = 0xfffffff;
        m_iLast = 0xfffffff;
    }

    Node_004e1880 m_kRoot;  // src: GUESS (confidence: low)
    int m_iCount;  // src: GUESS (confidence: low)
    int m_iFirst;  // src: GUESS (confidence: low)
    int m_iLast;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Label_00507420
{
public:
    // src: GUESS (confidence: low) [0x006bcc60]
    Label_00507420();
    int m_ai000[0x5d];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Der_004b9d30
{
public:
    // src: GUESS (confidence: low) [0x004b9d30]
    Der_004b9d30();
    int m_ai000[0x213];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_004c2890
{
public:
    // src: GUESS (confidence: low) [0x004c2890]
    Object_004c2890();
    int m_ai000[0x54];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Unk_0052e6d0
{
    // src: GUESS (confidence: low) [0x004dcb30]
    Unk_0052e6d0();
    int m_ai00[0x88];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct IntValue_0081d740
{
    // src: GUESS (confidence: low) [0x00468f70]
    IntValue_0081d740();
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Manager_004df8d0
{
public:
    // src: GUESS (confidence: low) [0x004df8d0]
    Manager_004df8d0();
    char m_ac000[0x12658];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Tables_00754d20
{
public:
    // src: GUESS (confidence: low) [0x00559570]
    Tables_00754d20();
    char m_ac000[0x58];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class ArraySet_00498bd0
{
public:
    // src: GUESS (confidence: low) [0x004e51e0]
    ArraySet_00498bd0();
    char m_ac000[0x38];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class EntryBase_004e1880
{
public:
    // src: GUESS (confidence: low)
    __forceinline EntryBase_004e1880() : m_i04(0) {}
    // src: GUESS (confidence: low)
    virtual void Run();

    int m_i04;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Entry_004e1880 : public EntryBase_004e1880
{
public:
    // src: GUESS (confidence: low)
    __forceinline Entry_004e1880() {}
    // src: GUESS (confidence: low)
    virtual void Run();

    char m_ac08[0x10];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Drawer_004e1880
{
    // src: GUESS (confidence: low)
    __forceinline Drawer_004e1880() {}

    Unk_0052e6d0 m_kTable;  // src: GUESS (confidence: low)
    char m_ac220[0x40];  // src: GUESS (confidence: low)
    IntValue_0081d740 m_k260;  // src: GUESS (confidence: low)
    Entry_004e1880 m_akEntries[2048];  // src: GUESS (confidence: low), +0x268
};
// src: GUESS (confidence: low)
struct Camera_004e1880
{
    // src: GUESS (confidence: low)
    __forceinline Camera_004e1880() : m_fX(0.0f), m_fY(0.0f), m_fZoom(10.1167316f), m_fScale(1.0f) {}

    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fZoom;  // src: GUESS (confidence: low)
    float m_fScale;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Settings_004e1880
{
    // src: GUESS (confidence: low)
    __forceinline Settings_004e1880() : m_f04(0.0f), m_f08(1.0f), m_f0c(1.0f), m_i10(-1), m_i14(-1), m_b18(true),
        m_b19(true) {}
    float m_f04;  // src: GUESS (confidence: low)
    float m_f08;  // src: GUESS (confidence: low)
    float m_f0c;  // src: GUESS (confidence: low)
    int m_i10;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
    bool m_b18;  // src: GUESS (confidence: low)
    bool m_b19;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class System_004e1880
{
public:
    // src: GUESS (confidence: low) [0x004e1880]
    System_004e1880();

    int m_iVersion;  // src: GUESS (confidence: low)
    Settings_004e1880 m_kSettings;  // src: GUESS (confidence: low)
    Label_00507420 m_kLabelA;          // src: GUESS (confidence: low), +0x0001c
    Label_00507420 m_kLabelB;          // src: GUESS (confidence: low), +0x00190
    Label_00507420 m_kLabelC;          // src: GUESS (confidence: low), +0x00304
    Label_00507420 m_kLabelD;          // src: GUESS (confidence: low), +0x00478
    char m_ac005ec[0x88];  // src: GUESS (confidence: low)
    Camera_004e1880 m_kCamera;         // src: GUESS (confidence: low), +0x00674
    D3DXMATRIX_004e1880 m_kPlace;      // src: GUESS (confidence: low), +0x00684
    Der_004b9d30 m_kView;              // src: GUESS (confidence: low), +0x006c4
    int m_i00f10;  // src: GUESS (confidence: low)
    char m_ac00f14[0x80];  // src: GUESS (confidence: low)
    Object_004c2890 m_kObject;         // src: GUESS (confidence: low), +0x00f94
    Drawer_004e1880 m_kDrawer;         // src: GUESS (confidence: low), +0x010e4
    Manager_004df8d0 m_kManager;       // src: GUESS (confidence: low), +0x0d34c
    char m_ac1f9a4[8];  // src: GUESS (confidence: low)
    Node_004e1880 m_kFirst;            // src: GUESS (confidence: low), +0x1f9ac
    Node_004e1880 m_kSecond;           // src: GUESS (confidence: low), +0x1f9c0
    ListTree_004e1880 m_kListTree;     // src: GUESS (confidence: low), +0x1f9d4
    Tables_00754d20 m_kTables;         // src: GUESS (confidence: low), +0x1f9f4
    ArraySet_00498bd0 m_kArrays;       // src: GUESS (confidence: low), +0x1fa4c
};

System_004e1880::System_004e1880()
    : m_iVersion(8), m_i00f10(0)
{
    D3DXMatrixIdentity(&m_kPlace);
}
