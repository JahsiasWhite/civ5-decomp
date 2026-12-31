// Passes what the manager knows on to another method.
// src: GUESS (confidence: low)
class Manager_006bebd0
{
public:
    // src: GUESS (confidence: low) [0x00685c30]
    int Find(int iValue);
};
// src: GUESS (confidence: low) [0x02c5941c]
extern Manager_006bebd0* g_pkManager_006bebd0;
// src: GUESS (confidence: low)
class Object_006bebd0
{
public:
    // src: GUESS (confidence: low) [0x006bebd0]
    void Call(int iValue);
    // src: GUESS (confidence: low) [0x006be550]
    void DoCall(int iValue);
};

void Object_006bebd0::Call(int iValue)
{
    DoCall(g_pkManager_006bebd0->Find(iValue));
}
