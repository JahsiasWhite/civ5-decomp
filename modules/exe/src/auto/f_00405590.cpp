// c5d-cflags: +/GS-
// tbb::internal::custom_scheduler::allocate_scheduler: makes a scheduler for an arena and names it for
// the profiling tools.

// The placement forms, as in <new>.
// src: LIB
static __forceinline void* operator new(unsigned int, void* pPlace) { return pPlace; }
// src: LIB [0x00429920]
static void operator delete(void*, void*) {}

// src: GUESS (confidence: low)
class Arena_00405590;
// src: GUESS (confidence: low) [0x004019a0]
void* Allocate_004094e0(unsigned int uiSize, int iFirst, int iSecond);
// src: EXE [0x00a13f20]
extern const wchar_t g_wszSyncType_00a13f20[];
// src: EXE [0x00a13ea8]
extern const wchar_t g_wszScheduler_00a13ea8[];
// src: GUESS (confidence: low)
typedef void (*Hook_00405590)(void*, const wchar_t*, const wchar_t*, int);
// src: GUESS (confidence: low) [0x00b42068]
extern Hook_00405590 g_pfnHook_00405590;

// src: GUESS (confidence: medium)
class GenericScheduler_00405590;
// Its constructor; the original passes both arguments on the stack.
// src: GUESS (confidence: medium) [0x00403630]
void __stdcall Construct_00403630(GenericScheduler_00405590* pScheduler, Arena_00405590* pArena);

// src: GUESS (confidence: medium)
class __declspec(novtable) GenericScheduler_00405590
{
public:
    // src: GUESS (confidence: low)
    __forceinline GenericScheduler_00405590(Arena_00405590* pArena) { Construct_00403630(this, pArena); }
    // src: GUESS (confidence: low)
    virtual void V00();

    char m_ac004[0x1d4];
};
// src: GUESS (confidence: medium)
class CustomScheduler_00405590 : public GenericScheduler_00405590
{
public:
    // src: GUESS (confidence: low)
    __forceinline CustomScheduler_00405590(Arena_00405590* pArena) : GenericScheduler_00405590(pArena) {}
    // src: GUESS (confidence: low)
    virtual void V00();
};

// src: GUESS (confidence: medium) [0x00405590]
GenericScheduler_00405590* AllocateScheduler_00405590(Arena_00405590* pArena)
{
    CustomScheduler_00405590* pScheduler = (CustomScheduler_00405590*)Allocate_004094e0(sizeof(CustomScheduler_00405590), 1, 0);
    new (pScheduler) CustomScheduler_00405590(pArena);
    if (g_pfnHook_00405590)
        g_pfnHook_00405590(pScheduler, g_wszSyncType_00a13f20, g_wszScheduler_00a13ea8, 2);
    return pScheduler;
}
