// c5d-cflags: -/GL
// Handles a click on a radio button. One that is off handles it as a check box does; one that is on stays on.

// src: GUESS (confidence: low)
class CheckBox_006b01c0
{
public:
    virtual void v00();  // src: GUESS (confidence: low)
    virtual void v01();  // src: GUESS (confidence: low)
    virtual void v02();  // src: GUESS (confidence: low)
    virtual void v03();  // src: GUESS (confidence: low)
    virtual void v04();  // src: GUESS (confidence: low)
    virtual void v05();  // src: GUESS (confidence: low)
    virtual void v06();  // src: GUESS (confidence: low)
    virtual void v07();  // src: GUESS (confidence: low)
    virtual void v08();  // src: GUESS (confidence: low)
    virtual void v09();  // src: GUESS (confidence: low)
    virtual void v0a();  // src: GUESS (confidence: low)
    virtual void v0b();  // src: GUESS (confidence: low)
    virtual void v0c();  // src: GUESS (confidence: low)
    virtual void v0d();  // src: GUESS (confidence: low)
    virtual void v0e();  // src: GUESS (confidence: low)
    virtual void v0f();  // src: GUESS (confidence: low)
    virtual void v10();  // src: GUESS (confidence: low)
    virtual void v11();  // src: GUESS (confidence: low)
    virtual void v12();  // src: GUESS (confidence: low)
    virtual void v13();  // src: GUESS (confidence: low)
    virtual void v14();  // src: GUESS (confidence: low)
    virtual void v15();  // src: GUESS (confidence: low)
    virtual void v16();  // src: GUESS (confidence: low)
    virtual void v17();  // src: GUESS (confidence: low)
    virtual void v18();  // src: GUESS (confidence: low)
    virtual void v19();  // src: GUESS (confidence: low)
    virtual void v1a();  // src: GUESS (confidence: low)
    virtual void v1b();  // src: GUESS (confidence: low)
    virtual void v1c();  // src: GUESS (confidence: low)
    virtual void v1d();  // src: GUESS (confidence: low)
    virtual void v1e();  // src: GUESS (confidence: low)
    virtual void v1f();  // src: GUESS (confidence: low)
    virtual void v20();  // src: GUESS (confidence: low)
    virtual void v21();  // src: GUESS (confidence: low)
    virtual void v22();  // src: GUESS (confidence: low)
    virtual void v23();  // src: GUESS (confidence: low)
    virtual void v24();  // src: GUESS (confidence: low)
    virtual void v25();  // src: GUESS (confidence: low)
    virtual void v26();  // src: GUESS (confidence: low)
    virtual void v27();  // src: GUESS (confidence: low)
    virtual void v28();  // src: GUESS (confidence: low)
    virtual void v29();  // src: GUESS (confidence: low)
    virtual void v2a();  // src: GUESS (confidence: low)
    virtual void v2b();  // src: GUESS (confidence: low)
    virtual void v2c();  // src: GUESS (confidence: low)
    virtual void v2d();  // src: GUESS (confidence: low)
    virtual void v2e();  // src: GUESS (confidence: low)
    virtual void v2f();  // src: GUESS (confidence: low)
    virtual void v30();  // src: GUESS (confidence: low)
    virtual void SetCheck(bool bCheck);  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x00696ce0]
    void OnClick(int iButton);
    char m_pad004[0x3c];
    unsigned int m_uiFlags;  // +0x40, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class RadioButton_006b01c0 : public CheckBox_006b01c0
{
public:
    // src: GUESS (confidence: low) [0x006b01c0]
    void OnClick(int iButton);
};

void RadioButton_006b01c0::OnClick(int iButton)
{
    if (!(m_uiFlags & 0x8000000))
        CheckBox_006b01c0::OnClick(iButton);
    else
        SetCheck(true);
}
