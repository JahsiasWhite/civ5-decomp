// c5d-review: the exported caller only stands in for the real one, so the linker picks the calling convention.

// src: GUESS (confidence: low)
struct Object_00900a90;

// src: GUESS (confidence: low)
typedef int (*Callback_00900a90)(Object_00900a90* pkObject, int iA, int iB, int iC, float fValue);

// src: GUESS (confidence: low)
struct Methods_00900a90
{
    int m_aiUnknown[4];
    Callback_00900a90 m_pfnCallback;  // +0x10
};

// src: GUESS (confidence: low)
struct Object_00900a90
{
    int m_aiUnknown[6];
    Methods_00900a90* m_pkMethods;  // +0x18
};

// Calls the object's callback, if it has one.
// src: GUESS (confidence: low) [0x00900a90]
void Notify_00900a90(Object_00900a90* pkObject, int iA, int iB, int iC)
{
    if (pkObject->m_pkMethods->m_pfnCallback)
        pkObject->m_pkMethods->m_pfnCallback(pkObject, iA, iB, iC, 0.0f);
}

// src: GUESS (confidence: low)
__declspec(dllexport) void CallNotify_00900a90(Object_00900a90* pkObject, int iA, int iB, int iC)
{
    Notify_00900a90(pkObject, iA, iB, iC);
}
