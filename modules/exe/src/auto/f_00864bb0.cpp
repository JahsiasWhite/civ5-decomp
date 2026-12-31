// c5d-cflags: -/EHsc
// Makes an object.
// src: GUESS (confidence: low) [0x0045e0a0]
void* operator new(unsigned int uiSize, int iCount, const char* szFile, int iLine, int iPool, int iFlags);
// src: GUESS (confidence: low) [0x00950b60]
extern const char g_szFile_00864bb0[];
// src: GUESS (confidence: low)
class PartA_00864bb0
{
public:
    // src: GUESS (confidence: low)
    virtual void SlotA();
};
// src: GUESS (confidence: low)
class PartB_00864bb0
{
public:
    // src: GUESS (confidence: low)
    virtual void SlotB();
};
// src: GUESS (confidence: low)
class PartC_00864bb0
{
public:
    // src: GUESS (confidence: low)
    virtual void SlotC();
};
// src: GUESS (confidence: low)
class BasePart_00864bb0 : public PartA_00864bb0, public PartB_00864bb0, public PartC_00864bb0 
{
public:
    // src: GUESS (confidence: low) [0x0048d2d0]
    BasePart_00864bb0();
    int m_aiData[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_00864bb0 : public BasePart_00864bb0 
{
public:
    // src: GUESS (confidence: low)
    Object_00864bb0() {} virtual void SlotA();
    // src: GUESS (confidence: low)
    virtual void SlotC();
};

// src: GUESS (confidence: low) [0x00864bb0]
Object_00864bb0* Create_00864bb0()
{
    return new (1, g_szFile_00864bb0, 46, 36, 0) Object_00864bb0;
}
