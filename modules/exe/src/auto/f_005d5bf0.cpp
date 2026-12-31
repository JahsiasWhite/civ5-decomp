// Passes a call on to a member object.
// src: GUESS (confidence: low)
class Object_005d5bf0
{
public:
    // src: GUESS (confidence: low) [0x00560c00]
    void Call();
};
// src: GUESS (confidence: low)
class Owner_005d5bf0
{
public:
    // src: GUESS (confidence: low) [0x005d5bf0]
    void Call();
private:
    char m_ac00[4];  // src: GUESS (confidence: low)
    Object_005d5bf0* m_pkObject;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x005d5bf0]
void Owner_005d5bf0::Call()
{
    m_pkObject->Call();
}
