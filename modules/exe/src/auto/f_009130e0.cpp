// c5d-review: the exported caller only stands in for the real one, so the compiler picks the calling convention.
// Takes another reference to an animation binding: an unused one first leaves the list of unused ones.

struct Node_008fecc0;
// A counted animation binding in Granny's tree of them; the unused ones are in a list, too.
// src: GUESS (confidence: medium)
struct Binding_00913b00
{
    int m_i00;                    // src: GUESS (confidence: low)
    int m_i04;                    // src: GUESS (confidence: low)
    const char* m_szName;         // src: GUESS (confidence: low)
    const char* m_szDetail;       // src: GUESS (confidence: low)
    int m_i10;                    // src: GUESS (confidence: low)
    int m_i14;                    // src: GUESS (confidence: low)
    int m_i18;                    // src: GUESS (confidence: low)
    Node_008fecc0* m_pkRetargeter; // src: GUESS (confidence: medium)
    int m_aiUnk20[2];             // src: GUESS (confidence: low)
    Binding_00913b00* m_pkLeft;   // src: GUESS (confidence: medium)
    unsigned int m_uiRight;       // the right child; the low two bits are the balance, src: GUESS (confidence: medium)
    int m_iRefCount;              // src: GUESS (confidence: medium)
    Binding_00913b00* m_pkPrev;   // src: GUESS (confidence: medium)
    Binding_00913b00* m_pkNext;   // src: GUESS (confidence: medium)
};


// src: GUESS (confidence: low) [0x06027368]
extern int g_iUsed_00913b00;
// The binding that last came out of the unused list.
// src: GUESS (confidence: low) [0x05f006a8]
extern Binding_00913b00* g_pkLastReused_009130e0;
// The first and the last unused binding.
// src: GUESS (confidence: medium) [0x05f006ac]
extern Binding_00913b00* g_pkFirstUnused_00913b00;
// src: GUESS (confidence: medium) [0x05f006b0]
extern Binding_00913b00* g_pkLastUnused_00913b00;

// src: GUESS (confidence: medium) [0x009130e0]
static void AcquireBinding_009130e0(Binding_00913b00* pkBinding)
{
    if (pkBinding)
    {
        if (pkBinding->m_iRefCount == 0)
        {
            Binding_00913b00* pkPrev = pkBinding->m_pkPrev;
            ++g_iUsed_00913b00;
            Binding_00913b00* pkNext = pkBinding->m_pkNext;
            if (pkPrev)
                pkPrev->m_pkNext = pkNext;
            else
                g_pkFirstUnused_00913b00 = pkNext;
            if (pkNext)
                pkNext->m_pkPrev = pkPrev;
            else
                g_pkLastUnused_00913b00 = pkPrev;
            g_pkLastReused_009130e0 = pkBinding;
        }
        ++pkBinding->m_iRefCount;
    }
}

// src: GUESS (confidence: low)
__declspec(dllexport) void CallAcquire_009130e0(Binding_00913b00** ppkBindings, int iCount)
{
    for (int i = 0; i < iCount; ++i)
        AcquireBinding_009130e0(ppkBindings[i]);
}
