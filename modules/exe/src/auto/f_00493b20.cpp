// Small functions of many classes that lead only through tables of functions: values that are read, set or
// constant. Nothing is known about most of the classes but the one member that the function uses.

extern bool g_bNoRewardPopups_00b4f5e7;   // src: GUESS (confidence: low) [0x00b4f5e7]
extern bool g_bAutoUnitCycle_00b4f5f9;    // src: GUESS (confidence: low) [0x00b4f5f9]
extern bool g_bValue_00b4f618;            // src: GUESS (confidence: low) [0x00b4f618]
extern bool g_bValue_00b4f619;            // src: GUESS (confidence: low) [0x00b4f619]
extern bool g_bOption_00b4f722;           // src: GUESS (confidence: low) [0x00b4f722]
extern bool g_bOption_00b4f723;           // src: GUESS (confidence: low) [0x00b4f723]
extern bool g_bOption_00b4f724;           // src: GUESS (confidence: low) [0x00b4f724]
extern bool g_bOption_00b4f726;           // src: GUESS (confidence: low) [0x00b4f726]
extern unsigned int g_uiHidden_01891504;  // src: GUESS (confidence: low) [0x01891504]

// src: GUESS (confidence: low)
struct Object_00493b20
{
    // src: GUESS (confidence: low) [0x00493b20]
    int GetValue();
};

int Object_00493b20::GetValue()
{
    return 128;
}

// src: GUESS (confidence: low)
struct Object_0049bab0
{
    // src: GUESS (confidence: low) [0x0049bab0]
    bool GetValue(int iValue1, int iValue2, int iValue3, int iValue4);
};

bool Object_0049bab0::GetValue(int, int, int, int)
{
    return false;
}

// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    char m_pad[0xa4];     // src: GUESS (confidence: low)
    int m_ia4;            // src: GUESS (confidence: low)
    char m_pada8[0x28];   // src: GUESS (confidence: low)
    int m_id0;            // src: GUESS (confidence: low)
    char m_padd4[0x60c];  // src: GUESS (confidence: low)
    int m_i6e0;           // src: GUESS (confidence: low)
    char m_pad6e4[0x14];  // src: GUESS (confidence: low)
    int m_i6f8;           // src: GUESS (confidence: low)
};
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;  // src: GUESS (confidence: low) [0x00b49338]

// src: GUESS (confidence: low)
struct Viewer_004bf750
{

    char m_pad[0xb60];   // src: GUESS (confidence: low)
    bool m_bb60;         // src: GUESS (confidence: low)
    char m_padb61[0x1];  // src: GUESS (confidence: low)
    bool m_bb62;         // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct GameView_004cea00
{
    // src: GUESS (confidence: low) [0x004bfa70]
    void OnCheckbox(int iValue1, int iValue2);

    char m_pad[0x75c];  // src: GUESS (confidence: low)
    int m_i75c;         // src: GUESS (confidence: low)
};

void GameView_004cea00::OnCheckbox(int iValue1, int)
{
    m_i75c = iValue1;
}

// src: GUESS (confidence: low)
struct Object_004d0b10
{
    // src: GUESS (confidence: low) [0x004d0b10]
    void SetValue(int iValue);

    char m_pad[0x10];  // src: GUESS (confidence: low)
    int m_i10;         // src: GUESS (confidence: low)
};

void Object_004d0b10::SetValue(int)
{
    m_i10 = 4;
}

// src: GUESS (confidence: low)
struct HandlerSet_004e1a90
{
    // src: GUESS (confidence: low) [0x004da1c0]
    void OnEvent_004da1c0(int iValue);
    // src: GUESS (confidence: low) [0x004da1d0]
    void OnEvent_004da1d0(int iValue);

    char m_pad[0x18];  // src: GUESS (confidence: low)
    bool m_b18;        // src: GUESS (confidence: low)
};

void HandlerSet_004e1a90::OnEvent_004da1c0(int)
{
    m_b18 = false;
}

void HandlerSet_004e1a90::OnEvent_004da1d0(int)
{
    m_b18 = true;
}

// src: GUESS (confidence: low)
struct Object_004dbc00
{
    // src: GUESS (confidence: low) [0x004dbc00]
    int GetValue();
};

int Object_004dbc00::GetValue()
{
    return 144;
}

// src: GUESS (confidence: low)
struct Object_004dbcd0
{
    // src: GUESS (confidence: low) [0x004dbcd0]
    int GetValue();
};

int Object_004dbcd0::GetValue()
{
    return 160;
}

// src: GUESS (confidence: low)
struct Object_004e2540
{
    // src: GUESS (confidence: low) [0x004e2540]
    int GetValue(int iValue);
};

int Object_004e2540::GetValue(int)
{
    return 0;
}

// src: GUESS (confidence: low)
struct Object_004e26b0
{

    char m_pad[0x8];  // src: GUESS (confidence: low)
    int m_i08;        // src: GUESS (confidence: low)
    int m_i0c;        // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Object_004e8e80
{
    // src: GUESS (confidence: low) [0x004e8e80]
    void SetValue(int iValue);

    char m_pad[0x10d70];  // src: GUESS (confidence: low)
    int m_i10d70;         // src: GUESS (confidence: low)
};

void Object_004e8e80::SetValue(int)
{
    m_i10d70 = 1;
}

// src: GUESS (confidence: low)
struct Object_004ef6b0
{
    // src: GUESS (confidence: low) [0x004ef6b0]
    void SetValue(int iValue);

    char m_pad[0x20];  // src: GUESS (confidence: low)
    int m_i20;         // src: GUESS (confidence: low)
};

void Object_004ef6b0::SetValue(int)
{
    m_i20 = 1;
}

// src: GUESS (confidence: low)
struct Object_004ef6c0
{
    // src: GUESS (confidence: low) [0x004ef6c0]
    void SetValue(int iValue);

    char m_pad[0x20];  // src: GUESS (confidence: low)
    int m_i20;         // src: GUESS (confidence: low)
};

void Object_004ef6c0::SetValue(int)
{
    m_i20 = 0;
}

// src: GUESS (confidence: low)
struct HandlerSet_00507ee0
{

