#pragma once

// src: GUESS (confidence: medium)
struct Vector2
{
    // src: GUESS (confidence: medium)
    Vector2() {}
    // src: GUESS (confidence: medium)
    Vector2(float fX, float fY) : x(fX), y(fY) {}
    // src: GUESS (confidence: medium)
    Vector2(const Vector2& k) : x(k.x), y(k.y) {}
    // src: GUESS (confidence: medium)
    void Set(float fX, float fY) { x = fX; y = fY; }
    // src: GUESS (confidence: low)
    Vector2& operator+=(const Vector2& k)
    {
        x += k.x;
        y += k.y;
        return *this;
    }

    // src: GUESS (confidence: low)
    Vector2 operator+(Vector2 k) const
    {
        k.x += x;
        k.y += y;
        return k;
    }
    // src: GUESS (confidence: low)
    Vector2 ScaledOffset(float fScale, Vector2 kBase) const
    {
        Vector2 kResult = *this;
        kResult.x *= fScale;
        kResult.y *= fScale;
        kResult += kBase;
        return kResult;
    }

    float x, y;  // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: low)
inline Vector2 operator-(const Vector2& kEnd, Vector2 kStart)
{
    kStart.x = -kStart.x;
    kStart.y = -kStart.y;
    kStart.x += kEnd.x;
    kStart.y += kEnd.y;
    return kStart;
}

// src: GUESS (confidence: low)
struct Texture_006a60c0
{
    char m_ac000[0x114];      // src: GUESS (confidence: low)
    unsigned int m_uiHeight;  // src: GUESS (confidence: medium)
    unsigned int m_uiWidth;   // src: GUESS (confidence: medium)
};

// src: EXE
class GridControl
{
public:
    // src: EXE [0x006a7e00]
    void SetTextureOffset(Vector2 kOffset);
    // src: EXE [0x006a7e40]
    void SetTextureOffsetVal(float fX, float fY);
    // src: EXE [0x006998e0]
    void SetSizeVal(float fX, float fY);
    // src: GUESS (confidence: low) [0x006a7e90]
    void SetLines(unsigned int uiLines);
    // src: GUESS (confidence: low) [0x006a7f20]
    void UpdateSlices();

private:
    // src: GUESS (confidence: medium) [0x006a60c0]
    void Refresh();

    char m_ac000[0x30];             // src: GUESS (confidence: low)
    Vector2 m_kSize;                // src: GUESS (confidence: low), +0x30
    int m_ai038[2];                 // src: GUESS (confidence: low)
    unsigned int m_uiFlags;         // src: GUESS (confidence: low), +0x40
    char m_ac044[0x5c];             // src: GUESS (confidence: low)
    float m_fLeft;                  // src: GUESS (confidence: low), +0xa0
    float m_fRight;                 // src: GUESS (confidence: low), +0xa4
    float m_fTop;                   // src: GUESS (confidence: low), +0xa8
    float m_fBottom;                // src: GUESS (confidence: low), +0xac
    Vector2 m_kStep;                // src: GUESS (confidence: low), +0xb0
    Vector2 m_kBaseOffset;          // src: GUESS (confidence: medium), +0xb8
    Vector2 m_kTextureOffset;       // src: GUESS (confidence: medium), +0xc0
    Vector2 m_kMiddleAt;            // src: GUESS (confidence: low), +0xc8
    Vector2 m_kTopAt;               // src: GUESS (confidence: low), +0xd0
    Vector2 m_kBottomAt;            // src: GUESS (confidence: low), +0xd8
    Vector2 m_kLeftAt;              // src: GUESS (confidence: low), +0xe0
    Vector2 m_kRightAt;             // src: GUESS (confidence: low), +0xe8
    Vector2 m_kTopLeftAt;           // src: GUESS (confidence: low), +0xf0
    Vector2 m_kTopRightAt;          // src: GUESS (confidence: low), +0xf8
    Vector2 m_kBottomLeftAt;        // src: GUESS (confidence: low), +0x100
    Vector2 m_kBottomRightAt;       // src: GUESS (confidence: low), +0x108
    Vector2 m_kMiddle;              // src: GUESS (confidence: low), +0x110
    Vector2 m_kTop;                 // src: GUESS (confidence: low), +0x118
    Vector2 m_kBottom;              // src: GUESS (confidence: low), +0x120
    Vector2 m_kLeft;                // src: GUESS (confidence: low), +0x128
    Vector2 m_kRight;               // src: GUESS (confidence: low), +0x130
    Vector2 m_kTopLeft;             // src: GUESS (confidence: low), +0x138
    Vector2 m_kTopRight;            // src: GUESS (confidence: low), +0x140
    Vector2 m_kBottomLeft;          // src: GUESS (confidence: low), +0x148
    Vector2 m_kBottomRight;         // src: GUESS (confidence: low), +0x150
    Vector2 m_akStart[9];           // src: GUESS (confidence: medium), +0x158
    Vector2 m_akEnd[9];             // src: GUESS (confidence: medium), +0x1a0
    Vector2 m_akUV[9];              // src: GUESS (confidence: medium), +0x1e8
    Vector2 m_akUVSize[9];          // src: GUESS (confidence: medium), +0x230
    Texture_006a60c0* m_pTexture;   // src: GUESS (confidence: medium), +0x278
};
