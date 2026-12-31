// Passes an update on to each of an object's items, if the object says it is ready for it, and then clears a global flag.

// src: GUESS (confidence: low)
class Item_00468420
{
public:
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0c();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1c();
    // src: GUESS (confidence: low)
    virtual void Update();
};

// src: GUESS (confidence: low) [0x00b41b2f]
extern bool g_bPending_00468420;

// src: GUESS (confidence: low)
class ItemList_00468420
{
public:
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0c();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    // src: GUESS (confidence: low)
    virtual bool IsReady();

    // src: GUESS (confidence: low) [0x00468420]
    void UpdateItems();

    // src: GUESS (confidence: low)
    int m_iUnknown04;           // +0x04
    // src: GUESS (confidence: medium)
    Item_00468420** m_ppBegin;  // +0x08
    // src: GUESS (confidence: medium)
    Item_00468420** m_ppEnd;    // +0x0c
};

void ItemList_00468420::UpdateItems()
{
    if (IsReady())
    {
        for (Item_00468420** pp = m_ppBegin; pp != m_ppEnd; ++pp)
            (*pp)->Update();
        g_bPending_00468420 = false;
    }
}
