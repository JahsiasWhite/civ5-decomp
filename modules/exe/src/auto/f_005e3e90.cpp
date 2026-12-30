// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Marks a place on the small map for a while: finds the mark with the given number or adds one, and gives it its color,
// its place on the map and its times.
// src: GUESS (confidence: low) [0x005e3e90]
void Handle7_005e4100();
// src: GUESS (confidence: low)
class Object_005e2a70;
// src: GUESS (confidence: low)
struct Handler_005e2a70 {
    // src: GUESS (confidence: low)
    __forceinline Handler_005e2a70(Object_005e2a70* pkObject, void (*pfnCallback)())
    {
        m_pfnCallback = pfnCallback;
        m_pkObject = pkObject;
    }

    // src: GUESS (confidence: low)
    Object_005e2a70* m_pkObject;
    // src: GUESS (confidence: low)
    void (*m_pfnCallback)();
};
// src: GUESS (confidence: low)
class Queue_005e3e90 {
public:
    // src: GUESS (confidence: low) [0x005e20b0]
    void Add(const void* pvItem, const Handler_005e2a70& kHandler, int iPool);

private:
    // src: GUESS (confidence: low)
    int m_ai0[4];
};
// src: GUESS (confidence: low)
template <class T, bool bPODType> class BaseVector
{
public:
    // src: GUESS (confidence: low)
    struct FDefaultFastVectorAllocator;

    // src: GUESS (confidence: low)
    T* m_pData;
    // src: GUESS (confidence: low)
    unsigned int m_uiCurrSize;
    // src: GUESS (confidence: low)
    unsigned int m_uiCurrMaxSize;
};
// src: GUESS (confidence: low)
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class FAST_VEC_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
// src: GUESS (confidence: low)
class FFastVector : public BaseVector<T, bPODType>
{
public:
    // src: GUESS (confidence: low)
    unsigned int push_back(const T& element);
};
// src: GUESS (confidence: low)
struct Vec2_005e3e90
{
    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
};
// src: GUESS (confidence: low)
struct Vec3_005e3e90
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_005e3e90() {}
    // src: GUESS (confidence: low)
    __forceinline Vec3_005e3e90(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}

    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
    // src: GUESS (confidence: low)
    float z;
};
extern const float g_float_009f72f4;
// src: GUESS (confidence: low)
struct Vec4_005e3e90
{
    // src: GUESS (confidence: low)
    __forceinline Vec4_005e3e90(float fX, float fY, float fZ, float fW) : x(fX), y(fY), z(fZ), w(fW) {}
    // src: GUESS (confidence: low)
    __forceinline Vec4_005e3e90(const Vec3_005e3e90& k, float fW) : x(k.x), y(k.y), z(k.z), w(fW) {}

    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
    // src: GUESS (confidence: low)
    float z;
    // src: GUESS (confidence: low)
    float w;
};
// A mark of the small map.
// src: GUESS (confidence: low)
struct Elem_005e14a0
{
    // src: GUESS (confidence: low)
    __forceinline Elem_005e14a0() {}

    // src: GUESS (confidence: low)
    int m_iNumber;
    // src: GUESS (confidence: low)
    unsigned char m_ucRed;
    // src: GUESS (confidence: low)
    unsigned char m_ucGreen;
    // src: GUESS (confidence: low)
    unsigned char m_ucBlue;
    // src: GUESS (confidence: low)
    unsigned char m_ucAlpha;
    // src: GUESS (confidence: low)
    Vec2_005e3e90 m_kPlace;
    // src: GUESS (confidence: low)
    float m_fSize;
    // src: GUESS (confidence: low)
    float m_fSpeed;
    // src: GUESS (confidence: low)
    float m_fStart;
    // src: GUESS (confidence: low)
    float m_fEnd;
};
// src: GUESS (confidence: low)
typedef FFastVector<Elem_005e14a0, true, 0x3f, 7> Marks_005e3e90;
// src: GUESS (confidence: low)
template <> unsigned int Marks_005e3e90::push_back(const Elem_005e14a0& element);
// src: GUESS (confidence: low)
struct Entries_005e4040
{
    // src: GUESS (confidence: low)
    char m_ac00000[0x400a4];
    // src: GUESS (confidence: low)
    Marks_005e3e90 m_kMarks;
};
// src: GUESS (confidence: low)
class Lists_005e4040
{
public:
    // src: GUESS (confidence: low) [0x005e2ad0]
    Entries_005e4040* Get(int iQuality);
};
// src: GUESS (confidence: low) [0x018918c0]
extern int g_iQuality_005e2a70;
// src: GUESS (confidence: low)
class Projector_005e3e90
{
public:
    // src: GUESS (confidence: low) [0x0050cf50]
    Vec2_005e3e90* Project(Vec2_005e3e90* pkResult, const Vec4_005e3e90* pkPlace);

