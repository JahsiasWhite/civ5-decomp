// c5d-cflags: -/GL
// c5d-review: CPUID detection needs inline assembly (EFLAGS through pushfd/popfd, no __cpuid here).
// Picks the plain or the SSE versions of three routines, asking the processor the first time.

// src: GUESS (confidence: low) [0x008fd9e0]
void Routine0_00920a00();
// src: GUESS (confidence: low) [0x008fd7c0]
void Routine1_00920a00();
// src: GUESS (confidence: low) [0x008fd420]
void Routine2_00920a00();
// src: GUESS (confidence: low) [0x009209d0]
void Routine0SSE_00920a00();
// src: GUESS (confidence: low) [0x00920990]
void Routine1SSE_00920a00();
// src: GUESS (confidence: low) [0x00920960]
void Routine2SSE_00920a00();
// src: GUESS (confidence: low) [0x008fdc40]
void Finish_00920a00();

// src: GUESS (confidence: low)
extern bool g_bCheckCPU_00920a00;
// src: GUESS (confidence: low)
extern bool g_bHasSSE_00920a00;
// src: GUESS (confidence: low) [0x00b424a4]
extern void (*g_pfn0_00920a00)();
// src: GUESS (confidence: low) [0x00b428a8]
extern void (*g_pfn1_00920a00)();
// src: GUESS (confidence: low) [0x00b428ac]
extern void (*g_pfn2_00920a00)();

// src: GUESS (confidence: low) [0x00920a00]
void SelectRoutines_00920a00()
{
    g_pfn0_00920a00 = Routine0_00920a00;
    g_pfn1_00920a00 = Routine1_00920a00;
    g_pfn2_00920a00 = Routine2_00920a00;
    if (g_bCheckCPU_00920a00)
    {
        g_bCheckCPU_00920a00 = false;
        __asm
        {
            pushfd
            pop eax
            mov ebx, eax
            xor eax, 0x200000
            push eax
            popfd
            pushfd
            pop eax
            push ebx
            popfd
            cmp eax, ebx
            je done
            mov eax, 1
            cpuid
            test edx, 0x2000000
            je done
            mov g_bHasSSE_00920a00, 1
        done:
        }
    }
    if (g_bHasSSE_00920a00)
    {
        g_pfn0_00920a00 = Routine0SSE_00920a00;
        g_pfn1_00920a00 = Routine1SSE_00920a00;
        g_pfn2_00920a00 = Routine2SSE_00920a00;
    }
    Finish_00920a00();
}
