// c5d-cflags: -/EHsc
// Makes a resource for a source.
// src: GUESS (confidence: low) [0x0045e0a0]
void* operator new(unsigned int uiSize, int iCount, const char* szFile, int iLine, int iPool, int iFlags);
// src: GUESS (confidence: low) [0x009c9f4c]
extern const char g_szFile_008489c0[];
// src: GUESS (confidence: low)
class BasePart_008489c0
{
public:
    // src: GUESS (confidence: low)
    virtual void Slot00();
    // src: GUESS (confidence: low)
    BasePart_008489c0(void* pvSource) : m_i04(0), m_i08(0), m_pvSource(pvSource), m_f10(0.0f), m_b14(false) {}
    int m_i04;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    void* m_pvSource;  // src: GUESS (confidence: low)
    float m_f10;  // src: GUESS (confidence: low)
    bool m_b14;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_008489c0 : public BasePart_008489c0 
{
public:
    // src: GUESS (confidence: low)
    virtual void Slot00();
    // src: GUESS (confidence: low)
    Object_008489c0(void* pvSource) : BasePart_008489c0(pvSource) { m_pvData = 0; }
private:
    void* m_pvData;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x008489c0]
Object_008489c0* Create_008489c0(void* pvSource)
{
    return new (1, g_szFile_008489c0, 106, 33, 0) Object_008489c0(pvSource);
}
