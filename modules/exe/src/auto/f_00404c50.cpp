// c5d-review: the exported caller only stands in for the real one (0x00404d70), so the linker picks the calling convention.
// tbb::captured_exception::set: keeps copies of an exception's type name and message.
#include <string.h>

// src: GUESS (confidence: low) [0x00401a70]
void* Allocate_00404ce0(unsigned int uiSize);

// src: LIB (TBB captured_exception)
class CapturedException_00404c50
{
public:
    // src: LIB [0x00404c50]
    void set_00404c50(const char* name, const char* info);

private:
    // src: GUESS (confidence: high)
    void* m_vtable;         // +0x00
    // src: GUESS (confidence: medium)
    const char* m_szWhat;   // +0x04
    // src: GUESS (confidence: medium)
    bool m_bDynamic;        // +0x08
    // src: GUESS (confidence: high)
    char* m_szName;         // +0x0c
    // src: GUESS (confidence: high)
    char* m_szReason;       // +0x10
};

// Copies a string to TBB's own heap; null stays null.
// src: GUESS (confidence: low)
__forceinline void DuplicateString_00404c50(char*& dst, const char* src)
{
    if (src)
    {
        size_t len = strlen(src) + 1;
        dst = (char*)Allocate_00404ce0(len);
        strncpy(dst, src, len);
    }
    else
        dst = 0;
}

void CapturedException_00404c50::set_00404c50(const char* name, const char* info)
{
    DuplicateString_00404c50(m_szName, name);
    DuplicateString_00404c50(m_szReason, info);
}

// src: GUESS (confidence: low)
__declspec(dllexport) void CallSet_00404c50(CapturedException_00404c50* p, const char* name, const char* info)
{
    p->set_00404c50(name, info);
}
