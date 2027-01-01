// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Looks up a 16-byte record by its key in an owner's two slots. A slot of -1 searches both; a slot that is switched off
// is skipped. f_00627c80.cpp does the same for the 64-byte records.
#include <map>

// src: GUESS (confidence: low)
struct Record_00627fa0
{
    int m_ai[4];  // src: GUESS (confidence: low)
};

// The map's value from f_00669f00.cpp; here it's known to point at a record.
// src: GUESS (confidence: low)
struct TreeVal_00426bb0
{
    Record_00627fa0* m_pRecord;  // src: GUESS (confidence: low)
};
// src: LIB [0x00426bb0]
typedef std::map<unsigned int, TreeVal_00426bb0> TreeMap_00426bb0;

// The map's own way to get a value by its key, as f_00678d90.cpp has it.
// src: GUESS (confidence: low)
class ElemMap_00678d90 : public TreeMap_00426bb0
{
public:
    // src: GUESS (confidence: low) [0x00678d90]
    unsigned int& Get(const unsigned int& uiKey);
};

// The map is not the first thing in a slot; how much stands before it is a guess.
// src: GUESS (confidence: low)
struct Slot_00627f10
{
    unsigned char m_pad000[0x30];
    ElemMap_00678d90 m_kSmallRecords;   // +0x030, src: GUESS (confidence: low)
    TreeMap_00426bb0 m_kRecords;        // +0x03c, src: GUESS (confidence: low)
    unsigned char m_pad048[0x230 - 0x48];
};

// src: GUESS (confidence: low)
class Owner_00627c80
{
public:
    // src: GUESS (confidence: low) [0x00627f10]
    bool FindSmallRecord_00627f10(int iKey, Record_00627fa0* pOut, int iSlot) const;

private:
    unsigned char m_pad000[0x24];
    bool m_abSlotOn[2];                 // +0x024, src: GUESS (confidence: low)
    unsigned char m_pad026[0x668 - 0x26];
    Slot_00627f10 m_akSlots[2];         // +0x668, src: GUESS (confidence: low)
};

bool Owner_00627c80::FindSmallRecord_00627f10(int iKey, Record_00627fa0* pOut, int iSlot) const
{
    for (int i = 0; i < 2; ++i)
    {
        if ((iSlot == -1 || iSlot == i) && m_abSlotOn[i])
        {
            unsigned int uiKey = iKey;
            const Slot_00627f10& kSlot = m_akSlots[i];
            if (kSlot.m_kSmallRecords.find(uiKey) != kSlot.m_kSmallRecords.end())
            {
                *pOut = *reinterpret_cast<const Record_00627fa0*>(
                    const_cast<ElemMap_00678d90&>(kSlot.m_kSmallRecords).Get(uiKey));
                return true;
            }
        }
    }
    return false;
}
