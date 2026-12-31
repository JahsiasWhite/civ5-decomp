// c5d-cflags: -/EHsc -/GL
// Puts the camera back to where it stood at the start.

// src: GUESS (confidence: low)
struct Matrix_0079c330
{
    float m_aaf[4][4];   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_0079c330
{
public:
    // src: GUESS (confidence: low) [0x0079c330]
    void Run();

    int m_ai000[12];            // src: GUESS (confidence: low)
    Matrix_0079c330 m_kNow;     // src: GUESS (confidence: low)
    int m_ai070[33];            // src: GUESS (confidence: low)
    Matrix_0079c330 m_kStart;   // src: GUESS (confidence: low)
};

void Object_0079c330::Run()
{
    m_kNow = m_kStart;
}
