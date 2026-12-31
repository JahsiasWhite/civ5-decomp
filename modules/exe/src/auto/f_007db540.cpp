// Calls a method of the current entry.
// src: GUESS (confidence: low)
class Entry_007db540
{
public:
    // src: GUESS (confidence: low) [0x007ca4a0]
    void Call();
private:
    char m_acPad[0x800180];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01893980]
extern int g_iCurrent_007db540;
// src: GUESS (confidence: low) [0x01894600]
extern Entry_007db540 g_akEntries_007db540[];
// src: GUESS (confidence: low)
class Object_007db540
{
public:
    // src: GUESS (confidence: low) [0x007db540]
    void OnEvent(int);
};

void Object_007db540::OnEvent(int)
{
    g_akEntries_007db540[g_iCurrent_007db540].Call();
}
