// c5d-cflags: -/EHsc -/GL
// Moves a control that is fixed to a point of the world.

// src: GUESS (confidence: low)
class Panel_006c5c20
{
public:
    // src: GUESS (confidence: low) [0x006c5730]
    void Layout();
};
// src: EXE
class WorldAnchorControl
{
public:
    // src: EXE [0x006c5c50]
    void SetWorldPositionVal(float fX, float fY, float fZ);

    // src: GUESS (confidence: low)
    char m_ac000[0x9c];
    // src: GUESS (confidence: low)
    float m_fX;
    // src: GUESS (confidence: low)
    float m_fY;
    // src: GUESS (confidence: low)
    float m_fZ;
};

void WorldAnchorControl::SetWorldPositionVal(float fX, float fY, float fZ)
{
    m_fX = fX;
    m_fY = fY;
    m_fZ = fZ;
    ((Panel_006c5c20*)this)->Layout();
}
