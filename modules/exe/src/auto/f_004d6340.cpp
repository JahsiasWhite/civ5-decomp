// c5d-cflags: -/EHsc +/GS- -/Ob1 +/Ob2
// Ends the dialog for a saved game: takes its handler out of the list first.

// src: GUESS (confidence: low) [0x0045e060]
void operator delete(void* pBlock);
// src: GUESS (confidence: low)
class Object_004b9ae0
{
public:
    // src: GUESS (confidence: low)
    virtual ~Object_004b9ae0() {}
    // src: GUESS (confidence: low)
    virtual void v01();
    // src: GUESS (confidence: low)
    virtual void v02();

    int m_ai04[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Host_006d7950
{
public:
    // src: GUESS (confidence: low) [0x00496290]
    ~Host_006d7950();

    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Dialog_004d6130;
// src: GUESS (confidence: low)
class MainMenu_004d36f0
{
public:
    // src: GUESS (confidence: low) [0x004d37c0]
    void OnGoToMenu(int iUnused);
};
// src: GUESS (confidence: low)
struct Delegate_004d3f10
{
    // src: GUESS (confidence: low)
    __forceinline Delegate_004d3f10(Dialog_004d6130* pkObject, void (MainMenu_004d36f0::*pfnMethod)(int))
    {
        m_pfnMethod = pfnMethod;
        m_pkObject = pkObject;
    }

    int m_i00;                                    // src: GUESS (confidence: low)
    Dialog_004d6130* m_pkObject;                  // src: GUESS (confidence: low)
    void (MainMenu_004d36f0::*m_pfnMethod)(int);  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004d3f10]
void Unregister_004d3f10(const Delegate_004d3f10& kDelegate);
// src: GUESS (confidence: low)
class Dialog_004d6130 : public Object_004b9ae0
{
public:
    // src: GUESS (confidence: low)
    virtual ~Dialog_004d6130();

    Host_006d7950 m_k10;  // src: GUESS (confidence: low)
};

Dialog_004d6130::~Dialog_004d6130()
{
    Unregister_004d3f10(Delegate_004d3f10(this, &MainMenu_004d36f0::OnGoToMenu));
}
