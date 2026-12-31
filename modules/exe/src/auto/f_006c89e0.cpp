// Calls a method of a global object.
// src: GUESS (confidence: low)
class Object_006c89e0
{
public:
    // src: GUESS (confidence: low) [0x007d3270]
    void Call();
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Object_006c89e0* g_pkObject_006c89e0;

// src: GUESS (confidence: low) [0x006c89e0]
void CallObject_006c89e0()
{
    g_pkObject_006c89e0->Call();
}
