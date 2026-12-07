// c5d-cflags: -/O2 -/Ob1 +/Od -/arch:SSE2 -/fp:fast
// src: GUESS (confidence: medium) [0x008019b0]

struct Item_008019b0 {
    char pad[0x2bc];
    float score;
};

int __cdecl fn_008019b0(const void* a, const void* b) {
    const Item_008019b0* const* pA = (const Item_008019b0* const*)a;
    const Item_008019b0* const* iB = (const Item_008019b0* const*)b;
    const Item_008019b0* iA = *pA;
    const Item_008019b0* pB = *iB;
    if (iA->score > pB->score) {
        return 1;
    }
    if (iA->score < pB->score) {
        return -1;
    }
    return 0;
}

