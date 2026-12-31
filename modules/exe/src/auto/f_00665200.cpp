// Calls a method of a global object.
// src: GUESS (confidence: low)
class Object_00665200
{
public:
    // src: GUESS (confidence: low) [0x007d3250]
    void Call();
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Object_00665200* g_pkObject_00665200;

// src: GUESS (confidence: low) [0x00665200]
void CallObject_00665200()
{
    g_pkObject_00665200->Call();
}
