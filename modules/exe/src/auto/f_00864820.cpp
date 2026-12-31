// c5d-cflags: -/EHsc +/GS-
// The set of states of FireWorks' FInteractiveStateMachine: looks states up by id, adds, renames and removes them,
// and reads and writes one state as XML. The class stands on two interfaces.
#include <stdio.h>
#include <vector>

// src: SDK [0x0045e0a0]
void* operator new(size_t uiSize, int iPool, const char* szFile, int iLine, int iTag, int iFlags);

// The file that the states are allocated in.
extern const char g_szFile_009cca40[];  // src: EXE [0x009cca40]

// The attributes of a state: type, x, y, name, asset, action. The program holds these texts more than once.
extern const char g_szText_009cc1f0[];  // src: EXE [0x009cc1f0]
extern const char g_szText_009cc1f4[];  // src: EXE [0x009cc1f4]
extern const char g_szText_009cc1f8[];  // src: EXE [0x009cc1f8]
extern const char g_szText_009cc200[];  // src: EXE [0x009cc200]
extern const char g_szText_009cc208[];  // src: EXE [0x009cc208]
extern const char g_szText_009cc210[];  // src: EXE [0x009cc210]
extern const char g_szText_009cc218[];  // src: EXE [0x009cc218]
extern const char g_szText_009cc21c[];  // src: EXE [0x009cc21c]
extern const char g_szText_009cc220[];  // src: EXE [0x009cc220]
extern const char g_szText_009cc228[];  // src: EXE [0x009cc228]
extern const char g_szText_009cc230[];  // src: EXE [0x009cc230]

// src: GUESS (confidence: low)
struct Type_00480f40;

// src: GUESS (confidence: low)
class Comparable_00833780
{
public:
    // src: GUESS (confidence: low) [0x00480f40]
    bool Equal(const Comparable_00833780* pkOther) const;
};

// src: GUESS (confidence: low)
class Class_008337a0
{
public:
    // src: GUESS (confidence: low) [0x00480f60]
    char* GetStr();
};

// src: GUESS (confidence: low)
class MemberGetter_008fd9b0
{
public:
    // src: GUESS (confidence: low) [0x008634c0]
    int GetMember() const;
};

// src: GUESS (confidence: low)
class Field220Holder_008fd9c0
{
public:
    // src: GUESS (confidence: low) [0x008634d0]
    int GetField220() const;
};

// src: GUESS (confidence: low)
class Field214Holder_008fd9d0
{
public:
    // src: GUESS (confidence: low) [0x008634e0]
    int GetField214() const;
};

// src: GUESS (confidence: low)
class Field218Holder_008fd9e0
{
public:
    // src: GUESS (confidence: low) [0x008634f0]
    int GetField218() const;
};

// src: GUESS (confidence: low)
class Host_008fd990
{
public:
    // src: GUESS (confidence: low) [0x008634a0]
    void SetPair(int iX, int iY);
};

// src: GUESS (confidence: low)
class Object_00863870
{
public:
    // src: GUESS (confidence: low) [0x00863870]
    void SetFirst(int iText);
};

// src: GUESS (confidence: low)
class Object_008638b0
{
public:
    // src: GUESS (confidence: low) [0x008638b0]
    void SetSecond(int iText);
};

// src: GUESS (confidence: low)
class XmlNode_004134d0
{
public:
    // src: GUESS (confidence: low) [0x004134d0]
    bool ReadAttribute(int* piValue, const char* szName, unsigned int uiLength) const;
};

// src: GUESS (confidence: low)
class XmlNode_00486670
{
public:
    // src: GUESS (confidence: low) [0x00486760]
    bool SetAttribute(const char* szName, unsigned int uiLength, int iValue);
};

// src: GUESS (confidence: low)
class XmlElementRef_00479720
{
public:
    // src: GUESS (confidence: low) [0x0047b450]
    bool AddAttribute(const char* szName, unsigned int uiLength, const char* szValue);
};

