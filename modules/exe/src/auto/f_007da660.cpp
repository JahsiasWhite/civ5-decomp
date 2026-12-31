// Passes a call on to a member object.
// src: GUESS (confidence: low)
class Object_007da660
{
public:
    // src: GUESS (confidence: low) [0x007d5fc0]
    void Call();
};
// src: GUESS (confidence: low)
class Owner_007da660
{
public:
    // src: GUESS (confidence: low) [0x007da660]
    void Call();
private:
    char m_ac00[8];  // src: GUESS (confidence: low)
    Object_007da660* m_pkObject;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x007da660]
void Owner_007da660::Call()
{
    m_pkObject->Call();
}
