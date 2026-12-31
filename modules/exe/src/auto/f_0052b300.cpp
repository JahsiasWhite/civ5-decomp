// c5d-cflags: -/EHsc
// The three jobs that make the strips of a curve: each hands its two pieces of work to the maker.

// src: GUESS (confidence: low)
struct Strip_0052afc0;
// src: GUESS (confidence: low)
struct Curves_0052afc0;
// src: GUESS (confidence: low)
class Maker_0052b300
{
public:
    // src: GUESS (confidence: low) [0x0052afc0]
    void MakeStrip_0052b300(Strip_0052afc0* pkStrip, const Curves_0052afc0* pkCurves);
    // src: GUESS (confidence: low) [0x0052a7f0]
    void MakeCurves_0052a7f0(Strip_0052afc0* pkStrip, const Curves_0052afc0* pkCurves, bool bAll);
    // src: GUESS (confidence: low) [0x0052b740]
    void MakeEdges_0052b740(Strip_0052afc0* pkStrip, const Curves_0052afc0* pkCurves);
};
// src: GUESS (confidence: low)
class Job_0052b300
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused00();

    int m_ai04[3];  // src: GUESS (confidence: low)
    const Curves_0052afc0* m_pkCurves;  // src: GUESS (confidence: low)
    Strip_0052afc0* m_pkStrip;  // src: GUESS (confidence: low)
    Maker_0052b300* m_pkMaker;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class StripJob_0052b300 : public Job_0052b300
{
public:
    // src: GUESS (confidence: low) [0x0052b300]
    virtual void Run_0052b300(int iThread);
};
// src: GUESS (confidence: low)
class CurveJob_0052b720 : public Job_0052b300
{
public:
    // src: GUESS (confidence: low) [0x0052b720]
    virtual void Run_0052b720(int iThread);
};
// src: GUESS (confidence: low)
class EdgeJob_0052ca50 : public Job_0052b300
{
public:
    // src: GUESS (confidence: low) [0x0052ca50]
    virtual void Run_0052ca50(int iThread);
};

void StripJob_0052b300::Run_0052b300(int)
{
    m_pkMaker->MakeStrip_0052b300(m_pkStrip, m_pkCurves);
}

void CurveJob_0052b720::Run_0052b720(int)
{
    m_pkMaker->MakeCurves_0052a7f0(m_pkStrip, m_pkCurves, true);
}

void EdgeJob_0052ca50::Run_0052ca50(int)
{
    m_pkMaker->MakeEdges_0052b740(m_pkStrip, m_pkCurves);
}
