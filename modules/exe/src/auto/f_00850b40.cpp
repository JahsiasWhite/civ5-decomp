// c5d-cflags: -/EHsc -/GL
// c5d-review: __declspec(noalias) on one push_back stands in for the original compiler knowing its body: that it leaves the value
// passed by reference alone.
// Plays an animation in one of the model's slots: starts it, keeps it in the list of running ones and tells the model.
#include <vector>
// src: GUESS (confidence: low)
struct Animation_00850b40;
// src: GUESS (confidence: low)
struct Elem_0084f2e0;
// src: GUESS (confidence: low)
struct TwoVectors_0084f250
{
    // src: GUESS (confidence: low) [0x0084f250]
    ~TwoVectors_0084f250();
    Elem_0084f2e0* m_pkControl;  // src: GUESS (confidence: low)
    int m_iValue;  // src: GUESS (confidence: low)
    int m_ai08[4];  // src: GUESS (confidence: low)
    int m_ai18[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Elem_0084fd60 : public TwoVectors_0084f250
{
};
// src: GUESS (confidence: low)
class Running_00850b40 : public Elem_0084fd60
{
public:
    // src: GUESS (confidence: low)
    __forceinline Running_00850b40(Elem_0084f2e0* pkControl, int iValue)
    {
        m_pkControl = pkControl;
        m_iValue = iValue;
        m_ai08[1] = 0;
        m_ai08[2] = 0;
        m_ai08[3] = 0;
        m_ai18[1] = 0;
        m_ai18[2] = 0;
        m_ai18[3] = 0;
    }
};
// src: GUESS (confidence: low) [0x00850ab0]
template <> void std::vector<Elem_0084fd60>::push_back(const Elem_0084fd60&);
// src: GUESS (confidence: low) [0x0084f2e0]
template <> __declspec(noalias) void std::vector<Elem_0084f2e0*>::push_back(Elem_0084f2e0* const&);
// src: GUESS (confidence: low)
struct Node_0091f6b0;
// src: GUESS (confidence: low) [0x0091f6b0]
int GetBlend_0091f6b0(const Node_0091f6b0* pNode);
// src: GUESS (confidence: low) [0x0091ff10]
extern "C" Elem_0084f2e0* Play_0091ff10(float fTime, int iInstance, int iBlend);
// src: GUESS (confidence: low)
struct Obj_009bbfb0;
// src: GUESS (confidence: low) [0x0091f390]
void SetField_009bbfb0(Obj_009bbfb0* pObj, int iValue);
// src: GUESS (confidence: low) [0x0091f380]
char* Add80_009bbfa0(char* pControl);
// src: GUESS (confidence: low)
inline void SetUser_00850b40(Elem_0084f2e0* pkControl, int iInstance, float fSpeed)
{
    int* piUser = (int*)Add80_009bbfa0((char*)pkControl);
    piUser[0] = iInstance;
    piUser[1] = *(int*)&fSpeed;
}
// src: GUESS (confidence: low)
class Player_00850c90;
// src: GUESS (confidence: low)
struct Callback_00850b40
{
    void (*m_pfn)();  // src: GUESS (confidence: low)
    Player_00850c90* m_pkPlayer;  // src: GUESS (confidence: low)
    unsigned int m_uiSlot;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0084d8a0]
void OnEnd_0084d8a0();
// src: GUESS (confidence: low) [0x0091f510]
extern "C" void SetEndCallback_0091f510(Elem_0084f2e0* pControl, Callback_00850b40* pCallback);
// src: GUESS (confidence: low)
class Player_00850c90
{
    // src: GUESS (confidence: low) [0x00850b40]
    void PlaySlot(unsigned int uiSlot, int iInstance, int iUnknown, float fTime, int iList, float fSpeed, int iFlags,
                  int iValue);
public:
    virtual void Func000();
    // src: GUESS (confidence: low)
    virtual const Node_0091f6b0* Prepare(Animation_00850b40* pkAnimation, int iUnknown);
    virtual void Func008();
    virtual void Func00c();
    virtual void Func010();
    virtual void Func014();
    virtual void Func018();
    virtual void Func01c();
    // src: GUESS (confidence: low)
    virtual void OnStart(Elem_0084fd60* pkRunning, unsigned int uiSlot);
    virtual void Func024();
    // src: GUESS (confidence: low)
    virtual void OnBlend(Elem_0084fd60* pkRunning);
    virtual void Func02c();
    // src: GUESS (confidence: low)
    virtual void OnTime(Elem_0084fd60* pkRunning);
    int m_ai04[0x17];  // src: GUESS (confidence: low)
    std::vector<Elem_0084fd60> m_kRunning;  // src: GUESS (confidence: low)
    std::vector<Animation_00850b40*> m_kAnimations;  // src: GUESS (confidence: low)
};
void Player_00850c90::PlaySlot(unsigned int uiSlot, int iInstance, int iUnknown, float fTime, int iList, float fSpeed,
                               int iFlags, int iValue)
{
    const Node_0091f6b0* pNode = Prepare(m_kAnimations[uiSlot], iUnknown);
    if (pNode == 0)
        return;
    int iBlend = GetBlend_0091f6b0(pNode);
    if (iBlend == 0)
        return;
    Elem_0084f2e0* pkControl = Play_0091ff10(fTime, iInstance, iBlend);
    if (pkControl == 0)
        return;
    SetField_009bbfb0((Obj_009bbfb0*)pkControl, 0);
    SetUser_00850b40(pkControl, iInstance, fSpeed);
    Callback_00850b40 kCallback;
    kCallback.m_pfn = OnEnd_0084d8a0;
    kCallback.m_pkPlayer = this;
    kCallback.m_uiSlot = uiSlot;
    SetEndCallback_0091f510(pkControl, &kCallback);
    m_kRunning.push_back(Running_00850b40(pkControl, iValue));
    if (!(iFlags & 1))
        OnStart(&m_kRunning.back(), uiSlot);
    if (!(iFlags & 2))
        OnTime(&m_kRunning.back());
    if (!(iFlags & 4))
        OnBlend(&m_kRunning.back());
    std::vector<Elem_0084f2e0*>* pkList = (std::vector<Elem_0084f2e0*>*)iList;
    if (pkList)
        pkList->push_back(pkControl);
}
