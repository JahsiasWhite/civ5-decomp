// Whether the host knows a value.
// src: GUESS (confidence: low)
class Host_006c89c0
{
public:
    // src: GUESS (confidence: low) [0x007d30f0]
    int Find(int iValue);
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_006c89c0* g_pkHost_006c89c0;
// src: GUESS (confidence: low)
class Object_006c89c0
{
public:
    // src: GUESS (confidence: low) [0x006c89c0]
    int IsKnown(int iValue);
};

int Object_006c89c0::IsKnown(int iValue)
{
    return g_pkHost_006c89c0->Find(iValue) != 0;
}
