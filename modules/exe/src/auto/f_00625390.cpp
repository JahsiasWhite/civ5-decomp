// c5d-cflags: -/EHsc -/GL +/GS-
// Switches one of a package's three sets on or off, or all of them.

// src: GUESS (confidence: low)
class Package_00624b60
{
public:
    // src: GUESS (confidence: low) [0x00624b60]
    bool Open(unsigned int uiSet);
};
// src: GUESS (confidence: low)
class Panel_00621230
{
public:
    // src: GUESS (confidence: low) [0x00621230]
    bool Disable(unsigned int uiReason);
};
// src: GUESS (confidence: low)
class Package_00621c70
{
public:
    // src: GUESS (confidence: low) [0x00625390]
    bool SetActive_00625390(int iSet, bool bOn);

private:
    // src: GUESS (confidence: low)
    // Does it for one of them; true when something changed.
    __forceinline bool SetOne(unsigned int uiSet, bool bOn)
    {
        if (bOn)
        {
            if (!(m_uiSets & (1 << uiSet)))
            {
                m_uiSets |= 1 << uiSet;
                return ((Package_00624b60*)this)->Open(uiSet);
            }
        }
        else if (m_uiSets & (1 << uiSet))
        {
            m_uiSets &= ~(1 << uiSet);
            return ((Panel_00621230*)this)->Disable(uiSet);
        }
        return false;
    }

    int m_ai00[18];  // src: GUESS (confidence: low)
    unsigned int m_uiSets;  // src: GUESS (confidence: low)
};

bool Package_00621c70::SetActive_00625390(int iSet, bool bOn)
{
    if (iSet == -1)
    {
        bool bChanged = false;
        for (unsigned int i = 0; 3 > i; i++)
        {
            if (bOn)
            {
                if (!(m_uiSets & (1 << i)))
                {
                    m_uiSets |= 1 << i;
                    bChanged |= ((Package_00624b60*)this)->Open(i);
                }
            }
            else if (m_uiSets & (1 << i))
            {
                m_uiSets &= ~(1 << i);
                bChanged |= ((Panel_00621230*)this)->Disable(i);
            }
        }
        return bChanged;
    }
    if ((unsigned int)iSet < 3)
        return SetOne(iSet, bOn);
    return false;
}
