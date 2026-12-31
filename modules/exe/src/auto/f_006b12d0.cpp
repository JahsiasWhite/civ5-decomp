// c5d-cflags: -/EHsc +/GS-
// Loads a control that shows a text: the style first and then the rest.
// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
class SaveString_007975e0
{
public:
    // The shared block of the empty text.
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData();
};
// The block in front of a text's characters.
// src: GUESS (confidence: low)
struct TextHeader_006b12d0
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Text_00423ec0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Text_00423ec0() { m_szData = (char*)((TextHeader_006b12d0*)SaveString_007975e0::GetInitData() + 1); }
    // src: GUESS (confidence: low)
    __forceinline ~Text_00423ec0()
    {
        TextHeader_006b12d0* pkHeader = (TextHeader_006b12d0*)m_szData - 1;
        if (pkHeader != 0 && pkHeader != SaveString_007975e0::GetInitData() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_szData = (char*)((TextHeader_006b12d0*)SaveString_007975e0::GetInitData() + 1);
    }
    char* m_szData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class FixedBuffer_00423ec0
{
public:
    // src: GUESS (confidence: low) [0x00423ec0]
    FixedBuffer_00423ec0(Text_00423ec0& kText);
    int m_ai000[0x43];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct XmlNode_004e2b70;
// src: GUESS (confidence: low)
class Control_0069b1b0
{
public:
    // src: GUESS (confidence: low) [0x0069b350]
    void LoadStyle(XmlNode_004e2b70* pkNode, int iUnknown);
    // src: GUESS (confidence: low) [0x0069f8a0]
    void Load(XmlNode_004e2b70* pkNode, int iUnknown);
    // src: GUESS (confidence: low) [0x006b12d0]
    void LoadAll_006b12d0(XmlNode_004e2b70* pkNode, int iUnknown);
};
// src: GUESS (confidence: low) [0x006b12d0]
void Control_0069b1b0::LoadAll_006b12d0(XmlNode_004e2b70* pkNode, int iUnknown)
{
    Text_00423ec0 kText;
    FixedBuffer_00423ec0 kBuffer(kText);
    LoadStyle(pkNode, iUnknown);
    Load(pkNode, iUnknown);
}
