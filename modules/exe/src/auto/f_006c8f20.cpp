// Calls a method of a global object.
// src: GUESS (confidence: low)
class Object_006c8f20
{
public:
    // src: GUESS (confidence: low) [0x007d5540]
    void Call();
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Object_006c8f20* g_pkObject_006c8f20;

// src: GUESS (confidence: low) [0x006c8f20]
void CallObject_006c8f20()
{
    g_pkObject_006c8f20->Call();
}
