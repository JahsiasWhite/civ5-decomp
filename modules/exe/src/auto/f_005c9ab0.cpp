// c5d-cflags: -/EHsc -/GL
// c5d-review: __declspec(noalias) on AddPart stands in for what the whole-program build knew by itself: the call keeps no
// pointer to the list that it fills.
#include <string.h>
// Adds the parts of a model that the shader knows to the list of things to draw, each with its place in the world.
// src: GUESS (confidence: low)
struct Matrix_005c9ab0
{
    // src: GUESS (confidence: low)
    Matrix_005c9ab0() {}
    float m_af[16];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
extern "C" Matrix_005c9ab0* __stdcall D3DXMatrixMultiply(Matrix_005c9ab0* pkOut, const Matrix_005c9ab0* pkA,
                                                         const Matrix_005c9ab0* pkB);
// src: GUESS (confidence: low)
inline Matrix_005c9ab0 operator*(const Matrix_005c9ab0& kA, const Matrix_005c9ab0& kB)
{
    Matrix_005c9ab0 kResult;
    D3DXMatrixMultiply(&kResult, &kA, &kB);
    {
        return kResult;
    }
}
// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);
// src: GUESS (confidence: low)
class TempHeap;
// src: SDK [0x004769c0]
extern "C" TempHeap* GetTempHeap();
// src: GUESS (confidence: low)
struct MemoryRange_00829ca0
{
    // src: GUESS (confidence: low) [0x00476b80]
    int Contains(unsigned int addr) const;
};
// src: GUESS (confidence: low)
struct LockState_00829c50
{
    // src: GUESS (confidence: low) [0x00476b30]
    void Release(int iAddr);
};
// A growing array that takes its memory from the temporary heap while there's room.
// src: GUESS (confidence: low)
struct Array_005c9ab0
{
    // src: GUESS (confidence: low)
    __forceinline Array_005c9ab0() { m_uiSize = 0; m_uiMaximum = 0; m_pkData = 0; }
    // src: GUESS (confidence: low)
    __forceinline ~Array_005c9ab0() { Free(m_pkData); }
    // src: GUESS (confidence: low)
    static __forceinline void Free(void* pBlock)
    {
        TempHeap* pHeap = GetTempHeap();
        if (reinterpret_cast<MemoryRange_00829ca0*>(pHeap)->Contains((unsigned int)pBlock))
            reinterpret_cast<LockState_00829c50*>(pHeap)->Release((int)pBlock);
        else
            FireFreeAligned(pBlock);
    }
    void* m_pkData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMaximum;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part_005c9ab0
{
    Matrix_005c9ab0 m_kPlace;  // src: GUESS (confidence: low)
    unsigned int m_uiMaterial;  // src: GUESS (confidence: low)
};
typedef unsigned char Passes_005c9ab0;
// src: GUESS (confidence: low)
class Class_0066d1d0
{
public:
    // src: GUESS (confidence: low) [0x005c7450]
    char* GetOffset();
    int m_ai000[4];  // src: GUESS (confidence: low)
    int m_i010;  // src: GUESS (confidence: low)
    int m_ai014[2];  // src: GUESS (confidence: low)
    int m_i01c;  // src: GUESS (confidence: low)
    int m_ai020[2];  // src: GUESS (confidence: low)
    unsigned char m_ucKind : 2;  // src: GUESS (confidence: low)
    unsigned char m_ucPasses : 4;  // src: GUESS (confidence: low)
    unsigned char m_ucUnknown : 2;  // src: GUESS (confidence: low)
    int m_i02c;  // src: GUESS (confidence: low)
    Part_005c9ab0 m_akParts[16];  // src: GUESS (confidence: low)
    int m_ai470[2];  // src: GUESS (confidence: low)
    unsigned int m_uiParts;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Shader_005c9ab0
{
    char m_ac0000[0x1740];  // src: GUESS (confidence: low)
    unsigned int m_uiMaterials;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct State_005c9ab0;
// src: GUESS (confidence: low) [0x00b9c084]
extern State_005c9ab0 g_kState_00b9c084;
// src: GUESS (confidence: low) [0x005c9240]
__declspec(noalias) void AddPart_005c9240(Shader_005c9ab0* pkShader, unsigned int uiMaterial, char* pcOffset,
                                          int iUnknown, int* piSort,
                      const Matrix_005c9ab0* pkPlace, Passes_005c9ab0 kPasses, State_005c9ab0* pkState,
                          Array_005c9ab0* pkList);
// src: GUESS (confidence: low) [0x005c9ab0]
void AddParts_005c9ab0(Class_0066d1d0* pkModel, Shader_005c9ab0* pkShader, const Matrix_005c9ab0* pkWorld)
{
    Array_005c9ab0 kList;
    int& iSort = pkModel->m_i010;
    iSort = 0;
    for (unsigned int i = 0; i < pkModel->m_uiParts; ++i)
    {
        if (!(pkModel->m_akParts[i].m_uiMaterial < pkShader->m_uiMaterials))
            continue;
        Matrix_005c9ab0 kPlace;
        kPlace = pkModel->m_akParts[i].m_kPlace * *pkWorld;
        const Passes_005c9ab0 kPasses = pkModel->m_ucPasses;
        const int iUnknown = pkModel->m_i01c;
        AddPart_005c9240(pkShader, pkModel->m_akParts[i].m_uiMaterial, pkModel->GetOffset(), iUnknown, &iSort, &kPlace,
                         kPasses, &g_kState_00b9c084, &kList);
    }
}
