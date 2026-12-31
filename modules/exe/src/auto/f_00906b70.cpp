// c5d-cflags: -/EHsc -/GL
// Makes a Granny mesh binding, in memory of its own.
// c5d-review: CallNew_00906b70 is a stand-in for the real caller: the original takes two arguments in registers.

// This file's name; the original keeps several copies of it.
// src: GUESS (confidence: low) [0x00a05e64]
extern const char g_szFile_00a05e64[];
// src: GUESS (confidence: low) [0x00b447c4]
extern void* (__cdecl* g_pfnAlloc_00b447c4)(const char* szFile, int iLine, int iAlignment, unsigned int uiSize);
// src: GUESS (confidence: low)
struct Mesh_0091f850;
// src: GUESS (confidence: low)
struct Skeleton_0091f850;
// src: GUESS (confidence: low)
struct MeshBinding_0091f850;
// src: GUESS (confidence: low) [0x00906a90]
unsigned int GetSize_00906a90(const Mesh_0091f850* pkMesh, const Skeleton_0091f850* pkFrom, const Skeleton_0091f850* pkTo);
// src: GUESS (confidence: low) [0x009068d0]
MeshBinding_0091f850* Construct_009068d0(const Mesh_0091f850* pkMesh, const Skeleton_0091f850* pkFrom, const Skeleton_0091f850* pkTo, void* pMemory);

// src: GUESS (confidence: low) [0x00906b70]
static __declspec(noinline) MeshBinding_0091f850* NewMeshBinding_00906b70(const Mesh_0091f850* pkMesh, const Skeleton_0091f850* pkFrom, const Skeleton_0091f850* pkTo)
{
    // c5d-review: never read. The original has an 8-byte aligned frame here with nothing in it, so its
    // code has some aligned local that the compiler dropped; this stands for it.
    __declspec(align(8)) int iUnused = 0;
    return Construct_009068d0(pkMesh, pkFrom, pkTo,
                              g_pfnAlloc_00b447c4(g_szFile_00a05e64, 53, 4, GetSize_00906a90(pkMesh, pkFrom, pkTo)));
}

// src: GUESS (confidence: low)
__declspec(dllexport) MeshBinding_0091f850* CallNew_00906b70(const Mesh_0091f850* pkMesh, const Skeleton_0091f850* pkFrom, const Skeleton_0091f850* pkTo)
{
    return NewMeshBinding_00906b70(pkMesh, pkFrom, pkTo);
}
