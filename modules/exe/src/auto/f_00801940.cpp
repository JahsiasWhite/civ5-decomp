// c5d-cflags: -/O2 -/Ob1 +/Od -/arch:SSE2 -/fp:fast
// src: GUESS (confidence: medium) [0x00801940]

struct Item_00801940 {
    char pad[0x2bc];
    float score;
};

int __cdecl fn_00801940(const void* a, const void* b) {
    const Item_00801940* const* pA = (const Item_00801940* const*)a;
    const Item_00801940* const* iB = (const Item_00801940* const*)b;
    const Item_00801940* iA = *pA;
    const Item_00801940* pB = *iB;
    if (iA->score > pB->score) {
        return -1;
    }
    if (iA->score < pB->score) {
        return 1;
    }
    return 0;
}

