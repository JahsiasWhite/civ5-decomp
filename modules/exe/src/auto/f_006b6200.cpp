// c5d-cflags: -/arch:SSE2 +/arch:SSE
// Updates the object and lets go of its callback.
// src: GUESS (confidence: low)
class Object_006b6200
{
public:
    // src: GUESS (confidence: low) [0x006b6200]
    void Update(float fTime);
    // src: GUESS (confidence: low) [0x00699cf0]
    void UpdateChildren(float fTime);
private:
    char m_ac00[64];  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Callback_006b6200
{
    // src: GUESS (confidence: low)
    Callback_006b6200(Object_006b6200* pkObject, void (*pfnCall)()) { m_pfnCall = pfnCall; m_pkObject = pkObject; }
    int m_i00;  // src: GUESS (confidence: low)
    Object_006b6200* m_pkObject;  // src: GUESS (confidence: low)
    void (*m_pfnCall)();  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00694f10]
void Remove_006b6200(const Callback_006b6200* pkCallback);
// src: GUESS (confidence: low) [0x006b4d20]
void OnEvent_006b6200();

void Object_006b6200::Update(float fTime)
{
    UpdateChildren(fTime);
    if (m_uiFlags & 0x8000000)
    {
        Callback_006b6200 kCallback(this, OnEvent_006b6200);
        Remove_006b6200(&kCallback);
        m_uiFlags &= ~0x8000000;
    }
}
