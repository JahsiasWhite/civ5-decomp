// c5d-cflags: -/EHsc
// c5d-review: #pragma comment keeps the functions that other files call. That way the helpers are only reached by
// calls and take their arguments in registers, as in the original.
// The windows the game draws into: each has a window of its own inside another one, with a swap chain and a target.
#include "FSmallObjectFree_0045dc20.h"
#include <windows.h>
#include <d3d11.h>
#include <malloc.h>
#include <new>
#include <stdlib.h>
#include <string.h>

// src: SDK [0x0045dbe0]
extern "C" void* FSBAAllocate(size_t uiSize);
// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);
// src: GUESS (confidence: medium) [0x00420320]
LRESULT CALLBACK ForwardToParentWndProc_00420320(HWND hWnd, UINT uMsg, WPARAM wParam, LPARAM lParam);

// src: GUESS (confidence: low) [0x02ea143c]
extern ID3D11Device* g_pDevice_02ea143c;
// The number of samples per pixel.
// src: GUESS (confidence: low) [0x02e96e08]
extern unsigned int g_uiSamples_02e96e08;
// src: GUESS (confidence: low) [0x02ea142c]
extern int g_iWidth_00583610;
// src: GUESS (confidence: low) [0x02ea1428]
extern int g_iHeight_00583610;
// The index that stands for no window.
// src: GUESS (confidence: low) [0x00b48818]
extern int g_iNone_0079ecf0;
// src: GUESS (confidence: low) [0x06027929]
extern bool g_bRegistered_06027929;

// The name of the window class and the title of the windows; the game has the same text twice.
// src: EXE [0x009faa98]
extern const char g_szNexusView_009faa98[];
// src: EXE [0x009faaa4]
extern const char g_szNexusView_009faaa4[];
// An empty text.
// src: EXE [0x009f6062]
extern const char g_szEmpty_009f6062[];

// Only the interface ids are used.
// src: GUESS (confidence: medium)
struct Guid_00827f70
{
    int m_ai[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: medium) [0x00a17408]
extern const Guid_00827f70 g_kDxgiDeviceId_00827f70;
// src: GUESS (confidence: medium) [0x00a173e8]
extern const Guid_00827f70 g_kDxgiFactoryId_00827f70;
// src: GUESS (confidence: medium) [0x00a173f8]
extern const Guid_00827f70 g_kTexture2DId_00827f70;

// src: GUESS (confidence: low)
class Textures_004d5880
{
public:
    // src: GUESS (confidence: low) [0x0082cbe0]
    void Finish(int iTarget);
};
// src: GUESS (confidence: low)
class Queue_008231e0
{
public:
    // src: GUESS (confidence: low) [0x008231e0]
    void ResetItems();
};
// src: GUESS (confidence: low)
class Textures_0044d0f0;
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_0044d0f0* g_pkTextures_0044d0f0;

// One window the game draws into.
// src: GUESS (confidence: low)
struct View_00420450
{
    // src: GUESS (confidence: low) [0x00420870]
    void Open();
    // src: GUESS (confidence: low) [0x004209c0]
    void CreateTarget();
    // src: GUESS (confidence: low)
    __forceinline void Close()
    {
        if (m_pSwapChain)
        {
            m_pTarget->Release();
            m_pTarget = 0;
            m_pSwapChain->Release();
            m_pSwapChain = 0;
            CloseWindow(m_hWindow);
            DestroyWindow(m_hWindow);
        }
    }

