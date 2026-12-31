// c5d-cflags: -/EHsc
// Small pieces of the program's start-up and end: entries that global tables get at the start, and what global objects
// give back at the end.
#include <stdlib.h>
#include <string>

// Frees a block that FireWorks' allocators have given out.
// src: GUESS (confidence: low) [0x0045e080]
void FireFreeAligned(void* pBlock);
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);

// The record of a type that the "State" text goes to.
// src: GUESS (confidence: low)
class TypeDetails_00935bf0
{
public:
    TypeDetails_00935bf0* SetText(const char* szText);  // src: GUESS (confidence: low) [0x00480f30]
};
// src: GUESS (confidence: low)
class TypeHandle_00935bf0
{
public:
    TypeDetails_00935bf0* GetDetails();  // src: GUESS (confidence: low) [0x00480f70]
};
// src: GUESS (confidence: low) [0x00863530]
TypeHandle_00935bf0* GetStateType_00935bf0();
extern const char g_szText_009cbd20[];  // src: EXE [0x009cbd20]
extern TypeDetails_00935bf0* g_pkStateDetails_00935bf0;  // src: GUESS (confidence: low) [0x05df8104]
// src: GUESS (confidence: low) [0x00936110]
void InitStateType_00935bf0()
{
    TypeDetails_00935bf0* pkDetails = GetStateType_00935bf0()->GetDetails();
    g_pkStateDetails_00935bf0 = pkDetails->SetText(g_szText_009cbd20);
}

// Records of the functions that scripts can call: each one keeps a text, the function and its help.
// src: GUESS (confidence: low)
class EventRecorder_004c1a10
{
public:
    EventRecorder_004c1a10& Record(int i1, int i2, int i3, int i4);  // src: GUESS (confidence: low) [0x004c1a10]
};
extern EventRecorder_004c1a10 g_kRecorder_05efc9ae;  // src: GUESS (confidence: low) [0x05efc9ae]
extern EventRecorder_004c1a10 g_kRecorder_05efc9ad;  // src: GUESS (confidence: low) [0x05efc9ad]
extern const char g_szText_009ce38c[];  // src: EXE [0x009ce38c]
extern const char g_szText_009ce408[];  // src: EXE [0x009ce408]
// src: GUESS (confidence: low) [0x0086be50]
void GetTypeInfo_0086be50();
// src: GUESS (confidence: low) [0x0086be60]
void GetTypeInfoHelp_0086be60();
// src: GUESS (confidence: low) [0x0086bea0]
void IsNull_0086bea0();
// src: GUESS (confidence: low) [0x0086beb0]
void IsNullHelp_0086beb0();
// src: GUESS (confidence: low) [0x00936210]
void RecordTypeInfo_00935bf0()
{
    g_kRecorder_05efc9ae.Record((int)g_szText_009ce38c, (int)GetTypeInfo_0086be50, (int)GetTypeInfoHelp_0086be60, -1);
}
// src: GUESS (confidence: low) [0x00936230]
void RecordIsNull_00935bf0()
{
    g_kRecorder_05efc9ad.Record((int)g_szText_009ce408, (int)IsNull_0086bea0, (int)IsNullHelp_0086beb0, -1);
}

// Arrays that are given back at the end.
extern void* g_pArray_00b75dfc;  // src: GUESS (confidence: low) [0x00b75dfc]
// src: GUESS (confidence: low) [0x00936d00]
void FreeArray_00936d00()
{
    FireFreeAligned(g_pArray_00b75dfc);
}

extern void* g_pArray_00b75e08;  // src: GUESS (confidence: low) [0x00b75e08]
// src: GUESS (confidence: low) [0x00936d10]
void FreeArray_00936d10()
{
    FireFreeAligned(g_pArray_00b75e08);
}

extern void* g_pArray_00b75dec;  // src: GUESS (confidence: low) [0x00b75dec]
// src: GUESS (confidence: low) [0x00936d30]
void FreeArray_00936d30()
{
    FireFreeAligned(g_pArray_00b75dec);
}

extern void* g_pArray_02c62114;  // src: GUESS (confidence: low) [0x02c62114]
// src: GUESS (confidence: low) [0x00937e20]
void FreeArray_00937e20()
{
    FireFreeAligned(g_pArray_02c62114);
}

// src: GUESS (confidence: low)
struct Vector_00935bf0
{
    void* m_pBegin;  // src: GUESS (confidence: low)
    void* m_pEnd;  // src: GUESS (confidence: low)
    void* m_pCapacityEnd;  // src: GUESS (confidence: low)
};

extern Vector_00935bf0 g_kVector_05efc9b8;  // src: GUESS (confidence: low) [0x05efc9b8]
// src: GUESS (confidence: low) [0x00938520]
void FreeVector_00938520()
{
    if (g_kVector_05efc9b8.m_pBegin)
        FireFreeAligned(g_kVector_05efc9b8.m_pBegin);
    g_kVector_05efc9b8.m_pBegin = 0;
    g_kVector_05efc9b8.m_pEnd = 0;
    g_kVector_05efc9b8.m_pCapacityEnd = 0;
}

