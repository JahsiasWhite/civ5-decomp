// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE +/GS-
// Draws the interface for a frame: gives the shaders the cameras, then goes through the popups, what is dragged, the modal
// controls, the root and the mouse's picture. Each puts what it draws in the queues, which are sent off at the end.
// c5d-review: IsAdvisorsPicture and GetFileName are copies of f_0067dd60.cpp's, as the original passes them their
// argument in a register, which the compiler only does for functions of the same file.
#include <math.h>
#include "FStringW.h"

// src: GUESS (confidence: low)
struct Vec2_00682d80
{
    float x;
    float y;
};
// src: GUESS (confidence: low)
struct Vec3_00682d80
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_00682d80() : x(0.0f), y(0.0f), z(0.0f) {}
    // src: GUESS (confidence: low)
    __forceinline Vec3_00682d80(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    // src: GUESS (confidence: low)
    __forceinline Vec3_00682d80 operator-() const { return Vec3_00682d80(-x, -y, -z); }
    // src: GUESS (confidence: low)
    __forceinline Vec3_00682d80(const Vec3_00682d80& k) : x(k.x), y(k.y), z(k.z) {}
    // src: GUESS (confidence: low)
    __forceinline float Length() const
    {
        float f = x * x;
        f += z * z;
        f += y * y;
        return sqrtf(f);
    }
    // src: GUESS (confidence: low)
    __forceinline void Normalise()
    {
        const float fLength = Length();
        const float fScale = 1.0f / fLength;
        x *= fScale;
        y *= fScale;
        z *= fScale;
    }
    float x;
    float y;
    float z;
};
// src: GUESS (confidence: low)
struct Color_00682d80
{
    // src: GUESS (confidence: low)
    __forceinline Color_00682d80(const Color_00682d80& k) : r(k.r), g(k.g), b(k.b), a(k.a) {}
    // src: GUESS (confidence: low)
    __forceinline Color_00682d80(float fR, float fG, float fB, float fA) : r(fR), g(fG), b(fB), a(fA) {}
    float r;
    float g;
    float b;
    float a;
};
// src: GUESS (confidence: low)
struct Matrix_00682d80
{
    // src: GUESS (confidence: low)
    __forceinline void SetIdentity()
    {
        m_aaf[0][1] = m_aaf[0][2] = m_aaf[0][3] = m_aaf[1][0] = m_aaf[1][2] = m_aaf[1][3] = m_aaf[2][0] = m_aaf[2][1] = m_aaf[2][3] =
            m_aaf[3][0] = m_aaf[3][1] = m_aaf[3][2] = 0.0f;
        m_aaf[0][0] = m_aaf[1][1] = m_aaf[2][2] = m_aaf[3][3] = 1.0f;
    }
    float m_aaf[4][4];
};
extern "C" Matrix_00682d80* __stdcall D3DXMatrixMultiply(Matrix_00682d80* pkResult, const Matrix_00682d80* pkFirst, const Matrix_00682d80* pkSecond);
extern "C" Matrix_00682d80* __stdcall D3DXMatrixInverse(Matrix_00682d80* pkResult, float* pfDeterminant, const Matrix_00682d80* pkMatrix);
extern "C" Vec3_00682d80* __stdcall D3DXVec3TransformNormal(Vec3_00682d80* pkResult, const Vec3_00682d80* pkVector, const Matrix_00682d80* pkMatrix);

// What the shaders get for a camera.
// src: GUESS (confidence: medium)
struct CameraNumbers_00682d80
{
    Matrix_00682d80 m_kWorld;       // +0x00, the interface's own matrix
    Matrix_00682d80 m_kProjection;  // +0x40
    Matrix_00682d80 m_kView;        // +0x80
    Vec3_00682d80 m_kRight;         // +0xc0
    int m_iCC;
    Vec3_00682d80 m_kForward;       // +0xd0
    int m_iDC;
    float m_fTime;                  // +0xe0
};
// src: GUESS (confidence: low)
class Constants_00682d80
{
public:
    // src: GUESS (confidence: low) [0x007e1430]
    CameraNumbers_00682d80* LockCamera(int iMode);
    // src: GUESS (confidence: low) [0x007e1600]
    Matrix_00682d80* LockMatrix(int iMode);
    // src: GUESS (confidence: low) [0x0084d8c0]
    void Unlock(int iMode);
};
// src: GUESS (confidence: low)
struct Shader_00682d80
{
    int m_ai00[4];
    Constants_00682d80* m_pkConstants;  // +0x10
};
// src: GUESS (confidence: low) [0x006a56c0]
void SetGridCamera_00682d80(const Vec3_00682d80& kRight, const Vec3_00682d80& kForward);

