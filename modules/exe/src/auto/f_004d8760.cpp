// c5d-cflags: -/EHsc
// The fonts of the input method's editor: makes them again when the device was lost, and drops them when the user
// interface changes.
#include <map>

extern "C" __declspec(dllimport) void __stdcall OutputDebugStringA(const char* szText);  // src: SDK [0x009393f0]
// src: GUESS (confidence: low)
class Surface_004d7fa0
{
public:
    // src: GUESS (confidence: low) [0x004d7fa0]
    void Release();
    // src: GUESS (confidence: low) [0x004d8210]
    void Create(const wchar_t* wszName, int iWidth, int iHeight);

    wchar_t m_awcName[0x100];  // src: GUESS (confidence: low)
    int m_iWidth;              // src: GUESS (confidence: low)
    int m_iHeight;             // src: GUESS (confidence: low)
};
typedef std::map<int, Surface_004d7fa0*> Surfaces_004d8760;  // src: GUESS (confidence: low)

// src: GUESS (confidence: low)
class Owner_004d8800
{
public:
    // src: GUESS (confidence: low) [0x004d8760]
    void OnDeviceReset_004d8760(int iUnused);
    // src: GUESS (confidence: low) [0x004d8920]
    void OnInterface_004d8920(const int* piKind);
    // src: GUESS (confidence: low) [0x004d8800]
    void Clear();

    int m_i00;                    // src: GUESS (confidence: low)
    Surfaces_004d8760 m_kFonts;  // src: GUESS (confidence: low)
};

void Owner_004d8800::OnDeviceReset_004d8760(int)
{
    OutputDebugStringA("FGXIMEFontManager: device reset.\n");
    for (Surfaces_004d8760::iterator it = m_kFonts.begin(); it != m_kFonts.end(); ++it)
    {
        Surface_004d7fa0* pkFont = it->second;
        pkFont->Release();
        pkFont->Create(pkFont->m_awcName, pkFont->m_iWidth, pkFont->m_iHeight);
    }
}

void Owner_004d8800::OnInterface_004d8920(const int* piKind)
{
    if (*piKind == 1 || *piKind == 5)
    {
        OutputDebugStringA("FGXIMEFontManager: update UI.\n");
        Clear();
    }
}
