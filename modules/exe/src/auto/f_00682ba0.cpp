// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE +/GS-
// Decides whether the mouse's picture stands in the world, which it does over a control of the world or when it is told to,
// and puts it where the mouse points. The system's own mouse is hidden meanwhile.
#include <windows.h>

// src: GUESS (confidence: low)
struct Vec3_00682d80
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_00682d80() : x(0.0f), y(0.0f), z(0.0f) {}
    // src: GUESS (confidence: low)
    __forceinline Vec3_00682d80(const Vec3_00682d80& k) : x(k.x), y(k.y), z(k.z) {}
    float x;  // src: GUESS (confidence: medium)
    float y;  // src: GUESS (confidence: medium)
    float z;  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low)
class Control_00682d80
{
public:
    virtual void V00();
    virtual void V04();
    virtual void V08();
    virtual void V0c();
    virtual void V10();
    virtual void V14();
    virtual void V18();
    virtual void V1c();
    virtual void V20();
    virtual void V24();
    virtual void V28();
    virtual void V2c();
    virtual void V30();
    virtual void V34();
    virtual void V38();
    virtual void V3c();
    virtual void V40();
    virtual void V44();
    // src: GUESS (confidence: low)
    virtual int GetType();
    // src: GUESS (confidence: low)
    __forceinline bool IsHidden() const { return ((m_uiFlags >> 1) & 1) != 0; }

    int m_ai04[13];
    Control_00682d80* m_pkOwner;  // +0x38, src: GUESS (confidence: medium)
    int m_i3c;
    unsigned int m_uiFlags;       // +0x40, src: GUESS (confidence: low)
};
// The mouse's picture, which can stand in the world.
// src: GUESS (confidence: low)
class Cursor_00682d80 : public Control_00682d80
{
public:
    // src: GUESS (confidence: medium) [0x006c5c20]
    void SetWorldPosition(Vec3_00682d80 kPlace);
    // src: GUESS (confidence: low)
    __forceinline void SetDepth(float fDepth) { m_fDepth = fDepth; }

    int m_ai44[17];
    float m_fDepth;  // +0x88, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Game_00682d80
{
    char m_ac000[0x758];
    int m_iView;                  // +0x758, 2 is the strategic view, src: GUESS (confidence: low)
    char m_ac75c[0x34];
    Vec3_00682d80 m_kMousePlace;  // +0x790, where the mouse points in the world, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct EngineOwner_00682d80
{
    char m_ac00[0xc0];
    Game_00682d80* m_pkGame;  // +0xc0, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_00682d80* g_pEngineOwner_00682d80;

// FireWorks' list in one block of memory (FFastList.h).
// src: GUESS (confidence: medium)
class ControlList_00682ba0
{
public:
    enum { INVALID = 0x0fffffff };  // src: GUESS (confidence: medium)
    // src: GUESS (confidence: medium)
    struct Node
    {
        unsigned int m_uiNext;
        unsigned int m_uiPrevious;
        Control_00682d80* m_pkControl;
    };
    // src: GUESS (confidence: low)
    struct Iterator
    {
        // src: GUESS (confidence: low)
        __forceinline Iterator(ControlList_00682ba0* pkList, unsigned int uiNode) : m_uiNode(uiNode), m_pkList(pkList) {}
        // src: GUESS (confidence: low)
        __forceinline Control_00682d80* operator*() const { return m_pkList->m_pkNodes[m_uiNode].m_pkControl; }
        // src: GUESS (confidence: low)
        __forceinline bool operator!=(const Iterator& kOther) const { return m_uiNode != kOther.m_uiNode; }
        // src: GUESS (confidence: low)
        __forceinline Iterator& operator++()
        {
            m_uiNode = m_pkList->GetNext(m_uiNode);
            return *this;
        }
        // src: GUESS (confidence: low)
        __forceinline const Iterator operator++(int)
        {
            Iterator kOld = *this;
            ++(*this);
            return kOld;
        }
        // src: GUESS (confidence: low)
        __forceinline ~Iterator() {}
        unsigned int m_uiNode;
        ControlList_00682ba0* m_pkList;
    };
    // src: GUESS (confidence: low)
    __forceinline Iterator begin() { return Iterator(this, m_uiFirst); }
    // src: GUESS (confidence: low)
    __forceinline Iterator end() { return Iterator(this, INVALID); }
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetNext(unsigned int uiNode) const { return uiNode == INVALID ? m_uiFirst : m_pkNodes[uiNode].m_uiNext; }

    int m_ai00[2];
    Node* m_pkNodes;         // +0x08
    int m_ai0c[3];
    unsigned int m_uiFirst;  // +0x18
    unsigned int m_uiLast;
};
// src: GUESS (confidence: low)
struct Cursor3D_00682ba0
{
    char m_ac000[0x224];
    bool m_bInWorld;  // +0x224, src: GUESS (confidence: low)
    int m_i228;
};
// src: GUESS (confidence: low)
class UIManager_00682d80
{
public:
    // src: GUESS (confidence: low) [0x00682ba0]
    void PlaceCursor();

    char m_ac0000[0x6dc];
    int m_iCursorKind;                 // +0x06dc, src: GUESS (confidence: low)
    char m_ac06e0[0xb80 - 0x6e0];
    Cursor3D_00682ba0 m_akCursors[64]; // +0x0b80, src: GUESS (confidence: low)
    Cursor_00682d80* m_pkCursor;       // +0x9680, src: GUESS (confidence: low)
    Control_00682d80* m_pkTip;         // +0x9684, src: GUESS (confidence: low)
    bool m_bCursorInWorld;             // +0x9688, src: GUESS (confidence: low)
    bool m_bAlwaysInWorld;             // +0x9689, src: GUESS (confidence: low)
    ControlList_00682ba0 m_kWereUnderMouse;  // +0x968c, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
enum { TYPE_WORLD_ANCHOR_00682ba0 = 0x12 };

void UIManager_00682d80::PlaceCursor()
{
    if (!m_pkCursor)
        return;
    Vec3_00682d80 kPlace;
    float fDepth = 0.0f;
    bool bInWorld = false;
    if (!m_bAlwaysInWorld)
    {
        for (ControlList_00682ba0::Iterator it = m_kWereUnderMouse.begin(); it != m_kWereUnderMouse.end(); it++)
        {
            Control_00682d80* pkControl = *it;
            if (pkControl->IsHidden())
                continue;
            for (; pkControl; pkControl = pkControl->m_pkOwner)
            {
                if (pkControl->GetType() == TYPE_WORLD_ANCHOR_00682ba0)
                {
                    kPlace = g_pEngineOwner_00682d80->m_pkGame->m_kMousePlace;
                    fDepth = -25.0f;
                    bInWorld = true;
                    goto found;
                }
            }
        }
    found:;
    }
    else
    {
        kPlace = g_pEngineOwner_00682d80->m_pkGame->m_kMousePlace;
        fDepth = -25.0f;
        bInWorld = true;
    }
    if (m_akCursors[m_iCursorKind].m_bInWorld && g_pEngineOwner_00682d80->m_pkGame && g_pEngineOwner_00682d80->m_pkGame->m_iView != 2)
    {
        m_pkCursor->SetWorldPosition(kPlace);
        m_pkCursor->SetDepth(fDepth);
    }
    else
        bInWorld = false;
    if (bInWorld != m_bCursorInWorld)
    {
        m_bCursorInWorld = bInWorld;
        if (bInWorld)
        {
            while (ShowCursor(FALSE) >= 0)
            {
            }
        }
        else
        {
            while (ShowCursor(TRUE) < 0)
            {
            }
        }
    }
}