    HWND m_hSource;                      // src: GUESS (confidence: low)
    HWND m_hWindow;                      // src: GUESS (confidence: low)
    IDXGISwapChain* m_pSwapChain;        // src: GUESS (confidence: low)
    ID3D11RenderTargetView* m_pTarget;   // src: GUESS (confidence: low)
    D3D11_VIEWPORT m_kViewport;          // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium)
__forceinline void* AllocateAligned(size_t uiSize, size_t uiAlign)
{
    void* pBlock = FSBAAllocate((uiSize + uiAlign - 1) & ~(uiAlign - 1));
    if (pBlock)
        return pBlock;
    return _aligned_malloc(uiSize, uiAlign);
}

// The elements can be copied as plain memory.
// src: GUESS (confidence: medium)
const bool c_bPlain_00420450 = true;

// The list of the windows.
// src: GUESS (confidence: low)
struct ViewList_00420450
{
    // Adds a copy at the end and gives its index.
    // src: GUESS (confidence: low) [0x00420a10]
    unsigned int PushBack(const View_00420450& kView);
    // Makes the room bigger until it is more than uiSize.
    // src: GUESS (confidence: low) [0x00420a70]
    void Grow(unsigned int uiSize);
    // src: GUESS (confidence: low)
    __forceinline View_00420450* Alloc(unsigned int uiCapacity)
    {
        if (uiCapacity > 0)
        {
            View_00420450* pkNew = (View_00420450*)AllocateAligned(uiCapacity * sizeof(View_00420450), 4);
            m_uiCapacity = uiCapacity;
            return pkNew;
        }
        return 0;
    }
    // src: GUESS (confidence: low)
    __forceinline void Free(View_00420450* pkViews, unsigned int)
    {
        if (!TryFreeSmallObject_0045dc20(pkViews))
            _aligned_free(pkViews);
    }

