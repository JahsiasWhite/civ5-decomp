// c5d-cflags: -/GL +/GS-
// Goes through the installed packages and passes on which of them are switched on.
// src: GUESS (confidence: low)
struct Elem_0086cba0
{
    // src: GUESS (confidence: low)
    char m_ac00[0x5c];
    // src: GUESS (confidence: low)
    __forceinline bool IsOn() const { return m_bOn; }
    // src: GUESS (confidence: low)
    bool m_bOn;
};
// src: GUESS (confidence: low)
class Host_00519220
{
public:
    // src: GUESS (confidence: low) [0x00621110]
    bool HasBit(unsigned int uiBit) const;
};
// src: GUESS (confidence: low) [0x00621850]
unsigned int GetItemCount_00621850();
// src: GUESS (confidence: low) [0x00621860]
void* GetItem_004f8ce0(unsigned int uiItem);
// src: GUESS (confidence: low)
class Struct_0086cba0
{
public:
    // src: GUESS (confidence: low) [0x0086cba0]
    Elem_0086cba0* fn_0086cba0(unsigned int uiId);
    // src: GUESS (confidence: low) [0x0086f000]
    void Refresh_0086f000();
};
// src: GUESS (confidence: low)
class Owner_007829a0 : public Struct_0086cba0
{
public:
    // src: GUESS (confidence: low) [0x007829a0]
    void OnPackages(int iUnused);

    // src: GUESS (confidence: low)
    char m_ac0000[0xc0];
    // src: GUESS (confidence: low)
    bool m_bReady;
    // src: GUESS (confidence: low)
    char m_ac00c4[0x40bc];
    // src: GUESS (confidence: low)
    unsigned int* m_puiIds;
};

// src: GUESS (confidence: low) [0x007829a0]
void Owner_007829a0::OnPackages(int)
{
    if (!m_bReady)
        return;
    bool bChanged = false;
    for (unsigned int ui = 0; ui < GetItemCount_00621850(); ++ui)
    {
        Host_00519220* pkPackage = (Host_00519220*)GetItem_004f8ce0(ui);
        if (pkPackage)
        {
            unsigned int uiId = m_puiIds[ui];
            if (uiId > 0)
            {
                Elem_0086cba0* pkElem = fn_0086cba0(uiId);
                if (pkElem && pkElem->IsOn() == pkPackage->HasBit(1))
                {
                    pkElem->m_bOn = !pkElem->m_bOn;
                    bChanged = true;
                }
            }
        }
    }
    if (bChanged)
        Refresh_0086f000();
}
