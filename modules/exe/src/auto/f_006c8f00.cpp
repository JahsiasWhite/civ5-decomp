// Calls a method of a global object.
// src: GUESS (confidence: low)
class Object_006c8f00
{
public:
    // src: GUESS (confidence: low) [0x007d6ee0]
    void Call();
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Object_006c8f00* g_pkObject_006c8f00;

// src: GUESS (confidence: low) [0x006c8f00]
void CallObject_006c8f00()
{
    g_pkObject_006c8f00->Call();
}