// src: GUESS (confidence: low)
class VertexBuffers_00682d80
{
public:
    // src: GUESS (confidence: low) [0x00821ba0]
    void* Lock(int iBuffer, int iMode);
    // src: GUESS (confidence: low) [0x00824dc0]
    void Unlock(int iBuffer, int iFirst, int iUsed);
};
// src: GUESS (confidence: low)
class Queue_00682d80
{
public:
    // src: GUESS (confidence: low) [0x00833720]
    unsigned int BeginBatch(int hTarget, unsigned int uiPass, unsigned int uiState, unsigned int uiFlags, const char* szName, Color_00682d80 kColor,
                            float fDepth, bool b1, bool b2, unsigned int uiLast);
    // src: GUESS (confidence: low) [0x00833ba0]
    int Commit();
    // src: GUESS (confidence: low) [0x008334c0]
    void Enqueue(unsigned int uiBatch);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern VertexBuffers_00682d80* g_pkBuffers_00682d80;
// src: GUESS (confidence: low) [0x02ea20f8]
extern int g_iHardwareCursor_00682d80;
// src: GUESS (confidence: low) [0x00c268c0]
extern Matrix_00682d80 g_kWorldView_00682d80;
// src: GUESS (confidence: low) [0x00c26880]
extern Matrix_00682d80 g_kWorldProjection_00682d80;
// src: GUESS (confidence: medium) [0x00b30fd0]
extern const Vec3_00682d80 g_kRight_00682d80;
// src: GUESS (confidence: medium) [0x00b30fdc]
extern const Vec3_00682d80 g_kForward_00682d80;
// src: GUESS (confidence: low) [0x0189151c]
extern float g_fTime_00682d80;
// src: GUESS (confidence: low) [0x05de5d70]
extern Vec2_00682d80 g_kPoint_00682d80;
// src: GUESS (confidence: low) [0x02c5d52c]
extern Vec2_00682d80 g_kCursorPoint_00682d80;

// src: EXE [0x00971e90]
extern const char g_szUI_00971e90[];
// src: EXE [0x00971e94]
extern const char g_szUI_00971e94[];
// src: EXE [0x00971e98]
extern const char g_szUI_00971e98[];

// src: GUESS (confidence: low)
class Control_00682d80
{
public:
    virtual void V00();
    virtual void V04();
    virtual void V08();
    virtual void V0c();
    virtual void V10();
    virtual void V14();
    // src: GUESS (confidence: medium)
    virtual void Draw(int hTarget, const Vec2_00682d80& kOffset, const float& fAlpha, const float& fScale, const float& fDepth);
    virtual void V1c();
    virtual void V20();
    virtual void V24();
    virtual void V28();
    virtual void V2c();
    virtual void V30();
    virtual void V34();
    virtual void V38();
    virtual void V3c();
    virtual void V40();
    virtual void V44();
    virtual int GetType();
    // src: GUESS (confidence: low)
    __forceinline bool IsModal() const { return ((m_uiFlags >> 19) & 1) != 0; }

    int m_ai04[15];
    unsigned int m_uiFlags;  // +0x40
};
// The mouse's picture, which can stand in the world.
// src: GUESS (confidence: low)
class Cursor_00682d80 : public Control_00682d80
{
public:
    // src: GUESS (confidence: low)
    __forceinline float GetScale() const { return m_fScale; }
    // src: GUESS (confidence: low)
    __forceinline float GetDepth() const { return m_fDepth; }

