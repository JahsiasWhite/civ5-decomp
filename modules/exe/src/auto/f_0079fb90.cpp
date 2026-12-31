// Shows or hides something in one of the engine's parts.
// src: GUESS (confidence: low)
class Part_0079fb90
{
public:
    // src: GUESS (confidence: low) [0x00408410]
    void Hide(int iFirst, int iSecond);
    // src: GUESS (confidence: low) [0x00408390]
    void Show(int iFirst, int iSecond);
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Engine_0079fb90
{
    char m_ac00[2748];  // src: GUESS (confidence: low)
    Part_0079fb90 m_kPart;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern Engine_0079fb90* g_pkEngine_0079fb90;
// src: GUESS (confidence: low)
class Object_0079fb90
{
public:
    // src: GUESS (confidence: low) [0x0079fb90]
    void Set(int iFirst, int iSecond, bool bShow);
};

void Object_0079fb90::Set(int iFirst, int iSecond, bool bShow)
{
    Part_0079fb90& kPart = g_pkEngine_0079fb90->m_kPart;
    if (bShow)
        kPart.Show(iFirst, iSecond);
    else
        kPart.Hide(iFirst, iSecond);
}