// src: GUESS (confidence: low)
class SaveString_007975e0
{
public:
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iFlags);
};

// src: GUESS (confidence: low)
struct StringHeader_00866080
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;    // src: GUESS (confidence: low)
    short m_s08;      // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};

// src: SDK [0x0045e060]
void FStringFree(void* pBlock);

// The program's string: a pointer to text that has a header in front of it.
// src: GUESS (confidence: low)
class String_004e53a0
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_004e53a0() { m_szText = (char*)GetInitData_00866080() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~String_004e53a0()
    {
        StringHeader_00866080* pBlock = (StringHeader_00866080*)m_szText - 1;
        if (pBlock != 0 && pBlock != GetInitData_00866080() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_szText = 0;
        m_szText = (char*)GetInitData_00866080() + 0x0c;
    }
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData_00866080();

    char* m_szText;  // src: GUESS (confidence: low)
};

// Room for a short text in the caller's frame, given to a string.
// src: GUESS (confidence: low)
class FixedBuffer_00866080
{
public:
    // src: GUESS (confidence: low) [0x00423ec0]
    FixedBuffer_00866080(String_004e53a0& strOwner);

private:
    StringHeader_00866080 m_kHeader;  // src: GUESS (confidence: low)
    char m_acData[0x100];             // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class XmlNode_004e53a0
{
public:
    // src: GUESS (confidence: low) [0x004e2b70]
    bool GetAttribute(String_004e53a0& strValue, const char* szName, unsigned int uiLength) const;
};

// The type of a state, with its name and its place in the editor.
// src: GUESS (confidence: low)
class StateInfo_00866cc0
{
public:
    // src: GUESS (confidence: low) [0x00866cc0]
    StateInfo_00866cc0(const StateInfo_00866cc0& kOther);
    // src: GUESS (confidence: low)
    virtual const Class_008337a0* GetType();
    // src: GUESS (confidence: low)
    virtual void Unused1();
    // src: GUESS (confidence: low)
    virtual ~StateInfo_00866cc0();

    char m_ac004[0x210];  // src: GUESS (confidence: low)
    int m_iName;          // +0x214, src: GUESS (confidence: low)
    int m_iAsset;         // src: GUESS (confidence: low)
    int m_iX;             // src: GUESS (confidence: low)
    int m_iY;             // src: GUESS (confidence: low)
    int m_iAction;        // +0x224, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class StateMachine_00864820;

// One state. Declared as in f_008678b0.cpp, with all its virtual functions.
// src: GUESS (confidence: low)
class Item_00901af0
{
public:
    // src: GUESS (confidence: low)
    virtual ~Item_00901af0();
    // src: GUESS (confidence: low)
    virtual int GetId();
    // src: GUESS (confidence: low)
    virtual void SetId(int iId);
    // src: GUESS (confidence: low)
    virtual void Unused3();
    // src: GUESS (confidence: low)
    virtual void Unused4();
    // src: GUESS (confidence: low)
    virtual void Unused5();
    // src: GUESS (confidence: low)
    virtual bool IsRestricted();
    // src: GUESS (confidence: low)
    virtual bool CanChangeTo(int iId);

    // src: GUESS (confidence: low)
    void ClearInfo()
    {
        delete m_pkInfo;
        m_pkInfo = 0;
    }
    // src: GUESS (confidence: low)
    void SetInfo(StateInfo_00866cc0* pkInfo)
    {
        StateInfo_00866cc0*& pkOld = m_pkInfo;
        delete pkOld;
        pkOld = 0;
        m_pkInfo = pkInfo;
    }

    StateMachine_00864820* m_pkOwner;  // +0x04, src: GUESS (confidence: low)
    char m_ac08[0x30];                 // src: GUESS (confidence: low)
    StateInfo_00866cc0* m_pkInfo;      // +0x38, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Owner_00867730 : public Item_00901af0
{
public:
    // src: GUESS (confidence: low) [0x00867730]
    Owner_00867730();
};

// src: GUESS (confidence: low)
struct HasId_00901af0
{
    // src: GUESS (confidence: low)
    bool operator()(Item_00901af0* item) const { return item->GetId() == m_id; }
    // src: GUESS (confidence: low)
    int m_id;
};

typedef std::vector<Item_00901af0*>::iterator ItemIter_00901af0;

// src: GUESS (confidence: low) [0x008678b0]
ItemIter_00901af0 FindById_00901af0(ItemIter_00901af0 first, ItemIter_00901af0 last, HasId_00901af0 pred);

// The part of the list that has its code elsewhere.
// src: LIB [0x00867220]
template <>
void std::vector<Item_00901af0*>::_Insert_n(const_iterator, size_type, Item_00901af0* const&);

// src: GUESS (confidence: low)
class Ids_00866d20
{
public:
    // src: GUESS (confidence: low) [0x00866d20]
    int NewId();
};

// src: GUESS (confidence: low)
class Names_00866200
{
public:
    // src: GUESS (confidence: low)
    void Add(int iName)
    {
        if (m_uiSize == m_uiMax)
            Grow(m_uiMax);
        new (&m_piData[m_uiSize]) int(iName);
        ++m_uiSize;
    }
    // src: GUESS (confidence: low)
    void Reserve(unsigned int uiFit)
    {
        if (uiFit > m_uiMax)
            SetSize(uiFit);
    }
    // src: SDK [0x00864930]
    void SetSize(unsigned int uiFit);
    // src: SDK [0x00865880]
    void Grow(unsigned int uiFit);

    int* m_piData;          // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMax;   // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class FirstBase_00864820
{
public:
    // src: GUESS (confidence: low)
    virtual const Comparable_00833780* GetType();
    // src: GUESS (confidence: low)
    virtual void IsType();
    // src: GUESS (confidence: low)
    virtual ~FirstBase_00864820();
    // src: GUESS (confidence: low)
    virtual void Unused3();
    // src: GUESS (confidence: low)
    virtual void Unused4();
    // src: GUESS (confidence: low)
    virtual void RemoveState(int iId);
    // src: GUESS (confidence: low)
    virtual void RenameState(int iOld, int iNew);
    // src: GUESS (confidence: low)
    virtual bool HasState(int iId);
    // src: GUESS (confidence: low)
    virtual void Unused8();
    // src: GUESS (confidence: low)
    virtual void Unused9();
    // src: GUESS (confidence: low)
    virtual void SetFirstState(int iId);
    // src: GUESS (confidence: low)
    virtual void Unused11();
    // src: GUESS (confidence: low)
    virtual bool CanChange(int iFrom, int iTo);
    // src: GUESS (confidence: low)
    virtual int GetStateId(int iIndex);
    // src: GUESS (confidence: low)
    virtual void CollectNames();
    // src: GUESS (confidence: low)
    virtual int GetFirstName();
    // src: GUESS (confidence: low)
    virtual void Unused16();
    // src: GUESS (confidence: low)
    virtual int AddState(const StateInfo_00866cc0& kInfo);
    // src: GUESS (confidence: low)
    virtual int FindByName(const char* szName);
};

// src: GUESS (confidence: low)
class SecondBase_00864820
{
public:
    // src: GUESS (confidence: low)
    virtual Item_00901af0* GetState(int iId);
    // src: GUESS (confidence: low)
    virtual void ReadState(int iId, const XmlNode_004134d0* pkNode);
    // src: GUESS (confidence: low)
    virtual void WriteState(int iId, XmlNode_00486670* pkNode);
    // src: GUESS (confidence: low)
    virtual void SetName(const char** pszName);
};

// src: GUESS (confidence: low)
class StateMachine_00864820 : public FirstBase_00864820, public SecondBase_00864820
{
public:
    // src: GUESS (confidence: low) [0x00867170]
    virtual void RemoveState(int iId);
    // src: GUESS (confidence: low) [0x00866ba0]
    virtual void RenameState(int iOld, int iNew);
    // src: GUESS (confidence: low) [0x00866bf0]
    virtual bool HasState(int iId);
    // src: GUESS (confidence: low) [0x008667a0]
    virtual void SetFirstState(int iId);
    // src: GUESS (confidence: low) [0x00866c40]
    virtual bool CanChange(int iFrom, int iTo);
    // src: GUESS (confidence: low) [0x00866830]
    virtual int GetStateId(int iIndex);
    // src: GUESS (confidence: low) [0x00866200]
    virtual void CollectNames();
    // src: GUESS (confidence: low) [0x008648d0]
    virtual int GetFirstName();
    // src: GUESS (confidence: low) [0x00867c80]
    virtual int AddState(const StateInfo_00866cc0& kInfo);
    // src: GUESS (confidence: low) [0x00864820]
    virtual int FindByName(const char* szName);

    // src: GUESS (confidence: low) [0x008679b0]
    virtual Item_00901af0* GetState(int iId);
    // src: GUESS (confidence: low) [0x00866080]
    virtual void ReadState(int iId, const XmlNode_004134d0* pkNode);
    // src: GUESS (confidence: low) [0x00866440]
    virtual void WriteState(int iId, XmlNode_00486670* pkNode);
    // src: GUESS (confidence: low) [0x00866ca0]
    virtual void SetName(const char** pszName);

private:
    // src: GUESS (confidence: low)
    __forceinline Item_00901af0* Find(int iId)
    {
        HasId_00901af0 kPred;
        kPred.m_id = iId;
        ItemIter_00901af0 it;
        it = FindById_00901af0(m_kStates.begin(), m_kStates.end(), kPred);
        return it != m_kStates.end() ? *it : 0;
    }

    int m_i08;                              // src: GUESS (confidence: low)
    int m_iFirst;                           // +0x0c, src: GUESS (confidence: low)
    bool m_bChanged;                        // +0x10, src: GUESS (confidence: low)
    std::vector<Item_00901af0*> m_kStates;  // +0x14, src: GUESS (confidence: low)
    char m_ac24[4];                         // src: GUESS (confidence: low)
    SaveString_007975e0 m_kName;            // +0x28, src: GUESS (confidence: low)
    char m_ac29[3];                         // src: GUESS (confidence: low)
    Names_00866200 m_kNames;                // +0x2c, src: GUESS (confidence: low)
};

int StateMachine_00864820::FindByName(const char* szName)
{
    for (unsigned int ui = 0; ui < m_kNames.m_uiSize; ++ui)
    {
        if (strcmp((const char*)m_kNames.m_piData[ui], szName) == 0)
            return GetStateId(ui);
    }
    char szText[256];
    sprintf(szText, "Couldn't find the '%s' state in the state machine!", szName);
    return -1;
}

int StateMachine_00864820::GetFirstName()
{
    return m_kNames.m_piData[0];
}

void StateMachine_00864820::CollectNames()
{
    unsigned int uiStates = m_kStates.size();
    m_kNames.Reserve(uiStates);
    for (unsigned int ui = 0; ui < uiStates; ++ui)
    {
        StateInfo_00866cc0* pkInfo = m_kStates[ui]->m_pkInfo;
        m_kNames.Add(((Field214Holder_008fd9d0*)pkInfo)->GetField214());
    }
}

void StateMachine_00864820::ReadState(int iId, const XmlNode_004134d0* pkNode)
{
    int iX;
    int iY;
    int iAction = 0;
    pkNode->ReadAttribute(&iX, g_szText_009cc1f0, 1);
    pkNode->ReadAttribute(&iY, g_szText_009cc1f4, 1);
    pkNode->ReadAttribute(&iAction, g_szText_009cc1f8, 6);
    String_004e53a0 strName;
    FixedBuffer_00866080 kName(strName);
    String_004e53a0 strAsset;
    FixedBuffer_00866080 kAsset(strAsset);
    ((const XmlNode_004e53a0*)pkNode)->GetAttribute(strName, g_szText_009cc200, 4);
    ((const XmlNode_004e53a0*)pkNode)->GetAttribute(strAsset, g_szText_009cc208, 5);
    StateInfo_00866cc0* pkInfo = Find(iId)->m_pkInfo;
    ((Host_008fd990*)pkInfo)->SetPair(iX, iY);
    ((Object_00863870*)pkInfo)->SetFirst((int)strName.m_szText);
    ((Object_008638b0*)pkInfo)->SetSecond((int)strAsset.m_szText);
    pkInfo->m_iAction = iAction;
}

void StateMachine_00864820::WriteState(int iId, XmlNode_00486670* pkNode)
{
    StateInfo_00866cc0* pkInfo = Find(iId)->m_pkInfo;
    ((XmlElementRef_00479720*)pkNode)->AddAttribute(
        g_szText_009cc210, 4, ((Class_008337a0*)pkInfo->GetType())->GetStr());
    pkNode->SetAttribute(g_szText_009cc218, 1, ((MemberGetter_008fd9b0*)pkInfo)->GetMember());
    pkNode->SetAttribute(g_szText_009cc21c, 1, ((Field220Holder_008fd9c0*)pkInfo)->GetField220());
    ((XmlElementRef_00479720*)pkNode)->AddAttribute(
        g_szText_009cc220, 4, (const char*)((Field214Holder_008fd9d0*)pkInfo)->GetField214());
    ((XmlElementRef_00479720*)pkNode)->AddAttribute(
        g_szText_009cc228, 5, (const char*)((Field218Holder_008fd9e0*)pkInfo)->GetField218());
    pkNode->SetAttribute(g_szText_009cc230, 6, pkInfo->m_iAction);
}

void StateMachine_00864820::SetFirstState(int iId)
{
    m_iFirst = HasState(iId) ? iId : -1;
}

int StateMachine_00864820::GetStateId(int iIndex)
{
    return m_kStates[iIndex]->GetId();
}

void StateMachine_00864820::RenameState(int iOld, int iNew)
{
    if (iOld != iNew)
        Find(iOld)->SetId(iNew);
}

bool StateMachine_00864820::HasState(int iId)
{
    return Find(iId) != 0;
}

bool StateMachine_00864820::CanChange(int iFrom, int iTo)
{
    if (iFrom == iTo)
        return false;
    HasId_00901af0 kPred;
    kPred.m_id = iFrom;
    ItemIter_00901af0 it;
    it = FindById_00901af0(m_kStates.begin(), m_kStates.end(), kPred);
    if (it != m_kStates.end())
    {
        Item_00901af0* pkState = *it;
        if (pkState && pkState->IsRestricted())
            return pkState->CanChangeTo(iTo);
    }
    return true;
}

void StateMachine_00864820::SetName(const char** pszName)
{
    const char* szName = *pszName;
    m_kName.Assign(((const int*)szName)[-2], szName, 0);
}

void StateMachine_00864820::RemoveState(int iId)
{
    HasId_00901af0 kPred;
    kPred.m_id = iId;
    ItemIter_00901af0 it;
    it = FindById_00901af0(m_kStates.begin(), m_kStates.end(), kPred);
    if (it != m_kStates.end())
    {
        delete *it;
        m_kStates.erase(it);
        m_bChanged = true;
    }
}

Item_00901af0* StateMachine_00864820::GetState(int iId)
{
    return Find(iId);
}

int StateMachine_00864820::AddState(const StateInfo_00866cc0& kInfo)
{
    m_kStates.push_back(new (1, g_szFile_009cca40, 0x1c0, 0x24, 0) Owner_00867730);
    Item_00901af0*& pkState = m_kStates.back();
    pkState->m_pkOwner = this;
    StateInfo_00866cc0* pkInfo = new (1, g_szFile_009cca40, 0x1c3, 0x24, 0) StateInfo_00866cc0(kInfo);
    pkState->SetInfo(pkInfo);
    pkState->SetId(((Ids_00866d20*)this)->NewId());
    m_bChanged = true;
    return pkState->GetId();
}
