// Calls a method of the one instance its getter gives.
// src: GUESS (confidence: low)
class Object_00651610
{
public:
    // src: GUESS (confidence: low) [0x00480f60]
    void Call();
};
// src: GUESS (confidence: low) [0x00650da0]
Object_00651610* GetObject_00651610();

// src: GUESS (confidence: low) [0x00651610]
void CallObject_00651610()
{
    GetObject_00651610()->Call();
}
