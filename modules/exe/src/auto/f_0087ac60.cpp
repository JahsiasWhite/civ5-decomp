// c5d-cflags: -/EHsc -/GL +/GS-
// Adds a context to the sounds that an XML element lists for it.
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_0045e5c0();
// src: GUESS (confidence: low)
struct Header_0087ac60
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct String_0087ac60
{
    // src: GUESS (confidence: low)
    __forceinline String_0087ac60() { m_pszData = (char*)((Header_0087ac60*)GetInitData_0045e5c0() + 1); }
    // src: GUESS (confidence: low)
    __forceinline ~String_0087ac60()
    {
        Header_0087ac60* pkHeader = (Header_0087ac60*)m_pszData - 1;
        if (pkHeader != 0 && pkHeader != GetInitData_0045e5c0() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_pszData = 0;
        m_pszData = (char*)((Header_0087ac60*)GetInitData_0045e5c0() + 1);
    }
    // src: GUESS (confidence: low) [0x00460580]
    void Reserve(int iLength);
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header_0087ac60*)m_pszData - 1)->m_iLength; }
    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Buffer_0087ac60
{
    // src: GUESS (confidence: low)
    explicit Buffer_0087ac60(String_0087ac60& kString);
    int m_ai00[0x1c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class XmlValue_0087ac60
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlValue_0087ac60();
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlValue_0087ac60();
    // src: GUESS (confidence: low) [0x0047a370]
    bool GetText(String_0087ac60& kText);
    void* m_pvDocument;  // src: GUESS (confidence: low)
    void* m_pvPlace;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class XmlRoot_0087b760
{
public:
    // src: GUESS (confidence: low) [0x0047da50]
    XmlRoot_0087b760();
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlRoot_0087b760();
    // src: GUESS (confidence: low) [0x0047a770]
    bool FirstNode(XmlRoot_0087b760* pkChild, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a7d0]
    bool FindNext(XmlRoot_0087b760* pkNext, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a370]
    bool GetText(String_0087ac60& kText) const;
    // src: GUESS (confidence: low) [0x0047a6d0]
    bool FindAttribute(XmlValue_0087ac60& kValue, const char* szName, unsigned int uiLength) const;
    void* m_pvDocument;  // src: GUESS (confidence: low)
    void* m_pvPlace;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
extern "C" __declspec(dllimport) char* __cdecl _strupr(char* szText);
// src: GUESS (confidence: low) [0x00422eb0]
bool Log_00422eb0(int iLevel, const char* szFormat, ...);
// src: GUESS (confidence: low)
class AudioManager_0086e740
{
public:
    // src: GUESS (confidence: low) [0x0086e740]
    int GetAudioTagIndex(int iKind, const char* szTag, int iDefault, bool bAdd);
};
// src: GUESS (confidence: low)
struct Item_0086ce40;
// src: GUESS (confidence: low)
class Groups_0086ce40
{
public:
    // src: GUESS (confidence: low) [0x0086ce40]
    Item_0086ce40* FindItem(unsigned int uiIndex);
};
// src: GUESS (confidence: low)
class TagNames_0087a8c0;
// src: GUESS (confidence: low)
struct Item_0087a8c0;
// src: GUESS (confidence: low) [0x0087a8c0]
bool AddTag_0087a8c0(TagNames_0087a8c0* pkNames, const char* szTag, Item_0087a8c0* pkItem);
// The program holds this text more than once.
// src: EXE [0x009d12e8]
extern const char g_szSoundID_009d12e8[];
// src: EXE [0x009d12f0]
extern const char g_szNextSoundID_009d12f0[];

// src: GUESS (confidence: low) [0x0087ac60]
bool AddContextToSounds_0087ac60(AudioManager_0086e740* pkManager, const char* szContext,
                                 const XmlRoot_0087b760* pkContext)
{
    String_0087ac60 kText;
    Buffer_0087ac60 kBuffer(kText);
    XmlRoot_0087b760 kNode;
    if (pkContext->FirstNode(&kNode, g_szSoundID_009d12e8, 7))
    {
        do
        {
            kText.Reserve(0);
            kNode.GetText(kText);
            _strupr(kText.m_pszData);
            const int iSound = pkManager->GetAudioTagIndex(0, kText.m_pszData, 0, false);
            if (iSound == -1)
            {
                Log_00422eb0(1, "ERROR: AdditionalContexts Can't find SoundDefine: '%s'", kText.m_pszData);
                continue;
            }
            Item_0086ce40* const pkItem = ((Groups_0086ce40*)pkManager)->FindItem(iSound);
            if (pkItem != 0)
                AddTag_0087a8c0((TagNames_0087a8c0*)pkManager, szContext, (Item_0087a8c0*)pkItem);
        } while (kNode.FindNext(&kNode, g_szNextSoundID_009d12f0, 7));
    }
    return true;
}
