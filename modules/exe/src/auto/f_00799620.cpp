// c5d-cflags: -/EHsc -/GL
// Hands the call on to the object behind this one.

// src: GUESS (confidence: low)
class Target_00799620
{
public:
    // src: GUESS (confidence: low)
    virtual void Func000();
    // src: GUESS (confidence: low)
    virtual void Func004();
    // src: GUESS (confidence: low)
    virtual void Func008();
    // src: GUESS (confidence: low)
    virtual void Func00c();
    // src: GUESS (confidence: low)
    virtual void Func010();
    // src: GUESS (confidence: low)
    virtual void Run();
};
// src: GUESS (confidence: low)
class Forwarder_00799620
{
public:
    // src: GUESS (confidence: low) [0x00799620]
    void Forward();

    int m_ai00[5];                 // src: GUESS (confidence: low)
    Target_00799620* m_pkTarget;   // src: GUESS (confidence: low)
};

void Forwarder_00799620::Forward()
{
    m_pkTarget->Run();
}
