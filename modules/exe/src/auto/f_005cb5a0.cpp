// c5d-cflags: -/EHsc +/GS-
// The end of a job: makes the object with the job's settings, adds it to the list, and sets up the job's own object.

// src: GUESS (confidence: low)
struct Settings_005c7560;
// src: GUESS (confidence: low)
struct Element_005ca290;
// src: GUESS (confidence: low)
class Unk_005c7560
{
public:
    // src: GUESS (confidence: low) [0x005c7560]
    Unk_005c7560(const Settings_005c7560& kSettings);
    // src: GUESS (confidence: low) [0x0085b020]
    ~Unk_005c7560();

    char m_ac[0x4a8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Node_005cb5a0
{
    int m_iPrevious;  // src: GUESS (confidence: low)
    int m_iNext;  // src: GUESS (confidence: low)
    char m_acValue[0x4a8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class NodeList_005ca290
{
public:
    // src: GUESS (confidence: low) [0x005ca290]
    int push_back(const Element_005ca290& kElement);

    int m_ai00[2];  // src: GUESS (confidence: low)
    Node_005cb5a0* m_pkNodes;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Handle_005cb5a0
{
    unsigned int m_uiNode;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Jobs_005cb600
{
public:
    // src: GUESS (confidence: low) [0x005cb5a0]
    void OnDone_005cb5a0(Handle_005cb5a0 kHandle, const Settings_005c7560& kSettings);
    // src: GUESS (confidence: low) [0x005cb340]
    bool Create_005cb340(char* pcObject, Handle_005cb5a0* pkHandle);

    char m_ac000[0xb18];  // src: GUESS (confidence: low)
    NodeList_005ca290 m_kObjects;  // src: GUESS (confidence: low)
};

void Jobs_005cb600::OnDone_005cb5a0(Handle_005cb5a0 kHandle, const Settings_005c7560& kSettings)
{
    const unsigned int uiNode = kHandle.m_uiNode;
    NodeList_005ca290& kObjects = m_kObjects;
    kObjects.push_back((const Element_005ca290&)Unk_005c7560(kSettings));
    Create_005cb340(kObjects.m_pkNodes[uiNode].m_acValue, &kHandle);
}
