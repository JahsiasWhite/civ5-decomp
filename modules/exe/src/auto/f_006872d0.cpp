// c5d-cflags: -/EHsc +/GS- -/arch:SSE2 +/arch:SSE
// Counts a control in the UI manager's statistics: how many there are, how long their names are, and which textures
// they use.
#include <string.h>

// src: GUESS (confidence: low)
class Map_005cc030
{
public:
    // src: GUESS (confidence: low) [0x005cc030]
    int& operator[](const int& key);

    int m_ai[3];
};
// src: GUESS (confidence: low)
class Class_00553580
{
public:
    // src: GUESS (confidence: low) [0x006990f0]
    char* GetStr();
};
struct List_006872d0
{
    int m_ai[2];
    int m_iCount;  // +0x08
};
// src: GUESS (confidence: low)
struct Control_006872d0
{
    __forceinline static const int CountOf(const List_006872d0* pkList) { if (pkList) return pkList->m_iCount; return 0; }
    char m_ac00[0x78];
    List_006872d0* m_pkFirst;   // +0x78
    List_006872d0* m_pkSecond;  // +0x7c
    List_006872d0* m_pkThird;   // +0x80
};
// src: GUESS (confidence: low)
class Statistics_006872d0
{
public:
    // src: GUESS (confidence: low) [0x006872d0]
    void Add(Control_006872d0* pControl);

    int m_iVtbl;
    int m_iControls;              // +0x04
    Map_005cc030 m_kFirst;        // +0x08
    Map_005cc030 m_kSecond;       // +0x14
    Map_005cc030 m_kThird;        // +0x20
    Map_005cc030 m_kNameLengths;  // +0x2c
};
// src: GUESS (confidence: low) [0x006872d0]
void Statistics_006872d0::Add(Control_006872d0* pControl)
{
    ++m_iControls;
    unsigned int uiLength = strlen(((Class_00553580*)pControl)->GetStr());
    m_kNameLengths[uiLength] = m_kNameLengths[uiLength] + 1;
    m_kFirst[Control_006872d0::CountOf(pControl->m_pkFirst)] =
        m_kFirst[Control_006872d0::CountOf(pControl->m_pkFirst)] + 1;
    m_kSecond[Control_006872d0::CountOf(pControl->m_pkSecond)] =
        m_kSecond[Control_006872d0::CountOf(pControl->m_pkSecond)] + 1;
    m_kThird[Control_006872d0::CountOf(pControl->m_pkThird)] =
        m_kThird[Control_006872d0::CountOf(pControl->m_pkThird)] + 1;
}
