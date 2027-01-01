// c5d-cflags: +/GL -/EHsc
// c5d-review: the exported caller only stands in for the real ones (0x00913660 is one), so the linker picks the calling convention.
// Lets go of a retargeter, and frees it with its last user (granny_retargeter.cpp).

// A retargeter in Granny's tree of them, which is ordered by its two skeletons.
// src: GUESS (confidence: medium)
struct Node_008fecc0
{
    int m_iSource;                // src: GUESS (confidence: medium)
    int m_iTarget;                // src: GUESS (confidence: medium)
    int m_iUnk08;                 // src: GUESS (confidence: low)
    int m_iRefCount;              // src: GUESS (confidence: medium)
    int m_aiUnk10[2];             // src: GUESS (confidence: low)
    unsigned int m_uiRight;       // the right child; the low two bits are the balance, src: GUESS (confidence: medium)
    Node_008fecc0* m_pkLeft;      // src: GUESS (confidence: medium)
};

// "..\\granny_retargeter.cpp"
// src: EXE [0x009ff538]
extern const char g_szFile_009ff538[];
// src: GUESS (confidence: medium) [0x00b44854]
extern void (*g_free_00b44854)(const char* szFile, int iLine, void* pBlock);

// The tree of retargeters: its first and last node.
// src: GUESS (confidence: medium) [0x05f0154c]
extern Node_008fecc0* g_pkFirst_008fe8f0;
// src: GUESS (confidence: medium) [0x05f01550]
extern Node_008fecc0* g_pkLast_008fe8f0;
// src: GUESS (confidence: medium) [0x008fe8f0]
void RemoveFirst_008fe8f0();
// src: GUESS (confidence: medium) [0x008fe850]
void RemoveLast_008fe850();
// src: GUESS (confidence: medium) [0x008fe710]
void Remove_008fe710(const Node_008fecc0* pkKey);

// src: GUESS (confidence: medium) [0x008fecc0]
void ReleaseRetargeter_008fecc0(Node_008fecc0* pkRetargeter)
{
    if (pkRetargeter && --pkRetargeter->m_iRefCount == 0)
    {
        if (g_pkFirst_008fe8f0 == pkRetargeter)
            RemoveFirst_008fe8f0();
        else if (g_pkLast_008fe8f0 == pkRetargeter)
            RemoveLast_008fe850();
        else
            Remove_008fe710(pkRetargeter);
        g_free_00b44854(g_szFile_009ff538, 135, pkRetargeter);
    }
}

// src: GUESS (confidence: low)
__declspec(dllexport) void ReleaseRetargeters_008fecc0(Node_008fecc0** ppkRetargeters, int iCount)
{
    for (int i = 0; i < iCount; ++i)
        ReleaseRetargeter_008fecc0(ppkRetargeters[i]);
}
