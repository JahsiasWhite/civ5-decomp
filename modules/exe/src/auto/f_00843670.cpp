// c5d-cflags: -/EHsc
// Finds the function that reads a file of some kind and calls it.
// src: GUESS (confidence: low)
class Result_00843670
{
public:
    int m_ai00[5];      // src: GUESS (confidence: low)
    bool m_bKeep;       // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Factory_00843670;
typedef Result_00843670* (*Reader_00843670)(Factory_00843670* pkFactory, int iFlags);
// src: GUESS (confidence: low)
struct Node_00843670
{
    Node_00843670* m_apkLinks[3];  // src: GUESS (confidence: low)
    int m_iKind;                   // src: GUESS (confidence: low)
    Reader_00843670 m_pfnRead;     // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Iterator_0058b020
{
    // src: GUESS (confidence: low)
    Iterator_0058b020(Node_00843670* pkNode) : m_pkNode(pkNode) {}
    Node_00843670* m_pkNode;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Layouts_0058b020
{
public:
    // src: GUESS (confidence: low) [0x005cdb20]
    Iterator_0058b020 Find(const int& riKind);

    int m_i00;                // src: GUESS (confidence: low)
    Node_00843670* m_pkHead;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Factory_00843670
{
public:
    // src: GUESS (confidence: low) [0x00843670]
    Result_00843670* Read(int iKind, int iFlags);

    char m_ac00[0x4c];           // src: GUESS (confidence: low)
    Layouts_0058b020 m_kReaders;  // +0x4c, src: GUESS (confidence: low)
};

Result_00843670* Factory_00843670::Read(int iKind, int iFlags)
{
    Iterator_0058b020 it = m_kReaders.Find(iKind);
    if (it.m_pkNode != m_kReaders.m_pkHead)
    {
        Reader_00843670 pfnRead = it.m_pkNode->m_pfnRead;
        Result_00843670* pkResult = pfnRead(this, iFlags);
        if (pkResult && (iFlags & 8))
            pkResult->m_bKeep = true;
        return pkResult;
    }
    return 0;
}
