// c5d-cflags: -/EHsc
// Global objects with a constructor and something to free at the end of the program: for each one the start-up code
// calls
// the constructor and registers the destructor. Each object stands for these two functions.
#include <stdlib.h>
#include <string>

// Frees a block that FireWorks' allocators have given out.
// src: GUESS (confidence: low) [0x0045e080]
void FireFreeAligned(void* pBlock);
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);

// src: GUESS (confidence: low)
class Array_00927ea0
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~Array_00927ea0()
    {
        FireFreeAligned(m_pData);
    }

    void* m_pData;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Elems_00927ea0
{
public:
    void Reserve(unsigned int uiCount);  // src: GUESS (confidence: low) [0x005f20f0]
    // src: GUESS (confidence: low)
    __forceinline Elems_00927ea0() : m_pBegin(0), m_pEnd(0), m_pCapacityEnd(0) {}
    // src: GUESS (confidence: low)
    __forceinline ~Elems_00927ea0()
    {
        if (m_pBegin)
            FireFreeAligned(m_pBegin);
        m_pBegin = 0;
        m_pEnd = 0;
        m_pCapacityEnd = 0;
    }

    int m_i00;  // src: GUESS (confidence: low)
    void* m_pBegin;  // src: GUESS (confidence: low)
    void* m_pEnd;  // src: GUESS (confidence: low)
    void* m_pCapacityEnd;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct TextHeader_00927ea0
{
    int m_iLength;  // src: GUESS (confidence: low)
    int m_iCapacity;  // src: GUESS (confidence: low)
    short m_s08;  // src: GUESS (confidence: low)
    unsigned short m_usFixed;  // src: GUESS (confidence: low)
};
extern TextHeader_00927ea0 g_kEmptyHeader_00927da0;  // src: GUESS (confidence: low) [0x060274cc]
extern wchar_t g_wszEmpty_00489900[];  // src: GUESS (confidence: low) [0x060274d8]

// src: GUESS (confidence: low)
class Text_00927ea0
{
public:
    Text_00927ea0(const wchar_t* szText);  // src: GUESS (confidence: low) [0x00467760]
    // src: GUESS (confidence: low)
    __forceinline ~Text_00927ea0()
    {
        TextHeader_00927ea0* pkHeader = (TextHeader_00927ea0*)m_pszText - 1;
        if (pkHeader && pkHeader != &g_kEmptyHeader_00927da0 && pkHeader->m_usFixed == 0)
        {
            if (!TryFreeSmallObject_0045dc20(pkHeader))
                free(pkHeader);
        }
        m_pszText = g_wszEmpty_00489900;
    }

    wchar_t* m_pszText;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Name_00927ea0
{
public:
    static TextHeader_00927ea0* GetInitData();  // src: GUESS (confidence: low) [0x0045e5c0]
    void Assign(int iLength, const char* szText, int iUnknown);  // src: GUESS (confidence: low) [0x0045fda0]
    // src: GUESS (confidence: low)
    __forceinline Name_00927ea0(const char* szText)
    {
        m_pszText = (char*)(GetInitData() + 1);
        Assign(2, szText, 0);
    }
    // src: GUESS (confidence: low)
    __forceinline Name_00927ea0() { m_pszText = (char*)(GetInitData() + 1); }
    // src: GUESS (confidence: low)
    __forceinline ~Name_00927ea0()
    {
        TextHeader_00927ea0* pkHeader = (TextHeader_00927ea0*)m_pszText - 1;
        if (pkHeader && pkHeader != GetInitData() && pkHeader->m_usFixed == 0)
            FStringFree(pkHeader);
        m_pszText = 0;
        m_pszText = (char*)(GetInitData() + 1);
    }

    char* m_pszText;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Node_00927ea0
{
public:
    Node_00927ea0* m_pLeft;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Iterator_00927ea0
{
public:
    Iterator_00927ea0(Node_00927ea0* pNode) : m_pNode(pNode) {}  // src: GUESS (confidence: low)

    Node_00927ea0* m_pNode;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Set_00927ea0
{
public:
    Iterator_00927ea0 Erase(Iterator_00927ea0 kFirst,
                            Iterator_00927ea0 kLast);  // src: GUESS (confidence: low) [0x00848310]
    Iterator_00927ea0 Begin() { return m_pHead->m_pLeft; }  // src: GUESS (confidence: low)
    Iterator_00927ea0 End() { return m_pHead; }  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    __forceinline ~Set_00927ea0()
    {
        Erase(Begin(), End());
        FireFreeAligned(m_pHead);
        m_pHead = 0;
        m_uiSize = 0;
    }

    int m_i00;  // src: GUESS (confidence: low)
    Node_00927ea0* m_pHead;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Entry_00927ea0
{
public:
    ~Entry_00927ea0();  // src: GUESS (confidence: low) [0x0082a120]

    int m_i00;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x06027728]
Text_00927ea0 g_kText_06027728(L"");

// src: GUESS (confidence: low)
class Config_005ae960
{
public:
    Config_005ae960();  // src: GUESS (confidence: low) [0x004b80f0]
    // src: GUESS (confidence: low)
    __forceinline ~Config_005ae960() {}

    char m_ac00[0xc];  // src: GUESS (confidence: low)
    Entry_00927ea0 m_kEntry;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49340]
Config_005ae960 g_kConfig_00b49340;

// src: GUESS (confidence: low)
class Pool_00927ea0
{
public:
    void Clear();  // src: GUESS (confidence: low) [0x005e1ea0]
    // src: GUESS (confidence: low)
    __forceinline ~Pool_00927ea0()
    {
        Clear();
        FStringFree(m_pHead);
        m_pHead = 0;
    }

    int m_i00;  // src: GUESS (confidence: low)
    void* m_pHead;  // src: GUESS (confidence: low)
    char m_ac08[0x204];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_005e2120
{
public:
    Object_005e2120();  // src: GUESS (confidence: low) [0x005e2120]
    // src: GUESS (confidence: low)
    __forceinline ~Object_005e2120() {}

    int m_i00;  // src: GUESS (confidence: low)
    Pool_00927ea0 m_kPool;  // src: GUESS (confidence: low)
    Array_00927ea0 m_kFirst;  // src: GUESS (confidence: low)
    Array_00927ea0 m_kSecond;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x018918c0]
Object_005e2120 g_kObject_018918c0;

// src: GUESS (confidence: low) [0x01891ccc]
Entry_00927ea0 g_kEntry_01891ccc;

// src: GUESS (confidence: low)
class Owner_005f32b0
{
public:
    Owner_005f32b0();  // src: GUESS (confidence: low) [0x005f32b0]
    ~Owner_005f32b0();  // src: GUESS (confidence: low) [0x005f2070]

    char m_acData[0x780];  // src: GUESS (confidence: low)
};
// A message handler with its session and the room for its messages.
// src: GUESS (confidence: low)
class Queue_005f32b0 : public Owner_005f32b0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Queue_005f32b0() : m_pkSession(0)
    {
        m_kElems.Reserve(0x8000);
        m_iMode = -1;
    }
    // src: GUESS (confidence: low)
    __forceinline ~Queue_005f32b0() {}

    void* m_pkSession;  // src: GUESS (confidence: low)
    Elems_00927ea0 m_kElems;  // src: GUESS (confidence: low)
    int m_iMode;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02894a00]
Queue_005f32b0 g_kQueue_02894a00;

// src: GUESS (confidence: low)
class Owner_005f9250
{
public:
    Owner_005f9250();  // src: GUESS (confidence: low) [0x005f9250]
    ~Owner_005f9250();  // src: GUESS (confidence: low) [0x005f35a0]

    char m_acData[0xd80];  // src: GUESS (confidence: low)
};
// A message handler with its session and the room for its messages.
// src: GUESS (confidence: low)
class Queue_005f9250 : public Owner_005f9250
{
public:
    // src: GUESS (confidence: low)
    __forceinline Queue_005f9250() : m_pkSession(0)
    {
        m_kElems.Reserve(0x8000);
        m_iMode = -1;
    }
    // src: GUESS (confidence: low)
    __forceinline ~Queue_005f9250() {}

    void* m_pkSession;  // src: GUESS (confidence: low)
    Elems_00927ea0 m_kElems;  // src: GUESS (confidence: low)
    int m_iMode;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02895780]
Queue_005f9250 g_kQueue_02895780;

// "PC"
extern const char g_szText_009693d0[];  // src: EXE [0x009693d0]
// src: GUESS (confidence: low) [0x02bf5388]
Name_00927ea0 g_kName_02bf5388(g_szText_009693d0);

// src: GUESS (confidence: low)
class Record_00927ea0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Record_00927ea0() : m_uiCount(0), m_uiCapacity(0), m_pData(0) {}
    // src: GUESS (confidence: low)
    __forceinline ~Record_00927ea0()
    {
        if (m_pData)
            FireFreeAligned(m_pData);
    }

    unsigned int m_uiCount;  // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
    void* m_pData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Records_00927ea0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Records_00927ea0() : m_iCount(0) {}
    // src: GUESS (confidence: low)
    __forceinline ~Records_00927ea0() {}

    Record_00927ea0 m_akRecords[16];  // src: GUESS (confidence: low)
    int m_iCount;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02bf5880]
Records_00927ea0 g_kRecords_02bf5880;

// src: GUESS (confidence: low)
class Owner_006505c0
{
public:
    ~Owner_006505c0();  // src: GUESS (confidence: low) [0x006505c0]
};
// src: GUESS (confidence: low) [0x00b1ff78]
Owner_006505c0 g_kOwner_00b1ff78;

// src: GUESS (confidence: low)
class ZeroArray_00927ea0
{
public:
    // src: GUESS (confidence: low)
    __forceinline ZeroArray_00927ea0()
    {
        m_uiCount = 0;
        m_uiCapacity = 0;
        m_pData = 0;
    }
    // src: GUESS (confidence: low)
    __forceinline ~ZeroArray_00927ea0()
    {
        FireFreeAligned(m_pData);
    }

    void* m_pData;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c62140]
ZeroArray_00927ea0 g_akArrays_02c62140[18];

// src: GUESS (confidence: low) [0x02c62218]
ZeroArray_00927ea0 g_akArrays_02c62218[3];

// src: GUESS (confidence: low)
class Object_00927ea0
{
public:
    virtual ~Object_00927ea0();  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Registry_00927ea0
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~Registry_00927ea0() { delete m_pkObject; }

    Object_00927ea0* m_pkObject;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c62ec8]
Registry_00927ea0 g_kRegistry_02c62ec8;

// src: GUESS (confidence: low) [0x02c635b8]
Name_00927ea0 g_kName_02c635b8;

// src: GUESS (confidence: low)
class Flags_00927ea0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Flags_00927ea0()
    {
        m_b00 = false;
        m_b01 = false;
        m_b02 = false;
    }
    // src: GUESS (confidence: low)
    __forceinline ~Flags_00927ea0() {}

    bool m_b00;  // src: GUESS (confidence: low)
    bool m_b01;  // src: GUESS (confidence: low)
    bool m_b02;  // src: GUESS (confidence: low)
    Name_00927ea0 m_strName;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c71314]
Flags_00927ea0 g_kFlags_02c71314;

// src: GUESS (confidence: low)
class CriticalSection_00873550
{
public:
    CriticalSection_00873550();  // src: GUESS (confidence: low) [0x0045e0f0]
    ~CriticalSection_00873550();  // src: GUESS (confidence: low) [0x0045e100]

    char m_acSection[0x40];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Unk_0082d0c0
{
public:
    Unk_0082d0c0();  // src: GUESS (confidence: low) [0x0082d0c0]
    ~Unk_0082d0c0();  // src: GUESS (confidence: low) [0x0082b6d0]

    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Service_00927ea0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Service_00927ea0() {}
    // src: GUESS (confidence: low)
    __forceinline ~Service_00927ea0() {}

    CriticalSection_00873550 m_kSection;  // src: GUESS (confidence: low)
    Unk_0082d0c0 m_kOwner;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x04bacb80]
Service_00927ea0 g_kService_04bacb80;

// src: GUESS (confidence: low)
class Owner_008694b0
{
public:
    Owner_008694b0();  // src: GUESS (confidence: low) [0x008694b0]
    // src: GUESS (confidence: low)
    __forceinline ~Owner_008694b0() {}

    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    Set_00927ea0 m_kSet;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x05de5e40]
Owner_008694b0 g_kOwner_05de5e40;
