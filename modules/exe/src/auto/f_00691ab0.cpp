// c5d-cflags: -/arch:SSE2
// Each sets one color of a control. The four parts of the color are copied one by one.

// src: GUESS (confidence: low)
struct Vector4
{
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fZ;  // src: GUESS (confidence: low)
    float m_fW;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_00691ab0
{
public:
    // src: GUESS (confidence: low) [0x00691ab0]
    void SetColor(Vector4 kColor);

    char m_ac0000[0x12c];  // src: GUESS (confidence: low)
    Vector4 m_k012c;       // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Object_00697c50
{
public:
    // src: GUESS (confidence: low) [0x00697c50]
    void SetColor(Vector4 kColor);

    char m_ac0000[0x84];  // src: GUESS (confidence: low)
    Vector4 m_k0084;      // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Object_006a51a0
{
public:
    // src: GUESS (confidence: low) [0x006a51a0]
    void SetColor(Vector4 kColor);

    char m_ac0000[0x90];  // src: GUESS (confidence: low)
    Vector4 m_k0090;      // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Object_006a8e30
{
public:
    // src: GUESS (confidence: low) [0x006a8e30]
    void SetColor(Vector4 kColor);

    char m_ac0000[0x98];  // src: GUESS (confidence: low)
    Vector4 m_k0098;      // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Object_006abac0
{
public:
    // src: GUESS (confidence: low) [0x006abac0]
    void SetColor(Vector4 kColor);

    char m_ac0000[0x94];  // src: GUESS (confidence: low)
    Vector4 m_k0094;      // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class TextureBarControl
{
public:
    // src: GUESS (confidence: low) [0x006c1b40]
    void SetShadowColor(Vector4 kColor);

    char m_ac0000[0x100];  // src: GUESS (confidence: low)
    Vector4 m_k0100;       // src: GUESS (confidence: low)
};

void Object_00691ab0::SetColor(Vector4 kColor)
{
    m_k012c = kColor;
}

void Object_00697c50::SetColor(Vector4 kColor)
{
    m_k0084 = kColor;
}

void Object_006a51a0::SetColor(Vector4 kColor)
{
    m_k0090 = kColor;
}

void Object_006a8e30::SetColor(Vector4 kColor)
{
    m_k0098 = kColor;
}

void Object_006abac0::SetColor(Vector4 kColor)
{
    m_k0094 = kColor;
}

void TextureBarControl::SetShadowColor(Vector4 kColor)
{
    m_k0100 = kColor;
}
