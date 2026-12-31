// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Copies an item: six vectors and a flag.
// c5d-review: the explicit call of ArrayCopyCtor_0075aa60 stands for the copy of an array of objects, which the
// compiler writes itself in the original.

// src: GUESS (confidence: low)
struct Float3_00456350
{
    // src: GUESS (confidence: low) [0x0045d5e0]
    Float3_00456350* CopyFrom(const Float3_00456350& kOther);
    float m_af[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0045ac70]
void __stdcall ArrayCopyCtor_0075aa60(char* dst, const char* src, int stride, int count,
                                      void(__thiscall* ctor)(void*, const void*));
// src: GUESS (confidence: low)
union Copy_004da8d0
{
    Float3_00456350* (Float3_00456350::*m_pfnMember)(const Float3_00456350&);  // src: GUESS (confidence: low)
    void(__thiscall* m_pfnPlain)(void*, const void*);  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Item_004db780
{
    // src: GUESS (confidence: low) [0x004da8d0]
    Item_004db780(const Item_004db780& kOther);
    int m_ai[0x48 / 4];  // src: GUESS (confidence: low)
    bool m_b48;  // src: GUESS (confidence: low)
};

Item_004db780::Item_004db780(const Item_004db780& kOther)
{
    Copy_004da8d0 kCopy;
    kCopy.m_pfnMember = &Float3_00456350::CopyFrom;
    ArrayCopyCtor_0075aa60((char*)this, (const char*)&kOther, 12, 6, kCopy.m_pfnPlain);
    m_b48 = kOther.m_b48;
}
