// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE +/GS-
// Sets up an empty atlas of sixteen bins.
// A field that is given its value by a constructor of its own.
// src: GUESS (confidence: low)
template <class T>
// src: GUESS (confidence: low)
struct Field_00652670
{
    // src: GUESS (confidence: low)
    Field_00652670(T kValue) : m_kValue(kValue) {}
    T m_kValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Rect_00652670
{
    // src: GUESS (confidence: low)
    Rect_00652670() : m_f0(0.0f), m_f4(0.0f), m_f8(0.0f), m_fc(0.0f) {}
    float m_f0;  // src: GUESS (confidence: low)
    float m_f4;  // src: GUESS (confidence: low)
    float m_f8;  // src: GUESS (confidence: low)
    float m_fc;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct V2_00652670
{
    // src: GUESS (confidence: low)
    V2_00652670() : m_f0(0.0f), m_f4(0.0f) {}
    float m_f0;  // src: GUESS (confidence: low)
    float m_f4;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec_00652670
{
    // src: GUESS (confidence: low)
    Vec_00652670() { m_uiA = 0; m_uiB = 0; m_p = 0; }
    void* m_p;  // src: GUESS (confidence: low)
    unsigned int m_uiA;  // src: GUESS (confidence: low)
    unsigned int m_uiB;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class FBin2D
{
public:
    // src: GUESS (confidence: low)
    FBin2D() : m_i18(0), m_i1c(0), m_i20(0), m_i24(0) { Init_004ee270(); }
    // src: GUESS (confidence: low) [0x004ee270]
    void Init_004ee270();
    // src: GUESS (confidence: low)
    V2_00652670 m_kA;
    V2_00652670 m_kB;  // src: GUESS (confidence: low)
    V2_00652670 m_kC;  // src: GUESS (confidence: low)
    int m_i18;  // src: GUESS (confidence: low)
    int m_i1c;  // src: GUESS (confidence: low)
    Field_00652670<int> m_i20;  // src: GUESS (confidence: low)
    int m_i24;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Pool_00652670
{
    // src: GUESS (confidence: low)
    Pool_00652670() : m_uiFirstEmpty(0xfffffff), m_uiSize(0) {}
    // src: GUESS (confidence: low)
    struct Vector
    {
        // src: GUESS (confidence: low)
        Vector() { m_uiCurrSize = 0; m_uiCurrMaxSize = 0; m_pData = 0; }
        // src: GUESS (confidence: low)
        void* m_pData;
        // src: GUESS (confidence: low)
        unsigned int m_uiCurrSize;
        // src: GUESS (confidence: low)
        unsigned int m_uiCurrMaxSize;
    };
    // src: GUESS (confidence: low)
    unsigned int m_uiFirstEmpty;
    // src: GUESS (confidence: low)
    unsigned int m_uiSize;
    // src: GUESS (confidence: low)
    Vector m_vec;
};
// src: GUESS (confidence: low)
class Atlas_00652670
{
public:
    // src: GUESS (confidence: low) [0x00652670]
    Atlas_00652670();
    // src: GUESS (confidence: low)
    int m_iWidth;
    // src: GUESS (confidence: low)
    Pool_00652670 m_kEntries;
    // src: GUESS (confidence: low)
    FBin2D m_akBins[16];
};

// src: GUESS (confidence: low) [0x00652670]
Atlas_00652670::Atlas_00652670() : m_iWidth(0x80)
{
}