    View_00420450* m_pkViews;    // src: GUESS (confidence: low)
    unsigned int m_uiSize;       // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;   // src: GUESS (confidence: low)
};

// The index of a window in the list.
// src: GUESS (confidence: low)
struct Target_007a9f00
{
    // src: GUESS (confidence: low)
    Target_007a9f00(void* p) : m_p(p) {}
    // src: GUESS (confidence: low)
    Target_007a9f00(const Target_007a9f00& kOther) : m_p(kOther.m_p) {}
    void* m_p;  // src: GUESS (confidence: low)
};

// Passed as a class: the original does not use its place on the stack for anything else.
// src: GUESS (confidence: medium)
struct WindowId_004205b0
{
    unsigned int m_uiIndex;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class WindowList_00420610 : public ViewList_00420450
{
public:
    // Fits a window to the one around it.
    // src: GUESS (confidence: low) [0x00420610]
    void Resize(WindowId_004205b0 kId);
    // Draws what is waiting into a window's target.
    // src: GUESS (confidence: low) [0x004206d0]
    void Draw(WindowId_004205b0 kId);
};
// src: GUESS (confidence: low)
class TargetTable_007a9f00 : public ViewList_00420450
{
public:
    // src: GUESS (confidence: low) [0x00420390]
    ~TargetTable_007a9f00();
    // Finds the window inside another one, or makes it.
    // src: GUESS (confidence: low) [0x00420450]
    Target_007a9f00 Find(HWND hWnd, int iFlags);
    // src: GUESS (confidence: low)
    __forceinline int IndexOf(HWND hWnd)
    {
        for (unsigned int i = 0; i < m_uiSize; ++i)
        {
            if (m_pkViews[i].m_hSource == hWnd)
                return i;
        }
        return g_iNone_0079ecf0;
    }
};

// Makes the render target for the back buffer of a window's swap chain.
void View_00420450::CreateTarget()
{
    ID3D11Texture2D* pBackBuffer = 0;
    m_pSwapChain->GetBuffer(0, (REFIID)g_kTexture2DId_00827f70, (void**)&pBackBuffer);
    g_pDevice_02ea143c->CreateRenderTargetView(pBackBuffer, 0, &m_pTarget);
    if (pBackBuffer != 0)
        pBackBuffer->Release();
}

void View_00420450::Open()
{
    RECT kRect;
    GetClientRect(m_hSource, &kRect);
    unsigned int uiWidth = abs(kRect.right - kRect.left);
    unsigned int uiHeight = abs(kRect.bottom - kRect.top);
    DXGI_SWAP_CHAIN_DESC kDesc;
    memset(&kDesc, 0, sizeof(kDesc));
    kDesc.BufferCount = 1;
    kDesc.BufferDesc.Width = uiWidth;
    kDesc.BufferDesc.Height = uiHeight;
    kDesc.BufferDesc.Scaling = DXGI_MODE_SCALING_UNSPECIFIED;
    kDesc.BufferDesc.Format = DXGI_FORMAT_R8G8B8A8_UNORM;
    kDesc.BufferDesc.RefreshRate.Numerator = 60;
    kDesc.BufferDesc.RefreshRate.Denominator = 1;
    kDesc.BufferUsage = DXGI_USAGE_RENDER_TARGET_OUTPUT;
    kDesc.OutputWindow = m_hWindow;
    kDesc.SampleDesc.Count = g_uiSamples_02e96e08;
    kDesc.SampleDesc.Quality = 0;
    kDesc.Windowed = TRUE;
    IDXGIDevice* pDevice;
    g_pDevice_02ea143c->QueryInterface((REFIID)g_kDxgiDeviceId_00827f70, (void**)&pDevice);
    IDXGIAdapter* pAdapter;
    pDevice->GetAdapter(&pAdapter);
    IDXGIFactory* pFactory;
    pAdapter->GetParent((REFIID)g_kDxgiFactoryId_00827f70, (void**)&pFactory);
    pFactory->CreateSwapChain(g_pDevice_02ea143c, &kDesc, &m_pSwapChain);
    CreateTarget();
    m_kViewport.Width = (float)uiWidth;
    m_kViewport.Height = (float)uiHeight;
    m_kViewport.MinDepth = 0.0f;
    m_kViewport.MaxDepth = 1.0f;
    m_kViewport.TopLeftX = 0.0f;
    m_kViewport.TopLeftY = 0.0f;
}

void ViewList_00420450::Grow(unsigned int uiSize)
{
    unsigned int uiOld = m_uiCapacity;
    if (m_uiCapacity == 0)
        m_uiCapacity = 1;
    while (uiSize >= m_uiCapacity)
    {
        unsigned int uiDouble = m_uiCapacity * 2;
        if (uiDouble < m_uiCapacity)
        {
            m_uiCapacity = uiSize;
            break;
        }
        m_uiCapacity = uiDouble;
    }
    View_00420450* pkNew = Alloc(m_uiCapacity);
    if (pkNew)
    {
        if (c_bPlain_00420450)
            memcpy(pkNew, m_pkViews, sizeof(View_00420450) * m_uiSize);
        else
        {
            for (unsigned int i = 0; i < m_uiSize; ++i)
                new (&pkNew[i]) View_00420450(m_pkViews[i]);
        }
        Free(m_pkViews, m_uiSize);
        m_pkViews = pkNew;
    }
    else
        m_uiCapacity = uiOld;
}

unsigned int ViewList_00420450::PushBack(const View_00420450& kView)
{
    if (m_uiSize == m_uiCapacity)
        Grow(m_uiCapacity);
    new (&m_pkViews[m_uiSize]) View_00420450(kView);
    return m_uiSize++;
}

// src: GUESS (confidence: low)
static __forceinline void FreeInline_00420390(void* pBlock)
{
    if (!TryFreeForced_0045dc20(pBlock))
        _aligned_free(pBlock);
}

TargetTable_007a9f00::~TargetTable_007a9f00()
{
    const unsigned int uiCount = m_uiSize;
    for (unsigned int i = 0; i < uiCount; ++i)
        m_pkViews[i].Close();
    FreeInline_00420390(m_pkViews);
}

Target_007a9f00 TargetTable_007a9f00::Find(HWND hWnd, int iFlags)
{
    int iFound = IndexOf(hWnd);
    if (iFound != g_iNone_0079ecf0)
        return Target_007a9f00((void*)iFound);
    unsigned int uiNew = PushBack(View_00420450());
    View_00420450& kView = m_pkViews[m_uiSize - 1];
    kView.m_hSource = hWnd;
    if (!g_bRegistered_06027929)
    {
        WNDCLASSEXA kClass;
        memset(&kClass, 0, sizeof(kClass));
        kClass.cbSize = sizeof(kClass);
        kClass.style = CS_VREDRAW | CS_HREDRAW | CS_DBLCLKS | CS_OWNDC;
        kClass.lpfnWndProc = ForwardToParentWndProc_00420320;
        kClass.hbrBackground = (HBRUSH)GetStockObject(BLACK_BRUSH);
        kClass.lpszClassName = g_szNexusView_009faa98;
        RegisterClassExA(&kClass);
        g_bRegistered_06027929 = true;
    }
    RECT kRect;
    GetClientRect(hWnd, &kRect);
    const int iHeight = kRect.bottom - kRect.top;
    const int iWidth = kRect.right - kRect.left;
    kView.m_hWindow = CreateWindowExA(0, g_szNexusView_009faaa4, g_szEmpty_009f6062, 0, 0, 0, abs(iWidth),
                                      abs(iHeight), 0, 0, 0, 0);
    kView.Open();
    SetWindowLongA(kView.m_hWindow, GWL_STYLE, WS_CHILD);
    SetParent(kView.m_hWindow, hWnd);
    ShowWindow(kView.m_hWindow, SW_SHOW);
    return Target_007a9f00((void*)uiNew);
}

void WindowList_00420610::Resize(WindowId_004205b0 kId)
{
    if (kId.m_uiIndex >= m_uiSize)
        return;
    View_00420450& kView = m_pkViews[kId.m_uiIndex];
    RECT kRect;
    GetClientRect(kView.m_hSource, &kRect);
    unsigned int uiWidth = abs(kRect.right - kRect.left);
    unsigned int uiHeight = abs(kRect.bottom - kRect.top);
    SetWindowPos(kView.m_hWindow, 0, 0, 0, uiWidth, uiHeight, SWP_NOMOVE | SWP_NOOWNERZORDER);
    kView.m_pTarget->Release();
    kView.m_pSwapChain->ResizeBuffers(1, uiWidth, uiHeight, DXGI_FORMAT_R8G8B8A8_UNORM, 0);
    kView.CreateTarget();
    kView.m_kViewport.Width = (float)uiWidth;
    kView.m_kViewport.Height = (float)uiHeight;
}

void WindowList_00420610::Draw(WindowId_004205b0 kId)
{
    if (kId.m_uiIndex >= m_uiSize)
    {
        ((Queue_008231e0*)g_pkTextures_0044d0f0)->ResetItems();
        return;
    }
    View_00420450& kView = m_pkViews[kId.m_uiIndex];
    if (!IsWindow(kView.m_hSource))
    {
        ((Queue_008231e0*)g_pkTextures_0044d0f0)->ResetItems();
        return;
    }
    int iOldWidth = g_iWidth_00583610;
    int iOldHeight = g_iHeight_00583610;
    g_iWidth_00583610 = (unsigned int)kView.m_kViewport.Width;
    g_iHeight_00583610 = (unsigned int)kView.m_kViewport.Height;
    ((Textures_004d5880*)g_pkTextures_0044d0f0)->Finish((int)&kView.m_pTarget);
    g_iWidth_00583610 = iOldWidth;
    g_iHeight_00583610 = iOldHeight;
}

#pragma comment(linker, "/include:?Find@TargetTable_007a9f00@@QAE?AUTarget_007a9f00@@PAUHWND__@@H@Z")
#pragma comment(linker, "/include:?Resize@WindowList_00420610@@QAEXUWindowId_004205b0@@@Z")
