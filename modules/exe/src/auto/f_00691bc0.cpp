// Resizes the object and its part.
// src: GUESS (confidence: low)
class Part_00691bc0
{
public:
    // src: GUESS (confidence: low) [0x006c38e0]
    void Update();
};
// src: GUESS (confidence: low)
class Object_00691bc0
{
public:
    // src: GUESS (confidence: low) [0x00691bc0]
    void SetSize(int iWidth, int iHeight);
private:
    char m_ac00[64];  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
    char m_ac44[196];  // src: GUESS (confidence: low)
    int m_iWidth;  // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
    char m_ac110[8];  // src: GUESS (confidence: low)
    Part_00691bc0 m_kPart;  // src: GUESS (confidence: low)
    char m_ac119[51];  // src: GUESS (confidence: low)
    int m_i14c;  // src: GUESS (confidence: low)
    int m_i150;  // src: GUESS (confidence: low)
};

void Object_00691bc0::SetSize(int iWidth, int iHeight)
{
    m_iWidth = iWidth;
    m_iHeight = iHeight;
    if (m_uiFlags & 0x80000000)
    {
        m_i14c = iWidth;
        m_i150 = iHeight;
        m_kPart.Update();
    }
}
