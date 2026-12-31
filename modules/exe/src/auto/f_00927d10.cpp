// c5d-cflags: -/EHsc
// c5d-pch: string
// Start-up code of single global objects: tables with a constructor for each entry, options, and values that
// come from a function call.
#include <math.h>
#include <stdlib.h>
#include <string>
#include <windows.h>

// The library functions that the XML reader works with.
// src: GUESS (confidence: low)
struct LibraryFunctions_00927d10
{
    void* (__cdecl* m_pfnMalloc)(size_t);  // src: GUESS (confidence: low)
    void (__cdecl* m_pfnFree)(void*);      // src: GUESS (confidence: low)
    double (__cdecl* m_pfnPow)(double, double);  // src: GUESS (confidence: low)
    int (__cdecl* m_pfnRand)();            // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low), 0x00b48c88
LibraryFunctions_00927d10 g_kLibraryFunctions_00b48c88 = { malloc, free, pow, rand };

// src: GUESS (confidence: low) [0x05f01cd0]
extern unsigned long g_numProcs_00407780;
// src: GUESS (confidence: low)
__forceinline unsigned long GetProcessorCount_00927f00()
{
    if (!g_numProcs_00407780)
    {
        SYSTEM_INFO kInfo;
        GetSystemInfo(&kInfo);
        g_numProcs_00407780 = kInfo.dwNumberOfProcessors;
    }
    return g_numProcs_00407780;
}
// src: GUESS (confidence: low), 0x060277f4
unsigned long g_ulProcessors_060277f4 = GetProcessorCount_00927f00();

// How to send the mails about a new turn.
// src: GUESS (confidence: low)
struct MailOptions_00928320
{
    std::string m_strText;             // +0x00, src: GUESS (confidence: low)
    int m_i1c;
    std::string m_strName;             // +0x20, src: GUESS (confidence: low)
    std::string m_strSmtpEmailAddress; // +0x3c, src: GUESS (confidence: medium)
    std::string m_strSmtpHost;         // +0x58, src: GUESS (confidence: medium)
    int m_i74;
    std::string m_strSmtpUsername;     // +0x78, src: GUESS (confidence: medium)
    std::string m_strSmtpPassword;     // +0x94, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b4f630]
MailOptions_00928320 g_kMailOptions_00b4f630;

// src: GUESS (confidence: low)
struct NetworkOptions_00928370
{
    std::string m_strLANNickName;  // +0x00, src: GUESS (confidence: medium)
    int m_i1c;
    std::string m_str20;
    std::string m_str3c;
    std::string m_str58;
    int m_i74;
    std::string m_str78;
    std::string m_str94;
};
// src: GUESS (confidence: low) [0x00b4f738]
NetworkOptions_00928370 g_kNetworkOptions_00b4f738;

// src: GUESS (confidence: low)
struct Vector3_009289e0
{
    // src: GUESS (confidence: low)
    __forceinline Vector3_009289e0() : m_fX(0.0f), m_fY(0.0f), m_fZ(0.0f) {}
    float m_fX, m_fY, m_fZ;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vertex_009289e0
{
    Vector3_009289e0 m_kPosition;  // src: GUESS (confidence: low)
    Vector3_009289e0 m_kNormal;    // src: GUESS (confidence: low)
    float m_af18[4];
};
// src: GUESS (confidence: low) [0x00b75e18]
Vertex_009289e0 g_akVertices_00b75e18[12];

// src: GUESS (confidence: low)
struct ContextMask_00929c70
{
    // src: GUESS (confidence: low)
    __forceinline ContextMask_00929c70() : m_uiMask(0xffffffff) {}
    unsigned int m_uiMask;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01890308]
ContextMask_00929c70 g_akContextMasks_01890308[2];

// src: GUESS (confidence: low)
struct Matrix_0079c490
{
    float m_aaf[4][4];  // src: GUESS (confidence: low)
};
// src: LIB [0x0080e766]
extern "C" Matrix_0079c490* __stdcall D3DXMatrixInverse(Matrix_0079c490* pkOut, float* pfDeterminant,
                                                        const Matrix_0079c490* pkM);
// src: GUESS (confidence: low) [0x00b27808]
extern Matrix_0079c490 g_kIdentity_0079c490;
// src: GUESS (confidence: low) [0x02c637f0]
extern Matrix_0079c490 g_kWorld_0079c490;
Matrix_0079c490 g_kWorld_0079c490 = *D3DXMatrixInverse(&g_kWorld_0079c490, 0, &g_kIdentity_0079c490);

// src: GUESS (confidence: low) [0x007ac360]
bool SetUpFields_007ac360();
// src: GUESS (confidence: low), 0x02c63858
bool g_bFieldsReady_02c63858 = SetUpFields_007ac360();

// src: GUESS (confidence: low)
struct Item_00935a80
{
    // src: GUESS (confidence: low)
    __forceinline Item_00935a80()
    {
        m_i004 = 10000;
        m_i000 = 0;
        m_i008 = 0;
        m_i32c = -1;
        m_i330 = 0;
        m_b334 = false;
    }
    int m_i000;
    int m_i004;
    int m_i008;
    char m_ac00c[0x320];
    int m_i32c;
    int m_i330;
    bool m_b334;
};
// src: GUESS (confidence: low) [0x02c63e80]
Item_00935a80 g_akItems_02c63e80[64];

// Memory for the contents of buffers.
// src: GUESS (confidence: low)
struct BufferMemory_00935c60
{
    // src: GUESS (confidence: low)
    __forceinline BufferMemory_00935c60() : m_uiUsed(0) {}
    unsigned int m_uiUsed;     // src: GUESS (confidence: low)
    char m_acMemory[0x3000];   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02ea2108]
BufferMemory_00935c60 g_akBufferMemory_02ea2108[2];