extern Vector_00935bf0 g_kVector_05efc9c8;  // src: GUESS (confidence: low) [0x05efc9c8]
// src: GUESS (confidence: low) [0x00938560]
void FreeVector_00938560()
{
    if (g_kVector_05efc9c8.m_pBegin)
        FireFreeAligned(g_kVector_05efc9c8.m_pBegin);
    g_kVector_05efc9c8.m_pBegin = 0;
    g_kVector_05efc9c8.m_pEnd = 0;
    g_kVector_05efc9c8.m_pCapacityEnd = 0;
}

// The first elements of this one are in the object itself.
// src: GUESS (confidence: low)
struct StaticVector_00935bf0
{
    void* m_pData;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    int m_aiFirst[1];  // src: GUESS (confidence: low)
};
extern StaticVector_00935bf0 g_kVector_00b76028;  // src: GUESS (confidence: low) [0x00b76028]
// src: GUESS (confidence: low) [0x00936d80]
void FreeVector_00936d80()
{
    if (g_kVector_00b76028.m_pData != g_kVector_00b76028.m_aiFirst)
        FireFreeAligned(g_kVector_00b76028.m_pData);
}

// Objects whose destructors are elsewhere.

// src: GUESS (confidence: low) [0x00402e20]
void FreeTables_00402e20();
// src: GUESS (confidence: low) [0x00936350]
void Finish_00936350()
{
    FreeTables_00402e20();
}

// src: GUESS (confidence: low) [0x0047f510]
void FreeTable_0047f510();
// src: GUESS (confidence: low) [0x00936a50]
void Finish_00936a50()
{
    FreeTable_0047f510();
}

// src: GUESS (confidence: low) [0x0047f6b0]
void FreeTable_0047f6b0();
// src: GUESS (confidence: low) [0x00936a60]
void Finish_00936a60()
{
    FreeTable_0047f6b0();
}

// src: GUESS (confidence: low)
class StringPool_00481740
{
public:
    ~StringPool_00481740();  // src: GUESS (confidence: low) [0x00481560]
};
extern StringPool_00481740 g_kObject_06027870;  // src: GUESS (confidence: low) [0x06027870]
// src: GUESS (confidence: low) [0x00936a70]
void Destroy_00936a70()
{
    g_kObject_06027870.StringPool_00481740::~StringPool_00481740();
}

// src: GUESS (confidence: low)
class Owner_0064b420
{
public:
    ~Owner_0064b420();  // src: GUESS (confidence: low) [0x0064b420]
};
extern Owner_0064b420 g_kObject_00b1fb10;  // src: GUESS (confidence: low) [0x00b1fb10]
// src: GUESS (confidence: low) [0x00937830]
void Destroy_00937830()
{
    g_kObject_00b1fb10.Owner_0064b420::~Owner_0064b420();
}

// src: GUESS (confidence: low)
class Owner_006c78d0
{
public:
    virtual ~Owner_006c78d0();  // src: GUESS (confidence: low) [0x006c78d0]
};
extern Owner_006c78d0 g_kObject_02c62da0;  // src: GUESS (confidence: low) [0x02c62da0]
// src: GUESS (confidence: low) [0x00937f10]
void Destroy_00937f10()
{
    g_kObject_02c62da0.Owner_006c78d0::~Owner_006c78d0();
}

extern std::string g_strText_02c70c8c;  // src: GUESS (confidence: low) [0x02c70c8c]
// src: GUESS (confidence: low) [0x00938180]
void Destroy_00938180()
{
    g_strText_02c70c8c.~basic_string();
}

// Global objects without anything to give back.

// src: GUESS (confidence: low) [0x00936970]
void Destroy_00936970()
{
}

// src: GUESS (confidence: low) [0x00937310]
void Destroy_00937310()
{
}

// src: GUESS (confidence: low) [0x009369e0]
void Destroy_009369e0()
{
}

// The letters of the Base64 encoding.
extern const char g_szBase64_009c23c8[];  // src: EXE [0x009c23c8]
// src: GUESS (confidence: low) [0x02c71334]
std::string g_kLetters_02c71334(g_szBase64_009c23c8);
// src: GUESS (confidence: low)
class Node_00935bf0;
// src: GUESS (confidence: low)
class StringList_00935bf0
{
public:
    void Clear();  // src: GUESS (confidence: low) [0x00795290]

    int m_i00;  // src: GUESS (confidence: low)
    Node_00935bf0* m_pHead;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
};
extern StringList_00935bf0 g_kList_02c635bc;  // src: GUESS (confidence: low) [0x02c635bc]
// src: GUESS (confidence: low) [0x009380a0]
void Destroy_009380a0()
{
    g_kList_02c635bc.Clear();
    FStringFree(g_kList_02c635bc.m_pHead);
    g_kList_02c635bc.m_pHead = 0;
}
