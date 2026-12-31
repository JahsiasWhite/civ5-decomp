// c5d-cflags: -/EHsc +/GS-
// A window of the interface that a Lua script runs: makes controls from templates, loads further windows and passes the
// keys and the mouse on to the script.
#include <string.h>

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// A wide text of the engine.
// src: GUESS (confidence: low)
class FStringW
{
public:
    // src: GUESS (confidence: low)
    struct Header
    {
        int m_iCapacity;      // src: GUESS (confidence: low)
        int m_iLength;        // src: GUESS (confidence: low)
        short m_sReferences;  // src: GUESS (confidence: low)
        short m_sNoFree;      // src: GUESS (confidence: low)
    };
    // src: GUESS (confidence: low)
    __forceinline FStringW() { m_pwszData = (wchar_t*)((char*)GetInitData() + 0x0c); }
    // src: GUESS (confidence: low)
    __forceinline ~FStringW()
    {
        Header* pBlock = (Header*)m_pwszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pwszData = (wchar_t*)((char*)GetInitData() + 0x0c);
    }
    // src: GUESS (confidence: low) [0x004605d0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x00461540]
    void Copy(int iLength, const wchar_t* wszText, int iStart);
    // src: GUESS (confidence: low) [0x00461610]
    void SetUTF8(const char* szText);
    // src: GUESS (confidence: low) [0x004615b0]
    void CopySystemLocale(const char* szText);
    // src: GUESS (confidence: low) [0x0045e2e0]
    const FStringW& operator=(const wchar_t* wszText);
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header*)m_pwszData - 1)->m_iLength; }
    // src: GUESS (confidence: low)
    __forceinline wchar_t* GetText() const { return m_pwszData; }
    wchar_t* m_pwszData;  // src: GUESS (confidence: low)
};

// Room for a text of up to 259 letters that the text uses first.
// src: GUESS (confidence: low)
struct String_00464ce0;
// src: GUESS (confidence: low)
struct Buffer_00464ce0
{
    // src: GUESS (confidence: low) [0x00464ce0]
    Buffer_00464ce0(String_00464ce0& strOwner);
    // src: GUESS (confidence: low)
    int m_ai00[0x85];
};
// src: GUESS (confidence: low)
struct lua_State;
// src: GUESS (confidence: low)
class LuaRef_00905220
{
public:
    // src: GUESS (confidence: low)
    LuaRef_00905220(const LuaRef_00905220& kOther) : m_L(kOther.m_L), m_iRef(kOther.m_iRef) {}
    // src: GUESS (confidence: low) [0x0086b230]
    ~LuaRef_00905220();
    // src: GUESS (confidence: low)
    lua_State* m_L;
    // src: GUESS (confidence: low)
    int m_iRef;
};
// src: GUESS (confidence: low)
class LuaObject
{
public:
    // src: GUESS (confidence: low) [0x00677180]
    bool ToBool_00677180();
};
// src: GUESS (confidence: low)
class LuaRef_009053f0
{
public:
    // src: GUESS (confidence: low) [0x0086b190]
    bool IsFunction() const;
    // src: GUESS (confidence: low) [0x006753b0]
    LuaRef_00905220 Call(int iFirst, int iSecond, int iThird) const;
    // src: GUESS (confidence: low)
    lua_State* m_L;
    // src: GUESS (confidence: low)
    int m_iRef;
};
// The values that a script hands over.
// src: GUESS (confidence: low)
class LuaObject_00679e80
{
public:
    // src: GUESS (confidence: low)
    LuaObject_00679e80(const LuaObject_00679e80& kOther);
    // src: GUESS (confidence: low) [0x0086b230]
    ~LuaObject_00679e80();
    // src: GUESS (confidence: low)
    int m_ai00[2];
};
// src: GUESS (confidence: low)
class Crc32_00679e80
{
public:
    // src: GUESS (confidence: low) [0x0047e030]
    unsigned int Update(const char* pcData, unsigned int uiLength, unsigned int uiStart) const;
};
// src: GUESS (confidence: low) [0x00b48858]
extern Crc32_00679e80 g_kCrc32_00679e80;
// src: GUESS (confidence: low)
struct Template_00679e80;
// src: GUESS (confidence: low)
struct TemplateNode_00679e80;
// The templates by the checksum of their names.
// src: GUESS (confidence: low)
class Templates_00679e80
{
public:
    // src: GUESS (confidence: low)
    struct Iterator
    {
        // src: GUESS (confidence: low)
        Iterator(const Iterator& kOther) : m_pNode(kOther.m_pNode) {}
        // src: GUESS (confidence: low)
        TemplateNode_00679e80* m_pNode;
    };
    // src: GUESS (confidence: low) [0x006776f0]
    Iterator find(const unsigned int& uiName);
    // src: GUESS (confidence: low) [0x006798d0]
    Template_00679e80& operator[](const unsigned int& uiName);
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    TemplateNode_00679e80* m_pHead;
    // src: GUESS (confidence: low)
    unsigned int m_uiSize;
};
// src: GUESS (confidence: low)
class ElemMap_00678d90
{
public:
    // src: GUESS (confidence: low) [0x00678d90]
    unsigned int& Get(const unsigned int& uKey);
    // src: GUESS (confidence: low)
    int m_ai00[3];
};
// src: GUESS (confidence: low)
struct Point2_0069b1b0;
// src: GUESS (confidence: low)
class Control_0069b1b0
{
public:
    // src: GUESS (confidence: low) [0x0069ec30]
    void AddChild(Control_0069b1b0* pChild);
    // src: GUESS (confidence: low) [0x0069ec90]
    void InsertChild(Control_0069b1b0* pChild, unsigned int uiAt);
};
// src: GUESS (confidence: low)
class Control_00679e80
{
public:
    // src: GUESS (confidence: low)
    virtual void V00();
    // src: GUESS (confidence: low)
    virtual void V01();
    // src: GUESS (confidence: low)
    virtual void V02();
    // src: GUESS (confidence: low)
    virtual void V03();
    // src: GUESS (confidence: low)
    virtual void OnCreated();
    // src: GUESS (confidence: low)
    virtual void V05();
    // src: GUESS (confidence: low)
    virtual void V06();
    // src: GUESS (confidence: low)
    virtual void V07();
    // src: GUESS (confidence: low)
    virtual void V08();
    // src: GUESS (confidence: low)
    virtual void V09();
    // src: GUESS (confidence: low)
    virtual void V0a();
    // src: GUESS (confidence: low)
    virtual void V0b();
    // src: GUESS (confidence: low)
    virtual void V0c();
    // src: GUESS (confidence: low)
    virtual void V0d();
    // src: GUESS (confidence: low)
    virtual void AddChild(Control_00679e80* pChild);
    // src: GUESS (confidence: low)
    virtual void InsertChild(Control_00679e80* pChild, unsigned int uiAt);
    // src: GUESS (confidence: low)
    virtual void V10();
    // src: GUESS (confidence: low)
    virtual void V11();
    // src: GUESS (confidence: low)
    virtual void V12();
    // src: GUESS (confidence: low)
    virtual void V13();
    // src: GUESS (confidence: low)
    virtual void V14();
    // src: GUESS (confidence: low)
    virtual void V15();
    // src: GUESS (confidence: low)
    virtual void V16();
    // src: GUESS (confidence: low)
    virtual void V17();
    // src: GUESS (confidence: low)
    virtual void V18();
    // src: GUESS (confidence: low)
    virtual void Read(const LuaObject_00679e80& kValues, int iFlags);

