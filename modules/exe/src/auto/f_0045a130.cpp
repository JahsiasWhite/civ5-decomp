// c5d-review: the exported caller only stands in for the real ones (0x00459e00, 0x00516820). Its 8-byte aligned local gives
// the linker a caller with an aligned frame, which the original's stack layout shows. #pragma comment keeps the ordinary
// calling convention.
// c5d-review: two members of the temp heap are declared as globals of their own, as the linker's map doesn't name a member of a
// global that is defined elsewhere, and the references couldn't be checked otherwise.
// Gives a block back: to the temp heap when it lies in there, otherwise to the small-block allocator or the CRT.
#include <malloc.h>

// src: SDK
class TempHeap
{
public:
    // src: SDK [0x00476b30]
    void Release(int iBlock);
    // src: GUESS (confidence: medium)
    __forceinline int Contains(unsigned int uiAddress) const;
};
// The engine's temp heap.
// src: EXE [0x06027810]
extern TempHeap g_kTempHeap_00459e00;
// Its memory, and how much of that there is; members of the temp heap.
// src: SDK [0x06027820]
extern unsigned int g_uiTempHeapHead_06027820;
// src: SDK [0x06027828]
extern unsigned int g_uiTempHeapCapacity_06027828;
__forceinline int TempHeap::Contains(unsigned int uiAddress) const
{
    if (g_uiTempHeapHead_06027820 && uiAddress >= g_uiTempHeapHead_06027820
        && g_uiTempHeapCapacity_06027828 + g_uiTempHeapHead_06027820 > uiAddress)
        return 1;
    return 0;
}
// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);

// src: GUESS (confidence: medium) [0x0045a130]
void Free_00516820(void* pBlock)
{
    if (g_kTempHeap_00459e00.Contains((unsigned int)pBlock))
        g_kTempHeap_00459e00.Release((int)pBlock);
    else if (!TryFreeSmallObject_0045dc20(pBlock))
        _aligned_free(pBlock);
}

// src: GUESS (confidence: low)
__declspec(dllexport) void FreeCaller_0045a130(void* pBlock, void (*pfnUse)(int* piValue))
{
    __declspec(align(8)) int iValue = 0;
    pfnUse(&iValue);
    Free_00516820(pBlock);
    pfnUse(&iValue);
}
#pragma comment(linker, "/include:?Free_00516820@@YAXPAX@Z")