    int m_ai44[16];
    float m_fScale;  // +0x84
    float m_fDepth;  // +0x88
};
// src: GUESS (confidence: low)
struct ControlNode_00682d80
{
    ControlNode_00682d80* m_pkNext;
    ControlNode_00682d80* m_pkPrevious;
    Control_00682d80* m_pkControl;
};
// src: GUESS (confidence: low)
struct ControlList_00682d80
{
    int m_iAllocator;
    ControlNode_00682d80* m_pkHead;
    unsigned int m_uiSize;
};
// src: LIB
extern "C" __declspec(dllimport) int __cdecl _wcsicmp(const wchar_t* szFirst, const wchar_t* szSecond);
// src: GUESS (confidence: low)
struct InitData_0067e2b0;
// src: GUESS (confidence: low) [0x004605d0]
InitData_0067e2b0* GetInitData_0067e2b0();
// src: GUESS (confidence: low)
class String_00682d80
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_00682d80() { m_pszData = (wchar_t*)((char*)GetInitData_0067e2b0() + 0x0c); }
    // src: GUESS (confidence: low) [0x004442d0]
    ~String_00682d80();
    // src: GUESS (confidence: low) [0x00460f80]
    int ReverseFind(wchar_t ch, int iEnd) const;
    // src: GUESS (confidence: low) [0x004606f0]
    void CopyPart(String_00682d80& strTo, int iStart, int iCount) const;
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const FStringW::Header*)m_pszData - 1)->m_iLength; }
    // src: GUESS (confidence: low)
    __forceinline void GetRight(int iCount, String_00682d80& strTo) const { CopyPart(strTo, GetLength() - iCount, iCount); }
    // src: GUESS (confidence: low)
    __forceinline void GetFrom(const int& iStart, String_00682d80& strTo) const
    {
        const int iFirst = iStart > 0 ? iStart : 0;
        GetRight(GetLength() - iFirst, strTo);
    }

    wchar_t* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Picture_00682d80 : public Control_00682d80
{
public:
    int m_ai44[28];
    String_00682d80 m_strPath;  // +0xb4, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Settings_00682d80
{
    char m_ac000[0x27c];    // src: GUESS (confidence: low)
    bool m_bShowAdvisors;   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Game_00682d80
{
    char m_ac000[0x758];
    int m_iView;  // +0x758, 2 is the strategic view
};
// src: GUESS (confidence: low)
struct State_00682d80
{
    int m_ai00[3];
    int m_iKind;  // +0x0c
};
// src: GUESS (confidence: low)
struct EngineOwner_00682d80
{
    char m_ac00[0xc0];
    Game_00682d80* m_pkGame;          // +0xc0, src: GUESS (confidence: low)
    char m_acc4[0x0c];
    Settings_00682d80* m_pkSettings;  // src: GUESS (confidence: low)
    char m_acd4[0x6f0 - 0xd4];
    State_00682d80* m_pkState;        // +0x6f0, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_00682d80* g_pEngineOwner_00682d80;

// The part of a path after its last slash of either kind. It's here so that the linker can see it: it takes the path in a
// register.
// src: GUESS (confidence: low) [0x0067d130]
static __declspec(noinline) void GetFileName_00682d80(const String_00682d80& strPath, String_00682d80& strName)
{
    const int iSlash = strPath.ReverseFind(L'/', -1);
    const int iBackslash = strPath.ReverseFind(L'\\', -1);
    strPath.GetFrom((iSlash > iBackslash ? iSlash : iBackslash) + 1, strName);
}

// src: GUESS (confidence: low) [0x0067dd60]
static __declspec(noinline) bool IsAdvisorsPicture_00682d80(Control_00682d80* pkControl)
{
    if (pkControl->GetType() == 8 && g_pEngineOwner_00682d80->m_pkSettings->m_bShowAdvisors)
    {
        String_00682d80 strName;
        FStringFixedBufferW<256> kRoom((FStringW&)strName);
        GetFileName_00682d80(((Picture_00682d80*)pkControl)->m_strPath, strName);
        if (_wcsicmp(strName.m_pszData, L"Advisors") == 0)
            return true;
    }
    return false;
}


// src: GUESS (confidence: medium)
class UIManager_00682d80
{
public:
    // src: GUESS (confidence: medium) [0x00682d80]
    void Draw(int hTarget);
    // Finds out whether the mouse's picture stands in the world, and puts it there.
    // src: GUESS (confidence: low) [0x00682ba0]
    void PlaceCursor();

    int m_ai0000[10];
    Control_00682d80 m_kRoot;                   // +0x0028
    char m_ac006c[0x5e8 - 0x6c];
    Shader_00682d80* m_pkShader;                // +0x05e8
    Shader_00682d80* m_pkWorldShader;           // +0x05ec
    Shader_00682d80* m_pkMatrixShader;          // +0x05f0
    Matrix_00682d80 m_kScreen;                  // +0x05f4
    char m_ac0634[0x6d8 - 0x634];
    float m_fTime;                              // +0x06d8
    char m_ac06dc[0x6f0 - 0x6dc];
    Queue_00682d80* m_pkQueue;                  // +0x06f0, the one that controls draw in
    Queue_00682d80* m_pkCursorQueue;            // +0x06f4
    Queue_00682d80* m_pkScreenQueue;            // +0x06f8
    char m_ac06fc[0x9680 - 0x6fc];
    Cursor_00682d80* m_pkCursor;                // +0x9680
    Control_00682d80* m_pkTip;                  // +0x9684
    bool m_bCursorInWorld;                      // +0x9688
    char m_ac9689[0x96fc - 0x9689];
    ControlList_00682d80 m_kPopups;             // +0x96fc
    ControlList_00682d80 m_kModals;             // +0x9708
    char m_ac9714[0x97b0 - 0x9714];
    Control_00682d80** m_ppkDragged;            // +0x97b0
    Control_00682d80* m_pkFocus;                // +0x97b4
    int m_iVertexBuffer;                        // +0x97b8
    int m_i97bc;
    void* m_pvVertices;                         // +0x97c0
    int m_iVerticesUsed;                        // +0x97c4
    char m_ac97c8[0x9804 - 0x97c8];
    Control_00682d80* m_pkStateScreen;          // +0x9804
};
// src: GUESS (confidence: medium) [0x02c5941c]
extern UIManager_00682d80* g_pkUIManager_00682d80;

void UIManager_00682d80::Draw(int hTarget)
{
    PlaceCursor();
    m_pvVertices = g_pkBuffers_00682d80->Lock(m_iVertexBuffer, 0);
    m_iVerticesUsed = 0;

    Matrix_00682d80 kWorld;
    D3DXMatrixMultiply(&kWorld, &g_kWorldView_00682d80, &g_kWorldProjection_00682d80);
    Matrix_00682d80 kInverse;
    D3DXMatrixInverse(&kInverse, 0, &kWorld);
    Vec3_00682d80 kRight;
    Vec3_00682d80 kForward;
    D3DXVec3TransformNormal(&kRight, &g_kRight_00682d80, &kInverse);
    D3DXVec3TransformNormal(&kForward, &g_kForward_00682d80, &kInverse);
    kRight.Normalise();
    kForward.Normalise();

    CameraNumbers_00682d80* pkNumbers = m_pkShader->m_pkConstants->LockCamera(0);
    pkNumbers->m_kWorld = m_kScreen;
    if (g_pEngineOwner_00682d80->m_pkGame && g_pEngineOwner_00682d80->m_pkGame->m_iView == 2)
    {
        pkNumbers->m_kRight = g_kRight_00682d80;
        pkNumbers->m_kForward = -g_kForward_00682d80;
        pkNumbers->m_fTime = g_fTime_00682d80 * 0.6f;
        pkNumbers->m_kView.SetIdentity();
        pkNumbers->m_kProjection = m_kScreen;
    }
    else
    {
        pkNumbers->m_kRight = kRight;
        pkNumbers->m_kForward = kForward;
        pkNumbers->m_fTime = m_fTime;
        pkNumbers->m_kView = g_kWorldView_00682d80;
        pkNumbers->m_kProjection = g_kWorldProjection_00682d80;
    }
    m_pkShader->m_pkConstants->Unlock(0);

    pkNumbers = m_pkWorldShader->m_pkConstants->LockCamera(0);
    pkNumbers->m_fTime = m_fTime;
    pkNumbers->m_kWorld = m_kScreen;
    pkNumbers->m_kProjection = g_kWorldProjection_00682d80;
    pkNumbers->m_kView = g_kWorldView_00682d80;
    pkNumbers->m_kRight = kRight;
    pkNumbers->m_kForward = kForward;
    m_pkWorldShader->m_pkConstants->Unlock(0);

    Matrix_00682d80* pkMatrix = m_pkMatrixShader->m_pkConstants->LockMatrix(0);
    *pkMatrix = m_kScreen;
    m_pkMatrixShader->m_pkConstants->Unlock(0);
    SetGridCamera_00682d80(kRight, kForward);

    if (g_iHardwareCursor_00682d80)
    {
        unsigned int uiCursorBatch = g_pkUIManager_00682d80->m_pkCursorQueue->BeginBatch(hTarget, 8, 9, 0, g_szUI_00971e90, Color_00682d80(0.0f, 0.0f, 0.0f, 0.0f), 1.0f, false, false, 0);
        unsigned int uiScreenBatch = g_pkUIManager_00682d80->m_pkScreenQueue->BeginBatch(hTarget, 8, 9, 0, g_szUI_00971e94, Color_00682d80(0.0f, 0.0f, 0.0f, 0.0f), 1.0f, false, false, 0);
        State_00682d80* pkState = g_pEngineOwner_00682d80->m_pkState;
        if (pkState && pkState->m_iKind == 9 && m_pkStateScreen)
            m_pkStateScreen->Draw(hTarget, g_kPoint_00682d80, 1.0f, 1.0f, 0.0f);
        for (ControlNode_00682d80 *pk = m_kPopups.m_pkHead->m_pkNext, *pkEnd = m_kPopups.m_pkHead; pk != pkEnd; pk = pk->m_pkNext)
        {
            Control_00682d80* pkPopup = pk->m_pkControl;
            if (pkPopup && !(pkPopup->m_uiFlags & 2))
                pkPopup->Draw(hTarget, g_kPoint_00682d80, 1.0f, 1.0f, 0.0f);
        }
        if (m_ppkDragged)
            (*m_ppkDragged)->Draw(hTarget, g_kPoint_00682d80, 1.0f, 1.0f, 0.0f);
        if (m_kModals.m_uiSize > 0)
        {
            for (ControlNode_00682d80 *pk = m_kModals.m_pkHead->m_pkNext, *pkEnd = m_kModals.m_pkHead; pk != pkEnd; pk = pk->m_pkNext)
            {
                Control_00682d80* pkModal = pk->m_pkControl;
                if (pkModal->IsModal() && !IsAdvisorsPicture_00682d80(pkModal))
                    pkModal->Draw(hTarget, g_kPoint_00682d80, 1.0f, 1.0f, 0.0f);
            }
        }
        if (m_bCursorInWorld)
            g_pkUIManager_00682d80->m_pkQueue = m_pkCursorQueue;
        if (m_bCursorInWorld)
            m_kRoot.Draw(hTarget, g_kPoint_00682d80, 1.0f, m_pkCursor->GetScale(), m_pkCursor->GetDepth());
        else
            m_kRoot.Draw(hTarget, g_kPoint_00682d80, 1.0f, 1.0f, 0.0f);
        if (m_bCursorInWorld)
            m_pkCursor->Draw(hTarget, g_kCursorPoint_00682d80, 1.0f, 1.0f, 0.0f);
        g_pkUIManager_00682d80->m_pkQueue = g_pkUIManager_00682d80->m_pkScreenQueue;
        g_pkBuffers_00682d80->Unlock(m_iVertexBuffer, 0, m_iVerticesUsed);
        g_pkUIManager_00682d80->m_pkCursorQueue->Commit();
        g_pkUIManager_00682d80->m_pkScreenQueue->Commit();
        m_pkCursorQueue->Enqueue(uiCursorBatch);
        m_pkScreenQueue->Enqueue(uiScreenBatch);
    }
    else
    {
        unsigned int uiBatch = g_pkUIManager_00682d80->m_pkQueue->BeginBatch(hTarget, 8, 9, 0, g_szUI_00971e98, Color_00682d80(0.0f, 0.0f, 0.0f, 0.0f), 1.0f, false, false, 0);
        State_00682d80* pkState = g_pEngineOwner_00682d80->m_pkState;
        if (pkState && pkState->m_iKind == 9 && m_pkStateScreen)
            m_pkStateScreen->Draw(hTarget, g_kPoint_00682d80, 1.0f, 1.0f, 0.0f);
        for (ControlNode_00682d80 *pk = m_kPopups.m_pkHead->m_pkNext, *pkEnd = m_kPopups.m_pkHead; pk != pkEnd; pk = pk->m_pkNext)
        {
            Control_00682d80* pkPopup = pk->m_pkControl;
            if (pkPopup && !(pkPopup->m_uiFlags & 2))
                pkPopup->Draw(hTarget, g_kPoint_00682d80, 1.0f, 1.0f, 0.0f);
        }
        if (m_ppkDragged)
            (*m_ppkDragged)->Draw(hTarget, g_kPoint_00682d80, 1.0f, 1.0f, 0.0f);
        if (m_kModals.m_uiSize > 0)
        {
            for (ControlNode_00682d80 *pk = m_kModals.m_pkHead->m_pkNext, *pkEnd = m_kModals.m_pkHead; pk != pkEnd; pk = pk->m_pkNext)
            {
                Control_00682d80* pkModal = pk->m_pkControl;
                if (pkModal->IsModal() && !IsAdvisorsPicture_00682d80(pkModal))
                    pkModal->Draw(hTarget, g_kPoint_00682d80, 1.0f, 1.0f, 0.0f);
            }
        }
        m_kRoot.Draw(hTarget, g_kPoint_00682d80, 1.0f, 1.0f, 0.0f);
        g_pkBuffers_00682d80->Unlock(m_iVertexBuffer, 0, m_iVerticesUsed);
        g_pkUIManager_00682d80->m_pkQueue->Commit();
        m_pkQueue->Enqueue(uiBatch);
    }
}
