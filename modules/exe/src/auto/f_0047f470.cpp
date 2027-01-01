// c5d-review: the exported caller only stands in for the real one (0x00480680), so the linker picks the calling convention.
// Finds the folder an entry of a file system is in, from the folder's number in the entry's flags.
// src: GUESS (confidence: low) [0x0602750c]
extern unsigned int g_uiFolders_0602750c;
// src: GUESS (confidence: low) [0x06013120]
extern const wchar_t* g_aszFolders_06013120[];
struct Entry_004d64e0
{
    // src: GUESS (confidence: low) [0x0047f470]
    const wchar_t* GetFolder_0047f470() const;

    unsigned int m_uiName;  // src: GUESS (confidence: low)
    int m_ai04[2];  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
};

const wchar_t* Entry_004d64e0::GetFolder_0047f470() const
{
    const unsigned int uiFolder = m_uiFlags >> 20;
    if (uiFolder >= g_uiFolders_0602750c)
        return 0;
    return g_aszFolders_06013120[uiFolder];
}

struct Archive_00482cf0;
// src: GUESS (confidence: low)
typedef Archive_00482cf0* (__stdcall *FindArchive_0047f470)(void* pPackage, const wchar_t* szFolder);
// src: GUESS (confidence: low)
struct Owner_0047f470
{
    int m_ai00[13];  // src: GUESS (confidence: low)
    void* m_pPackage;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__declspec(dllexport) bool HasArchive_0047f470(const Entry_004d64e0* pkEntry, Owner_0047f470* pkOwner, FindArchive_0047f470 pfnFind)
{
    void* pPackage = pkOwner->m_pPackage;
    return pPackage && pfnFind(pPackage, pkEntry->GetFolder_0047f470());
}
