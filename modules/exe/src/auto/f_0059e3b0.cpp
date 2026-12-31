// Starts an effect and notes its flag.
// src: GUESS (confidence: low)
struct Flag_0059e3b0
{
    // src: GUESS (confidence: low) [0x0085b030]
    Flag_0059e3b0(bool bValue);
    bool m_bValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Table_0059e3b0
{
public:
    // src: GUESS (confidence: low) [0x005a1ca0]
    void SetValue(int iItem, const Flag_0059e3b0& kFlag);
};
// src: GUESS (confidence: low)
class Object_0059e3b0
{
public:
    // src: GUESS (confidence: low) [0x0059e3b0]
    void Start(int iKey, int, const void* pvPose);
    // src: GUESS (confidence: low) [0x0059e280]
    int Begin(const int* piKey, const void* pvPose);
private:
    char m_ac00[200];  // src: GUESS (confidence: low)
    Table_0059e3b0* m_pkTable;  // src: GUESS (confidence: low)
};

void Object_0059e3b0::Start(int iKey, int, const void* pvPose)
{
    int iItem = Begin(&iKey, pvPose);
    if (iItem != -1)
        m_pkTable->SetValue(iItem, Flag_0059e3b0(false));
}