    // src: GUESS (confidence: low)
    char m_ac00[9];
    // src: GUESS (confidence: low)
    bool m_bReady;
};
// src: GUESS (confidence: low) [0x01891ae8]
extern Projector_005e3e90* g_pkProjector_01891ae8;
// src: GUESS (confidence: low) [0x01891aec]
extern float g_fScale_01891aec;
// src: GUESS (confidence: low) [0x00a1bc50]
extern const float g_float_009f72f4;
// src: GUESS (confidence: low)
struct Hex_005e3e90
{
    // src: GUESS (confidence: low)
    __forceinline Hex_005e3e90(int iX, int iY) : x(iX), y(iY), z(-(iY + iX)) {}
    // src: GUESS (confidence: low)
    __forceinline Hex_005e3e90(int iX, int iY, int iZ) : x(iX), y(iY), z(iZ) {}
    // src: GUESS (confidence: low)
    __forceinline Vec3_005e3e90 GetPlace3() const { return Vec3_005e3e90((float)x, (float)y, (float)z); }

    // src: GUESS (confidence: low)
    int x;
    // src: GUESS (confidence: low)
    int y;
    // src: GUESS (confidence: low)
    int z;
};
// src: GUESS (confidence: low)
struct Mark_005e3e90
{
    // src: GUESS (confidence: low)
    int m_iNumber;
    // src: GUESS (confidence: low)
    short m_sX;
    // src: GUESS (confidence: low)
    short m_sY;
    // src: GUESS (confidence: low)
    float m_fRed;
    // src: GUESS (confidence: low)
    float m_fGreen;
    // src: GUESS (confidence: low)
    float m_fBlue;
    // src: GUESS (confidence: low)
    float m_fSpeed;
    // src: GUESS (confidence: low)
    float m_fSize;
    // src: GUESS (confidence: low)
    float m_fTime;
};
// src: GUESS (confidence: low)
class Object_005e2a70
{
public:
    // src: GUESS (confidence: low) [0x005e3e90]
    void AddMark(const Mark_005e3e90* pkMark);

private:
    // src: GUESS (confidence: low)
    int m_ai0[2];
    // src: GUESS (confidence: low)
    Queue_005e3e90 m_kQueue;
    // src: GUESS (confidence: low)
    unsigned int m_bDeferred : 1;
    // src: GUESS (confidence: low)
    unsigned int m_uiChanged;
};

// src: GUESS (confidence: low)
void Object_005e2a70::AddMark(const Mark_005e3e90* pkMark)
{
    if (m_bDeferred)
        m_kQueue.Add(pkMark, Handler_005e2a70(this, Handle7_005e4100), 0);
    else if (g_pkProjector_01891ae8 != 0 && g_pkProjector_01891ae8->m_bReady)
    {
        Entries_005e4040* pkEntries = ((Lists_005e4040&)g_iQuality_005e2a70).Get(g_iQuality_005e2a70);
        unsigned int i;
        for (i = 0; i < pkEntries->m_kMarks.m_uiCurrSize; ++i)
        {
            if (pkEntries->m_kMarks.m_pData[i].m_iNumber == pkMark->m_iNumber)
                break;
        }
        if (i == pkEntries->m_kMarks.m_uiCurrSize)
        {
            Marks_005e3e90& kMarks = pkEntries->m_kMarks;
            Elem_005e14a0 kNew;
            kMarks.push_back(kNew);
            Elem_005e14a0& kLast = kMarks.m_pData[kMarks.m_uiCurrSize - 1];
            kLast.m_fStart = 0.0f;
            kLast.m_iNumber = pkMark->m_iNumber;
            kLast.m_ucAlpha = 0xff;
        }
        const unsigned char ucRed = (unsigned char)(pkMark->m_fRed * 255.0f);
        Elem_005e14a0& kMark = pkEntries->m_kMarks.m_pData[i];
        kMark.m_ucRed = ucRed;
        kMark.m_ucGreen = (unsigned char)(pkMark->m_fGreen * 255.0f);
        kMark.m_ucBlue = (unsigned char)(pkMark->m_fBlue * 255.0f);
        kMark.m_fSize = pkMark->m_fSize * g_fScale_01891aec;
        kMark.m_fSpeed = pkMark->m_fSpeed;
        {
        const int iY = pkMark->m_sY;
        const int iX = pkMark->m_sX;
        Vec2_005e3e90 kPlace;
        g_pkProjector_01891ae8->Project(&kPlace, &Vec4_005e3e90(Hex_005e3e90(iX, iY).GetPlace3(), g_float_009f72f4));
        kMark.m_kPlace = kPlace;
        }
        kMark.m_fEnd = pkMark->m_fTime != 0.0f ? kMark.m_fStart + pkMark->m_fTime : 0.0f;
        m_uiChanged |= 0x10;
    }
}
