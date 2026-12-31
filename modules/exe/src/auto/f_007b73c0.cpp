// c5d-cflags: -/EHsc -/GL
// GDI+'s Bitmap::Clone: asks GDI+ for a copy of the picture and wraps it in a new object.
#include <stddef.h>

// The functions of gdiplus.dll that this uses.
// src: SDK [0x00889702]
extern "C" void* __stdcall GdipAlloc(size_t uiSize);
// src: SDK [0x00889708]
extern "C" void __stdcall GdipFree(void* pBlock);
// src: SDK [0x00889720]
extern "C" int __stdcall GdipCloneImage(void* pImage, void** ppClone);

// src: SDK
class Bitmap_007b7680
{
public:
    // src: GUESS (confidence: low)
    Bitmap_007b7680(void* pNative, int iStatus)
    {
        m_iLastResult = iStatus;
        m_pNative = pNative;
    }
    virtual ~Bitmap_007b7680();  // src: GUESS (confidence: low)
    // src: SDK [0x007b73c0]
    virtual Bitmap_007b7680* Clone();

    // src: GUESS (confidence: low)
    static void* operator new(size_t uiSize) { return GdipAlloc(uiSize); }
    // src: GUESS (confidence: low)
    static void operator delete(void* pBlock) { GdipFree(pBlock); }
    // src: GUESS (confidence: low)
    void SetStatus(int iStatus)
    {
        if (iStatus != 0)
            m_iLastResult = iStatus;
    }

    void* m_pNative;     // src: GUESS (confidence: low)
    int m_iLastResult;   // src: GUESS (confidence: low)
    int m_iLoadStatus;   // src: GUESS (confidence: low)
};

Bitmap_007b7680* Bitmap_007b7680::Clone()
{
    void* pClone = 0;
    SetStatus(GdipCloneImage(m_pNative, &pClone));
    return new Bitmap_007b7680(pClone, m_iLastResult);
}
