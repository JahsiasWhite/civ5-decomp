// c5d-cflags: -/EHsc
// A job of the terrain that makes a mesh: its constructor and the work itself.

// src: GUESS (confidence: low)
class Maker_005363c0
{
public:
    // src: GUESS (confidence: low) [0x0053ae80]
    void Make_0053ae80(int iA, int iB, int iC, int iD, int iE);
};
// src: GUESS (confidence: low)
class __declspec(novtable) JobBase_005363c0
{
public:
    // src: GUESS (confidence: low)
    __forceinline JobBase_005363c0() : m_i04(0) {}
    // src: GUESS (confidence: low)
    virtual void Run(int iThread) = 0;

    int m_i04;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class MeshJob_005363c0 : public JobBase_005363c0
{
public:
    // src: GUESS (confidence: low) [0x005363c0]
    MeshJob_005363c0();
    // src: GUESS (confidence: low) [0x0053b7f0]
    virtual void Run(int iThread);

    int m_ai08[2];  // src: GUESS (confidence: low)
    Maker_005363c0* m_pkMaker;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
    int m_i18;  // src: GUESS (confidence: low)
    int m_i1c;  // src: GUESS (confidence: low)
    int m_i20;  // src: GUESS (confidence: low)
    int m_i24;  // src: GUESS (confidence: low)
};

MeshJob_005363c0::MeshJob_005363c0()
{
}

void MeshJob_005363c0::Run(int)
{
    m_pkMaker->Make_0053ae80(m_i18, m_i1c, m_i20, m_i24, m_i14);
}
