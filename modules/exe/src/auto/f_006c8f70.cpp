// Calls a method of a global object.
// src: GUESS (confidence: low)
class Object_006c8f70
{
public:
    // src: GUESS (confidence: low) [0x00492b30]
    void Call();
};
// src: GUESS (confidence: low) [0x00b49338]
extern Object_006c8f70* g_pkObject_006c8f70;

// src: GUESS (confidence: low) [0x006c8f70]
void CallObject_006c8f70()
{
    g_pkObject_006c8f70->Call();
}
