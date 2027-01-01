// c5d-cflags: +/GL -/EHsc
// Adds up the memory that a copy of a tree of Granny objects takes, without copying anything.

// src: GUESS (confidence: low) [0x00b447c4]
extern void* (__cdecl* g_pfnAlloc_00b447c4)(const char* szFile, int iLine, int iAlignment, unsigned int uiSize);
// src: GUESS (confidence: medium) [0x00b44854]
extern void (*g_pfnFree_0091f2e0)(const char* szFile, int iLine, void* pMemory);
// "granny_pointer_hash.cpp"
// src: EXE [0x00a0ddb8]
extern const char g_szFile_00a0ddb8[];
// The same name again.
// src: EXE [0x00a0ddd4]
extern const char g_szFile_00a0ddd4[];

// src: GUESS (confidence: low)
struct Container_00911c30
{
    void* m_ap00[5];  // src: GUESS (confidence: low)
};
struct Container_00911bc0;
// src: GUESS (confidence: medium) [0x00911c30]
void Init_00911c30(Container_00911c30& kContainer);
// src: GUESS (confidence: medium) [0x00911bc0]
void FreeBlocks_00911bc0(Container_00911bc0& kContainer);

// src: GUESS (confidence: medium)
static __forceinline Container_00911c30* NewPointerHash_00905e60()
{
    Container_00911c30* pkHash = (Container_00911c30*)g_pfnAlloc_00b447c4(g_szFile_00a0ddb8, 57, 4, sizeof(Container_00911c30));
    if (pkHash)
        Init_00911c30(*pkHash);
    return pkHash;
}
// src: GUESS (confidence: medium)
static __forceinline void DeletePointerHash_00905e60(Container_00911c30* pkHash)
{
    if (pkHash)
    {
        FreeBlocks_00911bc0((Container_00911bc0&)*pkHash);
        g_pfnFree_0091f2e0(g_szFile_00a0ddd4, 72, pkHash);
    }
}

// What a walk over a tree of objects has done so far.
// src: GUESS (confidence: medium)
struct CopyState_00905e60
{
    Container_00911c30* m_pkHash;  // the objects already visited, src: GUESS (confidence: medium)
    int m_i04;                     // src: GUESS (confidence: low)
    bool m_b08;                    // src: GUESS (confidence: low)
    bool m_bWrite;                 // src: GUESS (confidence: medium)
    int m_iSize;                   // src: GUESS (confidence: medium)
    char* m_pcTo;                  // src: GUESS (confidence: medium)
};
// Visits an object, and everything it points to, once.
// src: GUESS (confidence: medium) [0x00905c50]
void* CopyObject_00905c50(CopyState_00905e60* pkState, int iUnused, const void* pType, const void* pObject, void* pTo);

// src: GUESS (confidence: medium) [0x00905e60]
int GetTreeSize_00905e60(int iUnused, const void* pType, const void* pObject)
{
    CopyState_00905e60 kState;
    kState.m_pkHash = 0;
    kState.m_i04 = 0;
    kState.m_b08 = true;
    kState.m_bWrite = false;
    kState.m_iSize = 0;
    kState.m_pcTo = 0;
    kState.m_pkHash = NewPointerHash_00905e60();
    CopyObject_00905c50(&kState, iUnused, pType, pObject, 0);
    DeletePointerHash_00905e60(kState.m_pkHash);
    return kState.m_iSize;
}
