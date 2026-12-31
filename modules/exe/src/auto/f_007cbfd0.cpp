// Passes two of the object's values on to the host and updates it.
// src: GUESS (confidence: low)
class Host_007cbfd0
{
public:
    // src: GUESS (confidence: low) [0x007d33e0]
    void Set(int iFirst, int iSecond);
    // src: GUESS (confidence: low) [0x007d4b10]
    void Update();
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_007cbfd0* g_pkHost_007cbfd0;
// src: GUESS (confidence: low) [0x007cb630]
void Update_007cbfd0();
// src: GUESS (confidence: low)
class Object_007cbfd0
{
public:
    // src: GUESS (confidence: low) [0x007cbfd0]
    void OnEvent(int);
private:
    char m_ac00[48];  // src: GUESS (confidence: low)
    int m_i30;  // src: GUESS (confidence: low)
    int m_i34;  // src: GUESS (confidence: low)
};

void Object_007cbfd0::OnEvent(int)
{
    g_pkHost_007cbfd0->Set(m_i34, m_i30);
    g_pkHost_007cbfd0->Update();
    Update_007cbfd0();
}
