// c5d-cflags: -/EHsc -/GL +/GS-
// Writes the tracks of all sound events to an XML file: for every event the numbers and the names of its tracks.

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_0045e5c0();
// src: GUESS (confidence: low)
struct Header_00861910
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct String_00861910
{
    // src: GUESS (confidence: low)
    __forceinline String_00861910(const String_00861910& kOther)
    {
        m_pszData = (char*)((Header_00861910*)GetInitData_0045e5c0() + 1);
        Assign(kOther.GetLength(), kOther.m_pszData, 0);
    }
    // src: GUESS (confidence: low)
    __forceinline ~String_00861910()
    {
        Header_00861910* pkHeader = (Header_00861910*)m_pszData - 1;
        if (pkHeader != 0 && pkHeader != GetInitData_0045e5c0() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_pszData = 0;
        m_pszData = (char*)((Header_00861910*)GetInitData_0045e5c0() + 1);
    }
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iUnused);
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header_00861910*)m_pszData - 1)->m_iLength; }
    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class XmlNode_00861910
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlNode_00861910();
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlNode_00861910();
    // src: GUESS (confidence: low) [0x0047a910]
    bool AppendChild(XmlNode_00861910* pkChild);
    // src: GUESS (confidence: low) [0x0047a810]
    void SetName(const char* szName);
    // src: GUESS (confidence: low) [0x00486760]
    bool SetAttribute(const char* szName, unsigned int uiLength, int iValue);
    // src: GUESS (confidence: low) [0x00861400]
    bool SetAttribute(const char* szName, unsigned int uiLength, String_00861910 kValue);
    void* m_pvDocument;  // src: GUESS (confidence: low)
    void* m_pvPlace;  // src: GUESS (confidence: low)
};
// A list of the library, as far as it is needed here.
// src: GUESS (confidence: low)
template <typename T> struct List_00861910
{
    // src: GUESS (confidence: low)
    struct Node
    {
        Node* m_pkNext;  // src: GUESS (confidence: low)
        Node* m_pkPrevious;  // src: GUESS (confidence: low)
        T m_kValue;  // src: GUESS (confidence: low)
    };
    // src: GUESS (confidence: low)
    __forceinline Node* Begin() const { return m_pkHead->m_pkNext; }
    // src: GUESS (confidence: low)
    __forceinline Node* End() const { return m_pkHead; }
    int m_iAllocator;  // src: GUESS (confidence: low)
    Node* m_pkHead;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Track_00861910
{
    int m_iTrack;  // src: GUESS (confidence: low)
    String_00861910 m_kName;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Event_00861910
{
    int m_iEvent;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    List_00861910<Track_00861910> m_kTracks;  // src: GUESS (confidence: low)
};
// The program holds these texts more than once.
// src: EXE [0x009cba0c]
extern const char g_szEventTracks_009cba0c[];
// src: EXE [0x009cba1c]
extern const char g_szEventTrack_009cba1c[];
// src: EXE [0x009cba28]
extern const char g_szId_009cba28[];
// src: EXE [0x009cba2c]
extern const char g_szTrack_009cba2c[];
// src: EXE [0x009cba34]
extern const char g_szId_009cba34[];
// src: EXE [0x009cba38]
extern const char g_szName_009cba38[];

// src: GUESS (confidence: low)
class EventTracks_00862910
{
public:
    // src: GUESS (confidence: low) [0x00861910]
    virtual void Save(XmlNode_00861910* pkFile);

    int m_i04;  // src: GUESS (confidence: low)
    List_00861910<Event_00861910> m_kEvents;  // src: GUESS (confidence: low)
};

void EventTracks_00862910::Save(XmlNode_00861910* pkFile)
{
    XmlNode_00861910 kRoot;
    pkFile->AppendChild(&kRoot);
    kRoot.SetName(g_szEventTracks_009cba0c);
    typedef List_00861910<Event_00861910>::Node EventNode;
    typedef List_00861910<Track_00861910>::Node TrackNode;
    for (EventNode* pkEvent = m_kEvents.Begin(); pkEvent != m_kEvents.End(); pkEvent = pkEvent->m_pkNext)
    {
        XmlNode_00861910 kEvent;
        kRoot.AppendChild(&kEvent);
        kEvent.SetName(g_szEventTrack_009cba1c);
        kEvent.SetAttribute(g_szId_009cba28, 2, pkEvent->m_kValue.m_iEvent);
        const List_00861910<Track_00861910>& kTracks = pkEvent->m_kValue.m_kTracks;
        if (kTracks.m_uiSize != 0)
        {
            for (TrackNode* pkTrack = kTracks.Begin(); pkTrack != kTracks.End(); pkTrack = pkTrack->m_pkNext)
            {
                XmlNode_00861910 kTrack;
                kEvent.AppendChild(&kTrack);
                kTrack.SetName(g_szTrack_009cba2c);
                kTrack.SetAttribute(g_szId_009cba34, 2, pkTrack->m_kValue.m_iTrack);
                String_00861910 kName(pkTrack->m_kValue.m_kName);
                kTrack.SetAttribute(g_szName_009cba38, 4, kName);
            }
        }
    }
}
