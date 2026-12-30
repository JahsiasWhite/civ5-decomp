// c5d-cflags: -/GL -/EHsc -/arch:SSE2 +/arch:SSE
// Changes the point that an object on a path is going to, and starts it moving; without any points, adds one.

// src: GUESS (confidence: low)
struct Vec3_0063c7c0
{
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Point_0063c7c0
{
    Vec3_0063c7c0 m_kPosition;  // src: GUESS (confidence: low)
    int m_iValue;               // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Path_0063c7c0
{
public:
    // src: GUESS (confidence: low)
    __forceinline unsigned int size() const { return m_pEnd - m_pBegin; }
    int m_00;
    Point_0063c7c0* m_pBegin;  // src: GUESS (confidence: low)
    Point_0063c7c0* m_pEnd;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Object_0063c7c0
{
    char m_pad00[0xac];     // src: GUESS (confidence: low)
    int m_iPoint;           // src: GUESS (confidence: low)
    int m_ib0;              // src: GUESS (confidence: low)
    Path_0063c7c0 m_kPath;  // +0xb4, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Mover_0063c7c0
{
public:
    // src: GUESS (confidence: low) [0x0063c7c0]
    void AddPoint(Object_0063c7c0* pObject, const Vec3_0063c7c0& kPosition, int iValue);
    // src: GUESS (confidence: low) [0x0063c830]
    void SetPoint(Object_0063c7c0* pObject, const Vec3_0063c7c0& kPosition, int iValue);
    // src: GUESS (confidence: low) [0x0063a660]
    void Start(Object_0063c7c0* pObject);
};

void Mover_0063c7c0::SetPoint(Object_0063c7c0* pObject, const Vec3_0063c7c0& kPosition, int iValue)
{
    if (pObject->m_kPath.size() == 0)
    {
        AddPoint(pObject, kPosition, iValue);
        return;
    }
    Point_0063c7c0& kPoint = pObject->m_kPath.m_pBegin[pObject->m_iPoint];
    if (iValue)
        kPoint.m_iValue = iValue;
    kPoint.m_kPosition = kPosition;
    Start(pObject);
}
