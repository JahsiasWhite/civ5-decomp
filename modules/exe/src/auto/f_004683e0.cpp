// Gets each of an object's items ready, if the object says it isn't ready yet, and sets a global flag that the update at
// 0x00468420 clears again.
#include <vector>

// src: GUESS (confidence: low) [0x00b41b2f]
extern bool g_bPending_00468420;

// src: GUESS (confidence: low)
class Item_004683e0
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
    virtual void Slot20();
    // src: GUESS (confidence: low)
    virtual void Prepare();
};

// src: GUESS (confidence: low)
class ItemList_004683e0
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

    // src: GUESS (confidence: low) [0x004683e0]
    void PrepareItems();

private:
    // src: GUESS (confidence: medium)
    std::vector<Item_004683e0*> m_kItems;  // +0x04
};

void ItemList_004683e0::PrepareItems()
{
    if (!IsReady())
    {
        g_bPending_00468420 = true;
        for (std::vector<Item_004683e0*>::iterator it = m_kItems.begin(); it != m_kItems.end(); ++it)
            (*it)->Prepare();
    }
}
