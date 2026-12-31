// Loads the object's two textures.
// src: GUESS (confidence: low)
class Texture_0068b630
{
public:
};
// src: GUESS (confidence: low)
class State_0068b630
{
public:
    // src: GUESS (confidence: low) [0x00685de0]
    Texture_0068b630* Load(const char* szName);
};
// src: GUESS (confidence: low) [0x02c5941c]
extern State_0068b630* g_pkState_0068b630;
// src: GUESS (confidence: low)
class Scaler_0068b630
{
public:
    // src: GUESS (confidence: low) [0x006c4dc0]
    void SetTextures(Texture_0068b630* pkFirst, Texture_0068b630* pkSecond);
};
// src: GUESS (confidence: low)
class Object_0068b630
{
public:
    // src: GUESS (confidence: low) [0x0068b630]
    bool SetTextures(const char* szFirst, const char* szSecond);
private:
    char m_ac00[172];  // src: GUESS (confidence: low)
    Scaler_0068b630 m_kScaler;  // src: GUESS (confidence: low)
};

bool Object_0068b630::SetTextures(const char* szFirst, const char* szSecond)
{
    Texture_0068b630* pkFirst = g_pkState_0068b630->Load(szFirst);
    Texture_0068b630* pkSecond = g_pkState_0068b630->Load(szSecond);
    if (pkFirst)
    {
        m_kScaler.SetTextures(pkFirst, pkSecond);
        return true;
    }
    return false;
}
