// Calls a method of a global object.
// src: GUESS (confidence: low)
class Object_006c8b60
{
public:
    // src: GUESS (confidence: low) [0x007d85e0]
    void Call();
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Object_006c8b60* g_pkObject_006c8b60;

// src: GUESS (confidence: low) [0x006c8b60]
void CallObject_006c8b60()
{
    g_pkObject_006c8b60->Call();
}
