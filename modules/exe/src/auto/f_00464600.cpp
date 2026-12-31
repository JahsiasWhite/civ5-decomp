// c5d-cflags: +/EHsc -/GL
// The loaded package with this number, or nothing.
#include <vector>

// src: GUESS (confidence: low)
struct Unk_0046f570;
// It is in the exe; only its declaration is needed here.
// src: LIB [0x00464910]
template <> void std::vector<Unk_0046f570*>::_Xran();
// src: GUESS (confidence: low) [0x060274dc]
extern std::vector<Unk_0046f570*>* g_pExtraOwners_060274dc;
// src: GUESS (confidence: low) [0x00464600]
Unk_0046f570* GetExtraOwner_00464600(unsigned int uiIndex)
{
    if (uiIndex < g_pExtraOwners_060274dc->size())
        return g_pExtraOwners_060274dc->at(uiIndex);
    return 0;
}
