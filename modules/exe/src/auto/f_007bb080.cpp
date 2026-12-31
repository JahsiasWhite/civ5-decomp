// Closes one of the object's two handles.
// src: GUESS (confidence: low)
class Handle_007bb080
{
public:
    // src: GUESS (confidence: low) [0x007bc070]
    void Clear();
    // src: GUESS (confidence: low) [0x007bbf10]
    void Close();
};
// src: GUESS (confidence: low)
class Object_007bb080
{
public:
    // src: GUESS (confidence: low) [0x007bb080]
    void Close(int iKind);
private:
    char m_ac00[8];  // src: GUESS (confidence: low)
    Handle_007bb080* m_pkSecond;  // src: GUESS (confidence: low)
    char m_ac0c[4];  // src: GUESS (confidence: low)
    Handle_007bb080* m_pkFirst;  // src: GUESS (confidence: low)
};

void Object_007bb080::Close(int iKind)
{
    Handle_007bb080** ppkHandle;
    switch (iKind)
    {
        case 1: ppkHandle = &m_pkFirst;
        break;
        case 2: ppkHandle = &m_pkSecond;
        break;
        default: return;
    }
    if (*ppkHandle)
    {
        (*ppkHandle)->Clear();
        (*ppkHandle)->Close();
    }
}