    // src: GUESS (confidence: low) [0x0069d850]
    bool PassInput(unsigned int uiMessage, int iWide, int iLong, const Point2_0069b1b0* pPoint);

    // src: GUESS (confidence: low)
    char m_ac04[0x38];
    // src: GUESS (confidence: low)
    Control_00679e80* m_pContext;  // +0x3c
    // src: GUESS (confidence: low)
    unsigned int m_uiFlags;
    // src: GUESS (confidence: low)
    char m_ac44[0x5c];
    // src: GUESS (confidence: low)
    Templates_00679e80 m_kTemplates;  // +0xa0
    // src: GUESS (confidence: low)
    char m_acac[8];
    // src: GUESS (confidence: low)
    FStringW m_strFile;  // +0xb4
    // src: GUESS (confidence: low)
    char m_acb8[0x464];
    // src: GUESS (confidence: low)
    LuaRef_009053f0 m_kInputHandler;  // +0x51c
};
// src: GUESS (confidence: low)
class PoolObject_00b21980
{
public:
    // src: GUESS (confidence: low) [0x0067ac20]
    static PoolObject_00b21980* Acquire();
};
// src: GUESS (confidence: low)
class Interface_00679e80
{
public:
    // src: GUESS (confidence: low) [0x006855a0]
    Control_00679e80* CreateFromTemplate(Template_00679e80& kTemplate, Control_00679e80* pParent);
};
// src: GUESS (confidence: low) [0x02c5941c]
extern Interface_00679e80* g_pInterface_00679e80;

