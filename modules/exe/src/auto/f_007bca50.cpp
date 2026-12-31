// Keeps a size and passes it on to a virtual method.
// src: GUESS (confidence: low)
class Object_007bca50
{
public:
    // src: GUESS (confidence: low)
    virtual void Slot00();
    // src: GUESS (confidence: low)
    virtual void Slot01();
    // src: GUESS (confidence: low)
    virtual void Slot02();
    // src: GUESS (confidence: low)
    virtual void OnSize(int iWidth, int iHeight);
    // src: GUESS (confidence: low) [0x007bca50]
    void SetSize(int iWidth, int iHeight);
private:
    char m_ac04[8];  // src: GUESS (confidence: low)
    int m_iWidth;  // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
};

void Object_007bca50::SetSize(int iWidth, int iHeight)
{
    m_iWidth = iWidth;
    m_iHeight = iHeight;
    OnSize(iWidth, iHeight);
}