    char m_pad[0x13acc];  // src: GUESS (confidence: low)
    bool m_b13acc;        // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Object_0051ad10
{

    char m_pad[0x75fdd];  // src: GUESS (confidence: low)
    bool m_b75fdd;        // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct HandlerSet_0055f7f0
{
    // src: GUESS (confidence: low) [0x0055b9a0]
    void OnEvent_0055b9a0(int iValue);
    // src: GUESS (confidence: low) [0x0055b9b0]
    void OnEvent_0055b9b0(int iValue);
    // src: GUESS (confidence: low) [0x0055b9c0]
    void OnEvent_0055b9c0(int iValue);
    // src: GUESS (confidence: low) [0x0055b9d0]
    void OnEvent_0055b9d0(int iValue);
    // src: GUESS (confidence: low) [0x0055b9e0]
    void OnEvent_0055b9e0(int iValue);
    // src: GUESS (confidence: low) [0x0055b9f0]
    void OnEvent_0055b9f0(int iValue);
    // src: GUESS (confidence: low) [0x0055ba00]
    void OnEvent_0055ba00(int iValue);
    // src: GUESS (confidence: low) [0x0055ba10]
    void OnEvent_0055ba10(int iValue);
    // src: GUESS (confidence: low) [0x0055ba20]
    void OnEvent_0055ba20(int iValue);
    // src: GUESS (confidence: low) [0x0055ba30]
    void OnEvent_0055ba30(int iValue);
    // src: GUESS (confidence: low) [0x0055ba40]
    void OnEvent_0055ba40(int iValue);
    // src: GUESS (confidence: low) [0x0055ba50]
    void OnEvent_0055ba50(int iValue);

    char m_pad[0x104];      // src: GUESS (confidence: low)
    unsigned char m_uc104;  // src: GUESS (confidence: low)
};

void HandlerSet_0055f7f0::OnEvent_0055b9a0(int)
{
    m_uc104 |= 0x04;
}

void HandlerSet_0055f7f0::OnEvent_0055b9b0(int)
{
    m_uc104 &= ~0x04;
}

void HandlerSet_0055f7f0::OnEvent_0055b9c0(int)
{
    m_uc104 |= 0x08;
}

void HandlerSet_0055f7f0::OnEvent_0055b9d0(int)
{
    m_uc104 &= ~0x08;
}

void HandlerSet_0055f7f0::OnEvent_0055b9e0(int)
{
    m_uc104 |= 0x01;
}

void HandlerSet_0055f7f0::OnEvent_0055b9f0(int)
{
    m_uc104 &= ~0x01;
}

void HandlerSet_0055f7f0::OnEvent_0055ba00(int)
{
    m_uc104 |= 0x02;
}

void HandlerSet_0055f7f0::OnEvent_0055ba10(int)
{
    m_uc104 &= ~0x02;
}

void HandlerSet_0055f7f0::OnEvent_0055ba20(int)
{
    m_uc104 |= 0x10;
}

void HandlerSet_0055f7f0::OnEvent_0055ba30(int)
{
    m_uc104 &= ~0x10;
}

void HandlerSet_0055f7f0::OnEvent_0055ba40(int)
{
    m_uc104 |= 0x20;
}

void HandlerSet_0055f7f0::OnEvent_0055ba50(int)
{
    m_uc104 &= ~0x20;
}

// src: GUESS (confidence: low)
struct Object_0059f6f0
{
    // src: GUESS (confidence: low) [0x0059f6f0]
    int GetValue(int iValue1, int iValue2);
};

int Object_0059f6f0::GetValue(int, int)
{
    return 0;
}

// src: GUESS (confidence: low) [0x005d56d0]
void SetMode_005d56d0()
{
    g_uiHidden_01891504 = 0;
}

// src: GUESS (confidence: low) [0x005d56e0]
void SetMode_005d56e0()
{
    g_uiHidden_01891504 = 2;
}

// src: GUESS (confidence: low) [0x005d56f0]
void SetMode_005d56f0()
{
    g_uiHidden_01891504 = 9;
}

// src: GUESS (confidence: low) [0x005d5700]
void SetMode_005d5700()
{
    g_uiHidden_01891504 = 3;
}

// src: GUESS (confidence: low) [0x005d5710]
void SetMode_005d5710()
{
    g_uiHidden_01891504 = 4;
}

// src: GUESS (confidence: low) [0x005d5720]
void SetMode_005d5720()
{
    g_uiHidden_01891504 = 5;
}

// src: GUESS (confidence: low) [0x005d5730]
void SetMode_005d5730()
{
    g_uiHidden_01891504 = 6;
}

// src: GUESS (confidence: low) [0x005d5740]
void SetMode_005d5740()
{
    g_uiHidden_01891504 = 8;
}

// src: GUESS (confidence: low) [0x005d5750]
void SetMode_005d5750()
{
    g_uiHidden_01891504 = 7;
}

// src: GUESS (confidence: low)
struct Object_0064c9a0
{
};

// src: GUESS (confidence: low)
struct Object_0064ca70
{
};

// src: GUESS (confidence: low)
struct Object_0064cad0
{
};

// src: GUESS (confidence: low)
struct Object_0064cba0
{
};

// src: GUESS (confidence: low)
struct Object_00650cc0
{
    // src: GUESS (confidence: low) [0x00650cc0]
    float GetValue() const;

    char m_pad[0x2c];  // src: GUESS (confidence: low)
    float m_f2c;       // src: GUESS (confidence: low)
};

float Object_00650cc0::GetValue() const
{
    return m_f2c;
}

// src: GUESS (confidence: low)
struct Object_00650cd0
{
    // src: GUESS (confidence: low) [0x00650cd0]
    float GetValue() const;

    char m_pad[0x30];  // src: GUESS (confidence: low)
    float m_f30;       // src: GUESS (confidence: low)
};

float Object_00650cd0::GetValue() const
{
    return m_f30;
}

// src: GUESS (confidence: low)
struct Object_00650ce0
{
    // src: GUESS (confidence: low) [0x00650ce0]
    int*GetPart();

    char m_pad[0x38];  // src: GUESS (confidence: low)
    int m_i38;         // src: GUESS (confidence: low)
};

int* Object_00650ce0::GetPart()
{
    return &m_i38;
}

// src: GUESS (confidence: low)
struct Object_00650d20
{
    // src: GUESS (confidence: low) [0x00650d20]
    int GetValue() const;

    char m_pad[0x58];  // src: GUESS (confidence: low)
    int m_i58;         // src: GUESS (confidence: low)
};

int Object_00650d20::GetValue() const
{
    return m_i58;
}

// src: GUESS (confidence: low)
struct Object_006515e0
{
    // src: GUESS (confidence: low) [0x006515e0]
    int GetValue();
};

int Object_006515e0::GetValue()
{
    return 192;
}

// src: GUESS (confidence: low)
struct Object_00664fb0
{
    // src: GUESS (confidence: low) [0x00664fb0]
    int GetValue() const;

    char m_pad[0x1d4];  // src: GUESS (confidence: low)
    int m_i1d4;         // src: GUESS (confidence: low)
};

int Object_00664fb0::GetValue() const
{
    return m_i1d4;
}

// src: GUESS (confidence: low)
struct Object_00664ff0
{
    // src: GUESS (confidence: low) [0x00664ff0]
    bool GetValue() const;

    char m_pad[0x1c0];  // src: GUESS (confidence: low)
    bool m_b1c0;        // src: GUESS (confidence: low)
};

bool Object_00664ff0::GetValue() const
{
    return m_b1c0;
}

// src: GUESS (confidence: low)
struct Object_00665020
{
    // src: GUESS (confidence: low) [0x00665020]
    int GetValue() const;

    char m_pad[0x1d8];  // src: GUESS (confidence: low)
    int m_i1d8;         // src: GUESS (confidence: low)
};

int Object_00665020::GetValue() const
{
    return m_i1d8;
}

// src: GUESS (confidence: low)
struct Object_00665070
{
    // src: GUESS (confidence: low) [0x00665070]
    bool GetValue() const;

    char m_pad[0x1bd];  // src: GUESS (confidence: low)
    bool m_b1bd;        // src: GUESS (confidence: low)
};

bool Object_00665070::GetValue() const
{
    return m_b1bd;
}

// src: GUESS (confidence: low)
struct Object_006651f0
{
    // src: GUESS (confidence: low) [0x006651f0]
    bool GetValue() const;

    char m_pad[0x1be];  // src: GUESS (confidence: low)
    bool m_b1be;        // src: GUESS (confidence: low)
};

bool Object_006651f0::GetValue() const
{
    return m_b1be;
}

// src: GUESS (confidence: low)
struct Object_00665210
{
    // src: GUESS (confidence: low) [0x00665210]
    int GetValue() const;

    char m_pad[0x1c4];  // src: GUESS (confidence: low)
    int m_i1c4;         // src: GUESS (confidence: low)
};

int Object_00665210::GetValue() const
{
    return m_i1c4;
}

// src: GUESS (confidence: low)
struct Object_00665220
{
    // src: GUESS (confidence: low) [0x00665220]
    int GetValue() const;

    char m_pad[0x1c8];  // src: GUESS (confidence: low)
    int m_i1c8;         // src: GUESS (confidence: low)
};

int Object_00665220::GetValue() const
{
    return m_i1c8;
}

// src: GUESS (confidence: low)
struct Object_00665280
{
    // src: GUESS (confidence: low) [0x00665280]
    bool GetValue() const;

    char m_pad[0x1bf];  // src: GUESS (confidence: low)
    bool m_b1bf;        // src: GUESS (confidence: low)
};

bool Object_00665280::GetValue() const
{
    return m_b1bf;
}

// src: GUESS (confidence: low)
struct Object_006652c0
{
    // src: GUESS (confidence: low) [0x006652c0]
    bool GetValue() const;

    char m_pad[0x21d];  // src: GUESS (confidence: low)
    bool m_b21d;        // src: GUESS (confidence: low)
};

bool Object_006652c0::GetValue() const
{
    return m_b21d;
}

// src: GUESS (confidence: low)
struct Object_006652d0
{
    // src: GUESS (confidence: low) [0x006652d0]
    void SetValue(bool bValue);

    char m_pad[0x21d];  // src: GUESS (confidence: low)
    bool m_b21d;        // src: GUESS (confidence: low)
};

void Object_006652d0::SetValue(bool bValue)
{
    m_b21d = bValue;
}

// src: GUESS (confidence: low)
struct Object_006652e0
{
    // src: GUESS (confidence: low) [0x006652e0]
    bool GetValue() const;

    char m_pad[0x21e];  // src: GUESS (confidence: low)
    bool m_b21e;        // src: GUESS (confidence: low)
};

bool Object_006652e0::GetValue() const
{
    return m_b21e;
}

// src: GUESS (confidence: low)
struct Object_006652f0
{
    // src: GUESS (confidence: low) [0x006652f0]
    void SetValue(bool bValue);

    char m_pad[0x21e];  // src: GUESS (confidence: low)
    bool m_b21e;        // src: GUESS (confidence: low)
};

void Object_006652f0::SetValue(bool bValue)
{
    m_b21e = bValue;
}

// src: GUESS (confidence: low)
struct Object_00665300
{
    // src: GUESS (confidence: low) [0x00665300]
    void SetValue(bool bValue);

    char m_pad[0x21f];  // src: GUESS (confidence: low)
    bool m_b21f;        // src: GUESS (confidence: low)
};

void Object_00665300::SetValue(bool bValue)
{
    m_b21f = bValue;
}

// src: GUESS (confidence: low)
struct UnitPanel_00672f10
{
    // src: GUESS (confidence: low) [0x00665350]
    void OnEvent_00665350(void const*pValue);

    char m_pad[0x22c];  // src: GUESS (confidence: low)
    bool m_b22c;        // src: GUESS (confidence: low)
};

void UnitPanel_00672f10::OnEvent_00665350(void const*)
{
    m_b22c = true;
}

// src: GUESS (confidence: low)
struct Object_00665360
{
    // src: GUESS (confidence: low) [0x00665360]
    bool GetValue() const;

    char m_pad[0x1c1];  // src: GUESS (confidence: low)
    bool m_b1c1;        // src: GUESS (confidence: low)
};

bool Object_00665360::GetValue() const
{
    return m_b1c1;
}

// src: GUESS (confidence: low)
struct Object_00665380
{
    // src: GUESS (confidence: low) [0x00665380]
    bool GetValue() const;

    char m_pad[0x1c2];  // src: GUESS (confidence: low)
    bool m_b1c2;        // src: GUESS (confidence: low)
};

bool Object_00665380::GetValue() const
{
    return m_b1c2;
}

// src: GUESS (confidence: low)
struct Object_00665390
{
    // src: GUESS (confidence: low) [0x00665390]
    void SetValue(bool bValue);

    char m_pad[0x1c2];  // src: GUESS (confidence: low)
    bool m_b1c2;        // src: GUESS (confidence: low)
};

void Object_00665390::SetValue(bool bValue)
{
    m_b1c2 = bValue;
}

// src: GUESS (confidence: low)
struct Object_006653a0
{
    // src: GUESS (confidence: low) [0x006653a0]
    bool GetValue() const;

    char m_pad[0x1c3];  // src: GUESS (confidence: low)
    bool m_b1c3;        // src: GUESS (confidence: low)
};

bool Object_006653a0::GetValue() const
{
    return m_b1c3;
}

// src: GUESS (confidence: low)
struct Object_006653b0
{
    // src: GUESS (confidence: low) [0x006653b0]
    void SetValue(bool bValue);

    char m_pad[0x1c3];  // src: GUESS (confidence: low)
    bool m_b1c3;        // src: GUESS (confidence: low)
};

void Object_006653b0::SetValue(bool bValue)
{
    m_b1c3 = bValue;
}

// src: GUESS (confidence: low)
struct Object_00665410
{
    // src: GUESS (confidence: low) [0x00665410]
    int GetValue() const;

    char m_pad[0x24c];  // src: GUESS (confidence: low)
    int m_i24c;         // src: GUESS (confidence: low)
};

int Object_00665410::GetValue() const
{
    return m_i24c;
}

// src: GUESS (confidence: low)
struct Object_00665420
{
    // src: GUESS (confidence: low) [0x00665420]
    void SetValue(int iValue);

    char m_pad[0x24c];  // src: GUESS (confidence: low)
    int m_i24c;         // src: GUESS (confidence: low)
};

void Object_00665420::SetValue(int iValue)
{
    m_i24c = iValue;
}

// src: GUESS (confidence: low)
struct Object_00665440
{
    // src: GUESS (confidence: low) [0x00665440]
    int GetValue() const;

    char m_pad[0x250];  // src: GUESS (confidence: low)
    int m_i250;         // src: GUESS (confidence: low)
};

int Object_00665440::GetValue() const
{
    return m_i250;
}

// src: GUESS (confidence: low)
struct Object_00665450
{
    // src: GUESS (confidence: low) [0x00665450]
    void SetValue(int iValue);

    char m_pad[0x250];  // src: GUESS (confidence: low)
    int m_i250;         // src: GUESS (confidence: low)
};

void Object_00665450::SetValue(int iValue)
{
    m_i250 = iValue;
}

// src: GUESS (confidence: low)
struct Object_00665510
{
    // src: GUESS (confidence: low) [0x00665510]
    bool GetValue() const;

    char m_pad[0xb35];  // src: GUESS (confidence: low)
    bool m_bb35;        // src: GUESS (confidence: low)
};

bool Object_00665510::GetValue() const
{
    return m_bb35;
}

// src: GUESS (confidence: low)
struct Object_00665590
{
};

// src: GUESS (confidence: low)
struct Object_006655b0
{
};

// src: GUESS (confidence: low)
struct Object_006655d0
{
};

// src: GUESS (confidence: low)
struct Object_006655f0
{
};

// src: GUESS (confidence: low)
struct Object_00665c50
{

    char m_pad[0xa8];    // src: GUESS (confidence: low)
    double* m_pBegina8;  // src: GUESS (confidence: low)
    double* m_pEndac;    // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Object_006732b0
{
    // src: GUESS (confidence: low) [0x006732b0]
    int GetValue() const;

    char m_pad[0x94];  // src: GUESS (confidence: low)
    int m_i94;         // src: GUESS (confidence: low)
};

int Object_006732b0::GetValue() const
{
    return m_i94;
}

// src: GUESS (confidence: low)
struct Object_006732c0
{
    // src: GUESS (confidence: low) [0x006732c0]
    int GetValue() const;

    char m_pad[0x8c];  // src: GUESS (confidence: low)
    int m_i8c;         // src: GUESS (confidence: low)
};

int Object_006732c0::GetValue() const
{
    return m_i8c;
}

// src: GUESS (confidence: low)
struct Object_006732d0
{
    // src: GUESS (confidence: low) [0x006732d0]
    bool GetValue() const;

    char m_pad[0x1bc];  // src: GUESS (confidence: low)
    bool m_b1bc;        // src: GUESS (confidence: low)
};

bool Object_006732d0::GetValue() const
{
    return m_b1bc;
}

// src: GUESS (confidence: low)
struct Object_006732e0
{
    // src: GUESS (confidence: low) [0x006732e0]
    void SetValue(bool bValue);

    char m_pad[0x88];  // src: GUESS (confidence: low)
    bool m_b88;        // src: GUESS (confidence: low)
};

void Object_006732e0::SetValue(bool bValue)
{
    m_b88 = bValue;
}

// src: GUESS (confidence: low)
struct Object_006776e0
{
    // src: GUESS (confidence: low) [0x006776e0]
    int GetValue();
};

int Object_006776e0::GetValue()
{
    return 1428;
}

// src: GUESS (confidence: low)
struct Object_0067a440
{
    // src: GUESS (confidence: low) [0x0067a440]
    float GetValue() const;

    char m_pad[0x44];  // src: GUESS (confidence: low)
    float m_f44;       // src: GUESS (confidence: low)
};

float Object_0067a440::GetValue() const
{
    return m_f44;
}

// src: GUESS (confidence: low)
struct Object_0067a450
{
    // src: GUESS (confidence: low) [0x0067a450]
    float GetValue() const;

    char m_pad[0x34];  // src: GUESS (confidence: low)
    float m_f34;       // src: GUESS (confidence: low)
};

float Object_0067a450::GetValue() const
{
    return m_f34;
}

// src: GUESS (confidence: low)
struct Object_0067a460
{
    // src: GUESS (confidence: low) [0x0067a460]
    float GetValue() const;

    char m_pad[0x70];  // src: GUESS (confidence: low)
    float m_f70;       // src: GUESS (confidence: low)
};

float Object_0067a460::GetValue() const
{
    return m_f70;
}

// src: GUESS (confidence: low)
struct Object_0067a470
{
    // src: GUESS (confidence: low) [0x0067a470]
    float GetValue() const;

    char m_pad[0x74];  // src: GUESS (confidence: low)
    float m_f74;       // src: GUESS (confidence: low)
};

float Object_0067a470::GetValue() const
{
    return m_f74;
}

// src: GUESS (confidence: low)
struct Object_0067c910
{
    // src: GUESS (confidence: low) [0x0067c910]
    int GetValue();
};

int Object_0067c910::GetValue()
{
    return 256;
}

// src: GUESS (confidence: low)
struct Object_0067c920
{
    // src: GUESS (confidence: low) [0x0067c920]
    int GetValue();
};

int Object_0067c920::GetValue()
{
    return 512;
}

// src: GUESS (confidence: low)
struct Object_0067c930
{
    // src: GUESS (confidence: low) [0x0067c930]
    int GetValue();
};

int Object_0067c930::GetValue()
{
    return 1024;
}

// src: GUESS (confidence: low)
struct Object_0067c940
{
    // src: GUESS (confidence: low) [0x0067c940]
    int GetValue();
};

int Object_0067c940::GetValue()
{
    return 2048;
}

// src: GUESS (confidence: low)
struct Object_0067c950
{
    // src: GUESS (confidence: low) [0x0067c950]
    int GetValue();
};

int Object_0067c950::GetValue()
{
    return 4096;
}

// src: GUESS (confidence: low)
struct Object_0067c960
{
    // src: GUESS (confidence: low) [0x0067c960]
    int GetValue();
};

int Object_0067c960::GetValue()
{
    return 8192;
}

// src: GUESS (confidence: low)
struct Object_0067c970
{
    // src: GUESS (confidence: low) [0x0067c970]
    int GetValue();
};

int Object_0067c970::GetValue()
{
    return 16384;
}

// src: GUESS (confidence: low)
struct Object_0067d9f0
{
};

// src: GUESS (confidence: low)
struct Object_006802e0
{
    // src: GUESS (confidence: low) [0x006802e0]
    int GetValue();
};

int Object_006802e0::GetValue()
{
    return 44;
}

// src: GUESS (confidence: low)
struct Object_006802f0
{
    // src: GUESS (confidence: low) [0x006802f0]
    int GetValue();
};

int Object_006802f0::GetValue()
{
    return 76;
}

// src: GUESS (confidence: low)
struct Object_00680300
{
    // src: GUESS (confidence: low) [0x00680300]
    int GetValue();
};

int Object_00680300::GetValue()
{
    return 140;
}

// src: GUESS (confidence: low)
struct Object_00680310
{
    // src: GUESS (confidence: low) [0x00680310]
    int GetValue();
};

int Object_00680310::GetValue()
{
    return 524;
}

// src: GUESS (confidence: low)
struct Object_00680320
{
    // src: GUESS (confidence: low) [0x00680320]
    int GetValue();
};

int Object_00680320::GetValue()
{
    return 1036;
}

// src: GUESS (confidence: low)
struct Object_00680330
{
    // src: GUESS (confidence: low) [0x00680330]
    int GetValue();
};

int Object_00680330::GetValue()
{
    return 2060;
}

// src: GUESS (confidence: low)
struct Object_00680340
{
    // src: GUESS (confidence: low) [0x00680340]
    int GetValue();
};

int Object_00680340::GetValue()
{
    return 4108;
}

// src: GUESS (confidence: low)
struct Object_00680360
{
    // src: GUESS (confidence: low) [0x00680360]
    int GetValue();
};

int Object_00680360::GetValue()
{
    return 8204;
}

// src: GUESS (confidence: low)
struct Object_00680370
{
    // src: GUESS (confidence: low) [0x00680370]
    int GetValue();
};

int Object_00680370::GetValue()
{
    return 16396;
}

// src: GUESS (confidence: low)
struct Object_00680380
{
    // src: GUESS (confidence: low) [0x00680380]
    int GetValue();
};

int Object_00680380::GetValue()
{
    return 312;
}

// src: GUESS (confidence: low)
struct AnimControl
{

    char m_pad[0x84];  // src: GUESS (confidence: low)
    float m_f84;       // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Object_0068c220
{
    // src: GUESS (confidence: low) [0x0068c220]
    int GetValue();
};

int Object_0068c220::GetValue()
{
    return 5;
}

// src: GUESS (confidence: low)
struct Object_0068f140
{
    // src: GUESS (confidence: low) [0x0068f140]
    int GetValue();
};

int Object_0068f140::GetValue()
{
    return 268;
}

// src: GUESS (confidence: low)
struct Object_0068f150
{
    // src: GUESS (confidence: low) [0x0068f150]
    int GetValue();
};

int Object_0068f150::GetValue()
{
    return 300;
}

// src: GUESS (confidence: low)
struct Object_0068f160
{
    // src: GUESS (confidence: low) [0x0068f160]
    int GetValue();
};

int Object_0068f160::GetValue()
{
    return 196;
}

// src: GUESS (confidence: low)
struct Object_0068f170
{
    // src: GUESS (confidence: low) [0x0068f170]
    int GetValue();
};

int Object_0068f170::GetValue()
{
    return 184;
}

// src: GUESS (confidence: low)
struct Object_00691360
{
    // src: GUESS (confidence: low) [0x00691360]
    int GetValue();
};

int Object_00691360::GetValue()
{
    return 464;
}

// src: GUESS (confidence: low)
struct Object_00693270
{
    // src: GUESS (confidence: low) [0x00693270]
    int GetValue();
};

int Object_00693270::GetValue()
{
    return 380;
}

// src: GUESS (confidence: low)
struct ButtonControlBase
{
    // src: GUESS (confidence: low) [0x00693c00]
    void SetVoid1(int iValue);
    // src: GUESS (confidence: low) [0x00693c10]
    void SetVoid2(int iValue);

    char m_pad[0xf4];  // src: GUESS (confidence: low)
    int m_if4;         // src: GUESS (confidence: low)
    int m_if8;         // src: GUESS (confidence: low)
};

void ButtonControlBase::SetVoid1(int iValue)
{
    m_if4 = iValue;
}

void ButtonControlBase::SetVoid2(int iValue)
{
    m_if8 = iValue;
}

// src: GUESS (confidence: low)
struct Object_006959e0
{
    // src: GUESS (confidence: low) [0x006959e0]
    int GetValue();
};

int Object_006959e0::GetValue()
{
    return 11;
}

// src: GUESS (confidence: low)
struct Object_00696bf0
{
    // src: GUESS (confidence: low) [0x00696bf0]
    int GetValue();
};

int Object_00696bf0::GetValue()
{
    return 1680;
}

// src: GUESS (confidence: low)
struct Object_00696ff0
{
    // src: GUESS (confidence: low) [0x00696ff0]
    int GetValue();
};

int Object_00696ff0::GetValue()
{
    return 15;
}

// src: GUESS (confidence: low)
struct Object_00697600
{
    // src: GUESS (confidence: low) [0x00697600]
    int GetValue();
};

int Object_00697600::GetValue()
{
    return 412;
}

// src: GUESS (confidence: low)
struct Object_00698950
{
    // src: GUESS (confidence: low) [0x00698950]
    int GetValue();
};

int Object_00698950::GetValue()
{
    return 148;
}

// src: GUESS (confidence: low)
struct Object_0069e4b0
{
    // src: GUESS (confidence: low) [0x0069e4b0]
    int GetValue();
};

int Object_0069e4b0::GetValue()
{
    return 132;
}

// src: GUESS (confidence: low)
struct EditBoxControl
{
    // src: GUESS (confidence: low) [0x006a0070]
    void SetVoid1(int iValue);
    // src: GUESS (confidence: low) [0x006a0080]
    void SetVoid2(int iValue);

    char m_pad[0x84];  // src: GUESS (confidence: low)
    int m_i84;         // src: GUESS (confidence: low)
    int m_i88;         // src: GUESS (confidence: low)
};

void EditBoxControl::SetVoid1(int iValue)
{
    m_i84 = iValue;
}

void EditBoxControl::SetVoid2(int iValue)
{
    m_i88 = iValue;
}

// src: GUESS (confidence: low)
struct Object_006a0400
{
    // src: GUESS (confidence: low) [0x006a0400]
    int GetValue() const;

    char m_pad[0x35c];  // src: GUESS (confidence: low)
    int m_i35c;         // src: GUESS (confidence: low)
};

int Object_006a0400::GetValue() const
{
    return m_i35c;
}

// src: GUESS (confidence: low)
struct Object_006a0710
{
    // src: GUESS (confidence: low) [0x006a0710]
    int GetValue();
};

int Object_006a0710::GetValue()
{
    return 22;
}

// src: GUESS (confidence: low)
struct Object_006a32c0
{
    // src: GUESS (confidence: low) [0x006a32c0]
    int GetValue();
};

int Object_006a32c0::GetValue()
{
    return 884;
}

// src: GUESS (confidence: low)
struct Object_006a36c0
{
    // src: GUESS (confidence: low) [0x006a36c0]
    int GetValue();
};

int Object_006a36c0::GetValue()
{
    return 21;
}

// src: GUESS (confidence: low)
struct Object_006a4a30
{
    // src: GUESS (confidence: low) [0x006a4a30]
    int GetValue();
};

int Object_006a4a30::GetValue()
{
    return 904;
}

// src: GUESS (confidence: low)
struct Object_006a8690
{
    // src: GUESS (confidence: low) [0x006a8690]
    int GetValue();
};

int Object_006a8690::GetValue()
{
    return 636;
}

// src: GUESS (confidence: low)
struct Object_006a8e10
{
    // src: GUESS (confidence: low) [0x006a8e10]
    int GetValue();
};

int Object_006a8e10::GetValue()
{
    return 2;
}

// src: GUESS (confidence: low)
struct Object_006aa100
{
    // src: GUESS (confidence: low) [0x006aa100]
    int GetValue();
};

int Object_006aa100::GetValue()
{
    return 240;
}

// src: GUESS (confidence: low)
struct Object_006ab930
{
    // src: GUESS (confidence: low) [0x006ab930]
    int GetValue();
};

int Object_006ab930::GetValue()
{
    return 280;
}

// src: GUESS (confidence: low)
struct Object_006ac070
{
    // src: GUESS (confidence: low) [0x006ac070]
    int GetValue();
};

int Object_006ac070::GetValue()
{
    return 16;
}

// src: GUESS (confidence: low)
struct Object_006ad240
{
    // src: GUESS (confidence: low) [0x006ad240]
    int GetValue();
};

int Object_006ad240::GetValue()
{
    return 568;
}

// src: GUESS (confidence: low)
struct Object_006af2c0
{
    // src: GUESS (confidence: low) [0x006af2c0]
    int GetValue();
};

int Object_006af2c0::GetValue()
{
    return 1216;
}

// src: GUESS (confidence: low)
struct Object_006b0040
{
    // src: GUESS (confidence: low) [0x006b0040]
    int GetValue();
};

int Object_006b0040::GetValue()
{
    return 23;
}

// src: GUESS (confidence: low)
struct Object_006b01a0
{
    // src: GUESS (confidence: low) [0x006b01a0]
    int GetValue();
};

int Object_006b01a0::GetValue()
{
    return 19;
}

// src: GUESS (confidence: low)
struct Object_006b0810
{
    // src: GUESS (confidence: low) [0x006b0810]
    int GetValue();
};

int Object_006b0810::GetValue()
{
    return 1716;
}

// src: GUESS (confidence: low)
struct Object_006b0d50
{
    // src: GUESS (confidence: low) [0x006b0d50]
    int GetValue();
};

int Object_006b0d50::GetValue()
{
    return 26;
}

// src: GUESS (confidence: low)
struct Object_006b1b70
{
    // src: GUESS (confidence: low) [0x006b1b70]
    int GetValue();
};

int Object_006b1b70::GetValue()
{
    return 328;
}

// src: GUESS (confidence: low)
struct Object_006b2180
{
    // src: GUESS (confidence: low) [0x006b2180]
    int GetValue();
};

int Object_006b2180::GetValue()
{
    return 12;
}

// src: GUESS (confidence: low)
struct Object_006b4290
{
    // src: GUESS (confidence: low) [0x006b4290]
    int GetValue();
};

int Object_006b4290::GetValue()
{
    return 212;
}

// src: GUESS (confidence: low)
struct Object_006b5d20
{
    // src: GUESS (confidence: low) [0x006b5d20]
    int GetValue();
};

int Object_006b5d20::GetValue()
{
    return 1584;
}

// src: GUESS (confidence: low)
struct Object_006b5f30
{
    // src: GUESS (confidence: low) [0x006b5f30]
    int GetValue();
};

int Object_006b5f30::GetValue()
{
    return 20;
}

// src: GUESS (confidence: low)
struct Object_006b6a90
{
};

// src: GUESS (confidence: low)
struct Object_006b8c60
{
    // src: GUESS (confidence: low) [0x006b8c60]
    int GetValue();
};

int Object_006b8c60::GetValue()
{
    return 17;
}

// src: GUESS (confidence: low)
struct Object_006b9640
{
    // src: GUESS (confidence: low) [0x006b9640]
    int GetValue();
};

int Object_006b9640::GetValue()
{
    return 908;
}

// src: GUESS (confidence: low)
struct Object_006bb200
{
    // src: GUESS (confidence: low) [0x006bb200]
    int GetValue();
};

int Object_006bb200::GetValue()
{
    return 372;
}

// src: GUESS (confidence: low)
struct Object_006c30d0
{
    // src: GUESS (confidence: low) [0x006c30d0]
    int GetValue();
};

int Object_006c30d0::GetValue()
{
    return 376;
}

// src: GUESS (confidence: low)
struct Object_006c3840
{
    // src: GUESS (confidence: low) [0x006c3840]
    int GetValue();
};

int Object_006c3840::GetValue()
{
    return 27;
}

// src: GUESS (confidence: low)
struct Object_006c4e90
{
    // src: GUESS (confidence: low) [0x006c4e90]
    int GetValue();
};

int Object_006c4e90::GetValue()
{
    return 96;
}

// src: GUESS (confidence: low)
struct Object_006c54d0
{
    // src: GUESS (confidence: low) [0x006c54d0]
    int GetValue();
};

int Object_006c54d0::GetValue()
{
    return 18;
}

// src: GUESS (confidence: low)
struct Object_006c6240
{
    // src: GUESS (confidence: low) [0x006c6240]
    int GetValue();
};

int Object_006c6240::GetValue()
{
    return 180;
}

// src: GUESS (confidence: low) [0x006c8890]
int GetValue_006c8890()
{
    return g_pEngineOwner_0076c1c0->m_id0;
}

// src: GUESS (confidence: low)
struct Object_006c8ac0
{
    // src: GUESS (confidence: low) [0x006c8ac0]
    void DoNothing(int iValue1, int iValue2, int iValue3, int iValue4, int iValue5, int iValue6);
};

void Object_006c8ac0::DoNothing(int, int, int, int, int, int)
{
}

// src: GUESS (confidence: low)
struct Object_006c8ba0
{
    // src: GUESS (confidence: low) [0x006c8ba0]
    int GetValue();
};

int Object_006c8ba0::GetValue()
{
    return 600;
}

// src: GUESS (confidence: low)
struct Object_0079d420
{

    char m_pad[0x420];  // src: GUESS (confidence: low)
    float m_f420;       // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Object_0079d4f0
{
    // src: GUESS (confidence: low) [0x0079d4f0]
    void SetValue(bool bValue);

    char m_pad[0x428];  // src: GUESS (confidence: low)
    bool m_b428;        // src: GUESS (confidence: low)
};

void Object_0079d4f0::SetValue(bool bValue)
{
    m_b428 = bValue;
}

// src: GUESS (confidence: low)
struct Object_007a5820
{
    // src: GUESS (confidence: low) [0x007a5820]
    void SetValue(int iValue);

    char m_pad[0x13948];  // src: GUESS (confidence: low)
    int m_i13948;         // src: GUESS (confidence: low)
};

void Object_007a5820::SetValue(int iValue)
{
    m_i13948 = iValue;
}

// src: GUESS (confidence: low)
struct Object_007a5850
{
    // src: GUESS (confidence: low) [0x007a5850]
    void SetValue(bool bValue);

    char m_pad[0x15604];  // src: GUESS (confidence: low)
    bool m_b15604;        // src: GUESS (confidence: low)
};

void Object_007a5850::SetValue(bool bValue)
{
    m_b15604 = bValue;
}

// src: GUESS (confidence: low)
struct Object_007a5860
{
    // src: GUESS (confidence: low) [0x007a5860]
    void SetValue(bool bValue);

    char m_pad[0x15606];  // src: GUESS (confidence: low)
    bool m_b15606;        // src: GUESS (confidence: low)
};

void Object_007a5860::SetValue(bool bValue)
{
    m_b15606 = bValue;
}

// src: GUESS (confidence: low)
struct Object_007a9eb0
{
    // src: GUESS (confidence: low) [0x007a9eb0]
    void SetValue(bool bValue);

    char m_pad[0x1c0];  // src: GUESS (confidence: low)
    bool m_b1c0;        // src: GUESS (confidence: low)
};

void Object_007a9eb0::SetValue(bool bValue)
{
    m_b1c0 = bValue;
}

// src: GUESS (confidence: low)
struct Object_007aaa10
{

    char m_pad[0x24dc0];  // src: GUESS (confidence: low)
    float m_f24dc0;       // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Object_007aaaf0
{
    // src: GUESS (confidence: low) [0x007aaaf0]
    void SetValue(bool bValue);

    char m_pad[0x18];  // src: GUESS (confidence: low)
    bool m_b18;        // src: GUESS (confidence: low)
};

void Object_007aaaf0::SetValue(bool bValue)
{
    m_b18 = bValue;
}

// src: GUESS (confidence: low)
struct Object_007ba7a0
{

    char m_pad[0xc];  // src: GUESS (confidence: low)
    int m_i0c;        // src: GUESS (confidence: low)
    int m_i10;        // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Object_007ba860
{

    char m_pad[0x1c];  // src: GUESS (confidence: low)
    int m_i1c;         // src: GUESS (confidence: low)
    int m_i20;         // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Object_007ba880
{
    // src: GUESS (confidence: low) [0x007ba880]
    int*GetPart();

    char m_pad[0x1c];  // src: GUESS (confidence: low)
    int m_i1c;         // src: GUESS (confidence: low)
};

int* Object_007ba880::GetPart()
{
    return &m_i1c;
}

// src: GUESS (confidence: low)
struct Object_007ba8e0
{
    // src: GUESS (confidence: low) [0x007ba8e0]
    void SetValue(int iValue);

    char m_pad[0x34];  // src: GUESS (confidence: low)
    int m_i34;         // src: GUESS (confidence: low)
};

void Object_007ba8e0::SetValue(int iValue)
{
    m_i34 = iValue;
}

// src: GUESS (confidence: low)
struct Object_007bbd20
{
    // src: GUESS (confidence: low) [0x007bbd20]
    int GetValue();
};

int Object_007bbd20::GetValue()
{
    return 32;
}

// src: GUESS (confidence: low)
struct Object_007bc010
{
    // src: GUESS (confidence: low) [0x007bc010]
    int GetValue(int iValue);
};

int Object_007bc010::GetValue(int)
{
    return 1;
}

// src: GUESS (confidence: low)
struct Object_007bd620
{
    // src: GUESS (confidence: low) [0x007bd620]
    void SetValue(int iValue);

    char m_pad[0x70];  // src: GUESS (confidence: low)
    int m_i70;         // src: GUESS (confidence: low)
};

void Object_007bd620::SetValue(int iValue)
{
    m_i70 = iValue;
}

// src: GUESS (confidence: low)
struct Object_007bd630
{
    // src: GUESS (confidence: low) [0x007bd630]
    void SetValue(int iValue);

    char m_pad[0x74];  // src: GUESS (confidence: low)
    int m_i74;         // src: GUESS (confidence: low)
};

void Object_007bd630::SetValue(int iValue)
{
    m_i74 = iValue;
}

// src: GUESS (confidence: low)
struct Object_007bd640
{
    // src: GUESS (confidence: low) [0x007bd640]
    int GetValue() const;

    char m_pad[0x70];  // src: GUESS (confidence: low)
    int m_i70;         // src: GUESS (confidence: low)
};

int Object_007bd640::GetValue() const
{
    return m_i70;
}

// src: GUESS (confidence: low)
struct Object_007bd650
{
    // src: GUESS (confidence: low) [0x007bd650]
    int GetValue() const;

    char m_pad[0x74];  // src: GUESS (confidence: low)
    int m_i74;         // src: GUESS (confidence: low)
};

int Object_007bd650::GetValue() const
{
    return m_i74;
}

// src: GUESS (confidence: low)
struct Object_007bd660
{
    // src: GUESS (confidence: low) [0x007bd660]
    int*GetPart();

    char m_pad[0x80];  // src: GUESS (confidence: low)
    int m_i80;         // src: GUESS (confidence: low)
};

int* Object_007bd660::GetPart()
{
    return &m_i80;
}

// src: GUESS (confidence: low)
struct Object_007bd670
{
    // src: GUESS (confidence: low) [0x007bd670]
    int*GetPart();

    char m_pad[0x88];  // src: GUESS (confidence: low)
    int m_i88;         // src: GUESS (confidence: low)
};

int* Object_007bd670::GetPart()
{
    return &m_i88;
}

// src: GUESS (confidence: low)
struct Object_007d2a60
{
    // src: GUESS (confidence: low) [0x007d2a60]
    bool GetValue() const;

    char m_pad[0xc];  // src: GUESS (confidence: low)
    bool m_b0c;       // src: GUESS (confidence: low)
};

bool Object_007d2a60::GetValue() const
{
    return m_b0c;
}

// src: GUESS (confidence: low)
struct Object_007d2a80
{
    // src: GUESS (confidence: low) [0x007d2a80]
    bool GetValue() const;

    char m_pad[0xd];  // src: GUESS (confidence: low)
    bool m_b0d;       // src: GUESS (confidence: low)
};

bool Object_007d2a80::GetValue() const
{
    return m_b0d;
}

// src: GUESS (confidence: low)
struct Object_007d2ab0
{
    // src: GUESS (confidence: low) [0x007d2ab0]
    void SetValue(bool bValue);

    char m_pad[0xe];  // src: GUESS (confidence: low)
    bool m_b0e;       // src: GUESS (confidence: low)
};

void Object_007d2ab0::SetValue(bool bValue)
{
    m_b0e = bValue;
}

// src: GUESS (confidence: low)
struct Object_007d30b0
{
    // src: GUESS (confidence: low) [0x007d30b0]
    void DoNothing(int iValue1, int iValue2, int iValue3);
};

void Object_007d30b0::DoNothing(int, int, int)
{
}

// src: GUESS (confidence: low)
struct Object_007da710
{
    // src: GUESS (confidence: low) [0x007da710]
    bool GetValue(int iValue1, int iValue2);
};

bool Object_007da710::GetValue(int, int)
{
    return true;
}

// src: GUESS (confidence: low)
struct Object_007da750
{
    // src: GUESS (confidence: low) [0x007da750]
    int GetValue(int iValue1, int iValue2);
};

int Object_007da750::GetValue(int, int)
{
    return -1;
}

// src: GUESS (confidence: low)
struct Object_007da760
{
    // src: GUESS (confidence: low) [0x007da760]
    int GetValue(int iValue1, int iValue2, int iValue3);
};

int Object_007da760::GetValue(int, int, int)
{
    return -1;
}

// src: GUESS (confidence: low)
struct Object_00847520
{
    // src: GUESS (confidence: low) [0x00847520]
    int GetValue();
};

int Object_00847520::GetValue()
{
    return 8;
}

// src: GUESS (confidence: low)
struct Object_00848990
{
    // src: GUESS (confidence: low) [0x00848990]
    void SetValue(int iValue);

    char m_pad[0x18];  // src: GUESS (confidence: low)
    int m_i18;         // src: GUESS (confidence: low)
};

void Object_00848990::SetValue(int iValue)
{
    m_i18 = iValue;
}

// src: GUESS (confidence: low)
struct Object_0084cd70
{
    // src: GUESS (confidence: low) [0x0084cd70]
    void SetValue(int iValue);

    char m_pad[0x6c];  // src: GUESS (confidence: low)
    int m_i6c;         // src: GUESS (confidence: low)
};

void Object_0084cd70::SetValue(int iValue)
{
    m_i6c = iValue;
}

// src: GUESS (confidence: low)
struct Object_0084cd80
{
    // src: GUESS (confidence: low) [0x0084cd80]
    int GetValue() const;

    char m_pad[0x6c];  // src: GUESS (confidence: low)
    int m_i6c;         // src: GUESS (confidence: low)
};

int Object_0084cd80::GetValue() const
{
    return m_i6c;
}

// src: GUESS (confidence: low)
struct Object_0084d2a0
{
    // src: GUESS (confidence: low) [0x0084d2a0]
    void SetValue(int iValue);

    char m_pad[0x7c];  // src: GUESS (confidence: low)
    int m_i7c;         // src: GUESS (confidence: low)
};

void Object_0084d2a0::SetValue(int iValue)
{
    m_i7c = iValue;
}

// src: GUESS (confidence: low)
struct Object_0084d2b0
{
    // src: GUESS (confidence: low) [0x0084d2b0]
    int GetValue() const;

    char m_pad[0x7c];  // src: GUESS (confidence: low)
    int m_i7c;         // src: GUESS (confidence: low)
};

int Object_0084d2b0::GetValue() const
{
    return m_i7c;
}

// src: GUESS (confidence: low)
struct Object_0084d2c0
{
    // src: GUESS (confidence: low) [0x0084d2c0]
    int*GetPart();

    char m_pad[0x50];  // src: GUESS (confidence: low)
    int m_i50;         // src: GUESS (confidence: low)
};

int* Object_0084d2c0::GetPart()
{
    return &m_i50;
}

// src: GUESS (confidence: low)
struct Object_0084dde0
{

    char m_pad[0x8];  // src: GUESS (confidence: low)
    int* m_pi08;      // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Object_008510c0
{
    // src: GUESS (confidence: low) [0x008510c0]
    int GetValue(int iValue);
};

int Object_008510c0::GetValue(int)
{
    return -1;
}

// src: GUESS (confidence: low)
struct Object_008510d0
{
    // src: GUESS (confidence: low) [0x008510d0]
    int GetValue(int iValue);
};

int Object_008510d0::GetValue(int)
{
    return 4;
}

// src: GUESS (confidence: low)
struct Object_00859eb0
{
    // src: GUESS (confidence: low) [0x00859eb0]
    int*GetPart();

    char m_pad[0x60];  // src: GUESS (confidence: low)
    int m_i60;         // src: GUESS (confidence: low)
};

int* Object_00859eb0::GetPart()
{
    return &m_i60;
}

// src: GUESS (confidence: low)
struct Object_0085a030
{

    char m_pad[0x1c];  // src: GUESS (confidence: low)
    float m_f1c;       // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Object_0085a040
{

    char m_pad[0x20];  // src: GUESS (confidence: low)
    float m_f20;       // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Object_0085a050
{
    // src: GUESS (confidence: low) [0x0085a050]
    float GetValue() const;

    char m_pad[0x1c];  // src: GUESS (confidence: low)
    float m_f1c;       // src: GUESS (confidence: low)
};

float Object_0085a050::GetValue() const
{
    return m_f1c;
}

// src: GUESS (confidence: low)
struct Object_0085a060
{
    // src: GUESS (confidence: low) [0x0085a060]
    float GetValue() const;

    char m_pad[0x20];  // src: GUESS (confidence: low)
    float m_f20;       // src: GUESS (confidence: low)
};

float Object_0085a060::GetValue() const
{
    return m_f20;
}

// src: GUESS (confidence: low)
struct Object_00862db0
{
    // src: GUESS (confidence: low) [0x00862db0]
    void SetValue(int iValue);

    char m_pad[0x30];  // src: GUESS (confidence: low)
    int m_i30;         // src: GUESS (confidence: low)
};

void Object_00862db0::SetValue(int iValue)
{
    m_i30 = iValue;
}

// src: GUESS (confidence: low)
struct Object_00864ad0
{
    // src: GUESS (confidence: low) [0x00864ad0]
    int GetValue();
};

int Object_00864ad0::GetValue()
{
    return 48;
}

// src: GUESS (confidence: low)
struct Object_00864ae0
{
    // src: GUESS (confidence: low) [0x00864ae0]
    int GetValue();
};

int Object_00864ae0::GetValue()
{
    return 52;
}

// src: GUESS (confidence: low)
struct Object_00864b30
{
    // src: GUESS (confidence: low) [0x00864b30]
    int GetValue();
};

int Object_00864b30::GetValue()
{
    return 124;
}

// src: GUESS (confidence: low)
struct Object_00864b40
{
    // src: GUESS (confidence: low) [0x00864b40]
    int GetValue();
};

int Object_00864b40::GetValue()
{
    return 28;
}

// src: GUESS (confidence: low)
struct Object_00864cf0
{
    // src: GUESS (confidence: low) [0x00864cf0]
    int GetValue();
};

int Object_00864cf0::GetValue()
{
    return 36;
}

// src: GUESS (confidence: low)
struct Object_00864e10
{
    // src: GUESS (confidence: low) [0x00864e10]
    int GetValue();
};

int Object_00864e10::GetValue()
{
    return 88;
}

// src: GUESS (confidence: low)
struct Object_00865cf0
{
    // src: GUESS (confidence: low) [0x00865cf0]
    int GetValue();
};

int Object_00865cf0::GetValue()
{
    return 60;
}

// src: GUESS (confidence: low)
struct Object_008667d0
{
    // src: GUESS (confidence: low) [0x008667d0]
    int GetValue() const;

    char m_pad[0xc];  // src: GUESS (confidence: low)
    int m_i0c;        // src: GUESS (confidence: low)
};

int Object_008667d0::GetValue() const
{
    return m_i0c;
}

// src: GUESS (confidence: low)
struct Object_008667e0
{
    // src: GUESS (confidence: low) [0x008667e0]
    void DoNothing(int iValue1, int iValue2, int iValue3, int iValue4);
};

void Object_008667e0::DoNothing(int, int, int, int)
{
}

// src: GUESS (confidence: low)
struct Object_008667f0
{
    // src: GUESS (confidence: low) [0x008667f0]
    int*GetPart();

    char m_pad[0x24];  // src: GUESS (confidence: low)
    int m_i24;         // src: GUESS (confidence: low)
};

int* Object_008667f0::GetPart()
{
    return &m_i24;
}

// src: GUESS (confidence: low)
struct Object_00866820
{
    // src: GUESS (confidence: low) [0x00866820]
    int GetCount() const;

    char m_pad[0x18];  // src: GUESS (confidence: low)
    int* m_pBegin18;   // src: GUESS (confidence: low)
    int* m_pEnd1c;     // src: GUESS (confidence: low)
};

int Object_00866820::GetCount() const
{
    return m_pEnd1c - m_pBegin18;
}

// src: GUESS (confidence: low)
struct Object_00867850
{
    // src: GUESS (confidence: low) [0x00867850]
    int GetCount() const;

    char m_pad[0x14];  // src: GUESS (confidence: low)
    int* m_pBegin14;   // src: GUESS (confidence: low)
    int* m_pEnd18;     // src: GUESS (confidence: low)
};

int Object_00867850::GetCount() const
{
    return m_pEnd18 - m_pBegin14;
}

// src: GUESS (confidence: low)
struct Object_00867860
{
    // src: GUESS (confidence: low) [0x00867860]
    int GetItem(int iValue) const;

    char m_pad[0x14];  // src: GUESS (confidence: low)
    int* m_pi14;       // src: GUESS (confidence: low)
};

int Object_00867860::GetItem(int iValue) const
{
    return m_pi14[iValue];
}

// src: GUESS (confidence: low)
struct Object_00885b50
{
    // src: GUESS (confidence: low) [0x00885b50]
    bool GetValue(int iValue1, int iValue2, int iValue3);
};

bool Object_00885b50::GetValue(int, int, int)
{
    return true;
}

// src: GUESS (confidence: low)
struct Object_00885b60
{
    // src: GUESS (confidence: low) [0x00885b60]
    bool GetValue(int iValue1, int iValue2, int iValue3, int iValue4, int iValue5);
};

bool Object_00885b60::GetValue(int, int, int, int, int)
{
    return true;
}

// src: GUESS (confidence: low)
struct Object_00885b70
{
    // src: GUESS (confidence: low) [0x00885b70]
    bool GetValue(int iValue1, int iValue2, int iValue3, int iValue4);
};

bool Object_00885b70::GetValue(int, int, int, int)
{
    return true;
}
