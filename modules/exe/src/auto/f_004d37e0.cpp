// Looks a name up and turns what it finds to a mode.
// src: GUESS (confidence: low) [0x0094f190]
extern const char g_szName_004d37e0[];
// src: GUESS (confidence: low)
class Manager_004d37e0
{
public:
    // src: GUESS (confidence: low) [0x0067e150]
    int Find(const char* szName);
    // src: GUESS (confidence: low) [0x00683860]
    void Set(int iEntry, int iMode);
};
// src: GUESS (confidence: low) [0x02c5941c]
extern Manager_004d37e0* g_pkManager_004d37e0;
// src: GUESS (confidence: low)
class Object_004d37e0
{
public:
    // src: GUESS (confidence: low) [0x004d37e0]
    void OnEvent(int);
};

void Object_004d37e0::OnEvent(int)
{
    int iEntry = g_pkManager_004d37e0->Find(g_szName_004d37e0);
    if (iEntry)
        g_pkManager_004d37e0->Set(iEntry, 23);
}