// src: GUESS (confidence: low)
class LuaContext_00675b60 : public Control_00679e80
{
public:
    // src: GUESS (confidence: low) [0x00675b60]
    void LoadFile(const FStringW& strFile);
    // src: GUESS (confidence: low) [0x00677550]
    bool PassKeys(unsigned int uiMessage, int iWide, int iLong, const Point2_0069b1b0* pPoint);
    // src: GUESS (confidence: low) [0x00679f30]
    Control_00679e80* BuildInstanceForControl(const char* szTemplate, LuaObject_00679e80 kValues,
                                              Control_00679e80* pParent);
    // src: GUESS (confidence: low) [0x00679ff0]
    Control_00679e80* BuildInstanceForControlAtIndex(const char* szTemplate, LuaObject_00679e80 kValues,
                                                     Control_00679e80* pParent, int iAt);
    // src: GUESS (confidence: low) [0x0067a490]
    void AddOwnChild(Control_00679e80* pChild);
    // src: GUESS (confidence: low) [0x0067a4b0]
    void InsertOwnChild(Control_00679e80* pChild, unsigned int uiAt);
    // src: GUESS (confidence: low) [0x0067ac70]
    LuaContext_00675b60* LoadNewContext(const char* const& strFile);
};

// src: GUESS (confidence: low) [0x00675b60]
void LuaContext_00675b60::LoadFile(const FStringW& strFile)
{
    m_strFile.Copy(strFile.GetLength(), strFile.m_pwszData, 0);
    OnCreated();
}
// src: GUESS (confidence: low) [0x00677550]
bool LuaContext_00675b60::PassKeys(unsigned int uiMessage, int iWide, int iLong, const Point2_0069b1b0* pPoint)
{
    if (Control_00679e80::PassInput(uiMessage, iWide, iLong, pPoint))
        return true;
    if ((m_uiFlags & 0x4000000) && m_kInputHandler.IsFunction())
    {
        if ((uiMessage >= 0x100 && uiMessage <= 0x109) || (uiMessage >= 0x241 && uiMessage <= 0x24f)
            || (uiMessage >= 0x200 && uiMessage <= 0x20e))
        {
            if (((LuaObject&)m_kInputHandler.Call(uiMessage, iWide, iLong)).ToBool_00677180())
                return true;
        }
    }
    return false;
}
// src: GUESS (confidence: low) [0x00679f30]
Control_00679e80* LuaContext_00675b60::BuildInstanceForControl(const char* szTemplate, LuaObject_00679e80 kValues,
                                                               Control_00679e80* pParent)
{
    Control_00679e80* pNew = 0;
    if (!pParent)
        pParent = this;
    unsigned int uiName = g_kCrc32_00679e80.Update(szTemplate, szTemplate ? strlen(szTemplate) : 0, 0xffffffff);
    if (m_kTemplates.find(uiName).m_pNode != m_kTemplates.m_pHead)
    {
        pNew = g_pInterface_00679e80->CreateFromTemplate(m_kTemplates[uiName], this);
        if (pNew)
        {
            pParent->AddChild(pNew);
            pNew->Read(kValues, 0);
            pNew->OnCreated();
        }
    }
    return pNew;
}
// src: GUESS (confidence: low) [0x00679ff0]
Control_00679e80* LuaContext_00675b60::BuildInstanceForControlAtIndex(const char* szTemplate,
                                                                      LuaObject_00679e80 kValues,
                                                                      Control_00679e80* pParent, int iAt)
{
    Control_00679e80* pNew = 0;
    if (!pParent)
        pParent = this;
    unsigned int uiName = g_kCrc32_00679e80.Update(szTemplate, szTemplate ? strlen(szTemplate) : 0, 0xffffffff);
    if (m_kTemplates.find(uiName).m_pNode != m_kTemplates.m_pHead)
    {
        pNew = g_pInterface_00679e80->CreateFromTemplate(m_kTemplates[uiName], this);
        if (pNew)
        {
            pParent->InsertChild(pNew, iAt);
            pNew->Read(kValues, 0);
            pNew->OnCreated();
        }
    }
    return pNew;
}
// src: GUESS (confidence: low) [0x0067a490]
void LuaContext_00675b60::AddOwnChild(Control_00679e80* pChild)
{
    ((Control_0069b1b0*)this)->AddChild((Control_0069b1b0*)pChild);
    pChild->m_pContext = this;
}
// src: GUESS (confidence: low) [0x0067a4b0]
void LuaContext_00675b60::InsertOwnChild(Control_00679e80* pChild, unsigned int uiAt)
{
    ((Control_0069b1b0*)this)->InsertChild((Control_0069b1b0*)pChild, uiAt);
    pChild->m_pContext = this;
}
// src: GUESS (confidence: low) [0x0067ac70]
LuaContext_00675b60* LuaContext_00675b60::LoadNewContext(const char* const& strFile)
{
    FStringW strWide;
    Buffer_00464ce0 kBuffer((String_00464ce0&)strWide);
    strWide.SetUTF8(strFile);
    LuaContext_00675b60* pNew = (LuaContext_00675b60*)PoolObject_00b21980::Acquire();
    if (pNew)
    {
        pNew->m_strFile.Copy(strWide.GetLength(), strWide.m_pwszData, 0);
        pNew->OnCreated();
        pNew->m_uiFlags |= 8;
        AddChild(pNew);
    }
    return pNew;
}
