// c5d-cflags: -/EHsc +/GS-
// c5d-review: #pragma comment keeps the outer functions of the class, so that the inner ones are only reached through
// them and take their arguments in registers, as in the original.
// c5d-review: noinline and __forceinline on some list and vector members, and list members written out as specializations,
// because the original has just these calls and just these copies in place.
// c5d-review: the three words of each file-wide vector are variables of their own, put next to each other with
// #pragma section, so that the linker's map has a name for each of them; the code uses them as one vector.
// c5d-review: CopyColor_0045b170 is the colour's copy constructor under a second name, cast to a member's convention.
// The labels of the strategic view: a map from a number to a text with colours, small pictures and line breaks. The
// text's marks ([NEWLINE], [COLOR:r:g:b:a], [ICON:n]...) are turned into runs of letters that share their colours.
#include <malloc.h>
#include <new>
#include <stdexcept>
#include <stdlib.h>
#include <string.h>
#include <string>
#include "FSmallObjectFree_0045dc20.h"

namespace std
{
// The library's length_error and out_of_range, with their constructors and destructors left as calls, like the game has
// them here.
// src: GUESS (confidence: low)
class LengthError_0045a5b0
{
public:
    // src: GUESS (confidence: low) [0x00401bf0]
    LengthError_0045a5b0(const string& kMessage);
    // src: GUESS (confidence: low) [0x00401c10]
    virtual ~LengthError_0045a5b0();
    // src: GUESS (confidence: low)
    virtual const char* what() const;
    // src: GUESS (confidence: low)
    virtual void _Doraise() const;
    // src: GUESS (confidence: low)
    void _Raise() const
    {
        if (_Raise_handler)
            (*_Raise_handler)((const exception&)*this);
        _Doraise();
        _Throw((const exception&)*this);
    }
    int m_ai04[8];  // src: GUESS (confidence: low)
};
}  // namespace std
#include <functional>
#include <memory>
#define length_error LengthError_0045a5b0
#include <hash_map>
#include <vector>
#include <xtree>
#undef length_error
#include <map>

#pragma comment(linker, "/include:??0Model_005dbc10@@QAE@PAVScene_005dbc10@@@Z")
#pragma comment(linker, "/include:??1Model_005dbc10@@QAE@XZ")
#pragma comment(linker, "/include:?Close@Window_0045a600@@QAEXXZ")
#pragma comment(linker, "/include:?SetLabel_0045a690@Labels_0045a690@@QAEXHPBDABUColor_0045a5b0@@@Z")
#pragma comment(linker, "/include:?Remove_0045a760@Labels_0045a690@@QAEXH@Z")

// The small-block allocator's own entry points.
extern "C" void* FSBAAllocate(size_t uiSize);  // src: SDK [0x0045dbe0]
bool TryFreeSmallObject_0045dc20(void* pBlock);  // src: GUESS (confidence: medium) [0x0045dc20]

// Texts that the exe keeps apart from their twins elsewhere.
extern const char g_szSpace_009fa3fc[];  // " ". src: EXE [0x009fa3fc]
extern const char g_szColon_009fa414[];  // ":". src: EXE [0x009fa414]
extern const char g_szColon_009fa418[];  // ":". src: EXE [0x009fa418]
extern const char g_szColon_009fa41c[];  // ":". src: EXE [0x009fa41c]
extern const char g_szEnd_009fa420[];  // "]". src: EXE [0x009fa420]
extern const char g_szColon_009fa424[];  // ":". src: EXE [0x009fa424]
extern const char g_szColon_009fa428[];  // ":". src: EXE [0x009fa428]
extern const char g_szColon_009fa42c[];  // ":". src: EXE [0x009fa42c]
extern const char g_szEnd_009fa430[];  // "]". src: EXE [0x009fa430]
extern const char g_szEnd_009fa450[];  // "]". src: EXE [0x009fa450]

// src: GUESS (confidence: medium)
template <typename T>
inline T* AllocateArray_0045a5b0(size_t uiCount)
{
    const size_t uiSize = uiCount * sizeof(T);
    void* pBlock = FSBAAllocate((uiSize + __alignof(T) - 1) & ~(__alignof(T) - 1));
    if (pBlock == 0)
        pBlock = _aligned_malloc(uiSize, __alignof(T));
    return (T*)pBlock;
}
// The same with an early way out. src: GUESS (confidence: medium)
template <typename T>
inline T* AllocateBlock_0045a5b0(size_t uiCount)
{
    const size_t uiSize = uiCount * sizeof(T);
    void* pBlock = FSBAAllocate((uiSize + __alignof(T) - 1) & ~(__alignof(T) - 1));
    if (pBlock)
        return (T*)pBlock;
    return (T*)_aligned_malloc(uiSize, __alignof(T));
}
// src: GUESS (confidence: medium)
inline void FreeArray_0045a5b0(void* pBlock)
{
    if (!TryFreeSmallObject_0045dc20(pBlock))
        _aligned_free(pBlock);
}

// src: GUESS (confidence: medium)
template <typename T>
class Alloc_0045a5b0 : public std::allocator<T>
{
public:
    template <typename U> struct rebind { typedef Alloc_0045a5b0<U> other; };  // src: LIB
    Alloc_0045a5b0() {}  // src: LIB
    template <typename U> Alloc_0045a5b0(const Alloc_0045a5b0<U>&) {}  // src: LIB
    T* allocate(size_t uiCount) { return AllocateBlock_0045a5b0<T>(uiCount); }  // src: LIB
    void deallocate(T* pBlock, size_t) { FreeArray_0045a5b0(pBlock); }  // src: LIB
};

// A vector with room for some elements inside it (FFastVector.h). src: SDK
template <typename T, unsigned int uiRoom, bool bPlain>
class StaticVector_0045a5b0
{
public:
    // src: SDK
    inline StaticVector_0045a5b0() : m_uiSize(0), m_uiCapacity(uiRoom) { m_pkData = (T*)m_acRoom; }
    // src: SDK
    StaticVector_0045a5b0(const StaticVector_0045a5b0& kOther) : m_pkData(0), m_uiSize(0), m_uiCapacity(0)
    {
        m_uiSize = kOther.m_uiSize;
        m_uiCapacity = kOther.m_uiCapacity;
        m_pkData = AllocFor(kOther.m_uiCapacity);
        CopyFrom(kOther);
    }
    // src: SDK
    inline ~StaticVector_0045a5b0() { Free(m_pkData); }
    // src: SDK
    void CopyFrom(const StaticVector_0045a5b0& kOther)
    {
        m_uiSize = kOther.m_uiSize;
        if (bPlain)
            memcpy(m_pkData, kOther.m_pkData, sizeof(T) * kOther.m_uiSize);
        else
        {
            for (unsigned int ui = 0; ui < m_uiSize; ++ui)
                new ((void*)&m_pkData[ui]) T(kOther.m_pkData[ui]);
        }
    }
    // src: SDK
    __declspec(noinline) unsigned int push_back(const T& kElement)
    {
        m_bIsResized = false;
        if (m_uiSize == m_uiCapacity)
            GrowSize(m_uiCapacity);
        new ((void*)(m_pkData + m_uiSize)) T(kElement);
        return m_uiSize++;
    }
    // The same, in place. src: SDK
    __forceinline unsigned int Append(const T& kElement)
    {
        m_bIsResized = false;
        if (m_uiSize == m_uiCapacity)
            GrowSize(m_uiCapacity);
        new ((void*)(m_pkData + m_uiSize)) T(kElement);
        return m_uiSize++;
    }
    // src: SDK
    void GrowSize(unsigned int uiFit)
    {
        if (m_uiCapacity == 0)
            m_uiCapacity = 1;
        while (uiFit >= m_uiCapacity)
        {
            const unsigned int uiDoubled = m_uiCapacity << 1;
            if (uiDoubled < m_uiCapacity)
            {
                m_uiCapacity = uiFit;
                break;
            }
            m_uiCapacity = uiDoubled;
        }
        T* pkBlock = Alloc(m_uiCapacity);
        if (bPlain)
            memcpy(pkBlock, m_pkData, sizeof(T) * m_uiSize);
        else
        {
            for (unsigned int ui = 0; ui < m_uiSize; ++ui)
                new ((void*)&pkBlock[ui]) T(m_pkData[ui]);
        }
        Free(m_pkData);
        m_pkData = pkBlock;
        m_bIsResized = true;
    }
    // src: GUESS (confidence: low)
    inline void SetRoom(unsigned int uiSize)
    {
        if (m_uiCapacity < uiSize)
            GrowSize(uiSize);
        m_uiSize = uiSize;
    }
    // src: SDK
    inline void SetSize(unsigned int uiSize)
    {
        m_uiSize = 0;
        if (m_uiCapacity < uiSize)
            GrowSize(uiSize);
        m_uiSize = uiSize;
    }
    // src: SDK
    inline T* Alloc(unsigned int uiCount)
    {
        T* pkBlock;
        if (uiCount > uiRoom)
        {
            pkBlock = AllocateArray_0045a5b0<T>(uiCount);
            m_uiCapacity = uiCount;
        }
        else
        {
            pkBlock = (T*)m_acRoom;
            m_uiCapacity = uiRoom;
        }
        return pkBlock;
    }
    // src: SDK
    inline T* AllocFor(unsigned int uiCount)
    {
        T* pkBlock;
        if (uiCount > uiRoom)
        {
            pkBlock = AllocateBlock_0045a5b0<T>(uiCount);
            m_uiCapacity = uiCount;
        }
        else
        {
            pkBlock = (T*)m_acRoom;
            m_uiCapacity = uiRoom;
        }
        return pkBlock;
    }
    // src: SDK
    inline void Free(T* pkBlock)
    {
        if (pkBlock != (T*)m_acRoom)
            FreeArray_0045a5b0(pkBlock);
    }
    __forceinline T* begin() const { return m_uiSize == 0 ? 0 : m_pkData; }  // src: SDK

    T* m_pkData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    unsigned char m_acRoom[uiRoom * sizeof(T)];
    bool m_bIsResized;  // src: GUESS (confidence: low)
};

// A vector (FFastVector.h). src: SDK
template <typename T, bool bPlain>
class FastVector_0045a5b0
{
public:
    // src: SDK
    inline FastVector_0045a5b0() : m_uiSize(0), m_uiCapacity(0) { m_pkData = 0; }
    // src: SDK
    inline ~FastVector_0045a5b0()
    {
        m_uiSize = 0;
        if (m_pkData)
            FreeArray_0045a5b0(m_pkData);
    }
    // src: SDK
    __forceinline unsigned int push_back(const T& kElement)
    {
        if (m_uiSize == m_uiCapacity)
            GrowSize(m_uiCapacity);
        new ((void*)(m_pkData + m_uiSize)) T(kElement);
        return m_uiSize++;
    }
    // src: SDK
    void GrowSize(unsigned int uiFit)
    {
        const unsigned int uiOld = m_uiCapacity;
        if (m_uiCapacity == 0)
            m_uiCapacity = 1;
        while (uiFit >= m_uiCapacity)
        {
            const unsigned int uiDoubled = m_uiCapacity << 1;
            if (uiDoubled < m_uiCapacity)
            {
                m_uiCapacity = uiFit;
                break;
            }
            m_uiCapacity = uiDoubled;
        }
        T* pkBlock = Alloc(m_uiCapacity);
        if (pkBlock)
        {
            if (bPlain)
                memcpy(pkBlock, m_pkData, sizeof(T) * m_uiSize);
            else
            {
                for (unsigned int ui = 0; ui < m_uiSize; ++ui)
                    new ((void*)&pkBlock[ui]) T(m_pkData[ui]);
            }
            FreeArray_0045a5b0(m_pkData);
            m_pkData = pkBlock;
        }
        else
            m_uiCapacity = uiOld;
    }
    // src: SDK
    inline T* Alloc(unsigned int uiCount)
    {
        T* pkBlock = 0;
        if (uiCount > 0)
        {
            pkBlock = AllocateBlock_0045a5b0<T>(uiCount);
            m_uiCapacity = uiCount;
        }
        return pkBlock;
    }
    inline void clear() { m_uiSize = 0; }  // src: SDK
    inline unsigned int size() const { return m_uiSize; }  // src: SDK
    inline T& operator[](unsigned int ui) { return m_pkData[ui]; }  // src: SDK

    T* m_pkData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: medium)
struct ColorData_0045a5b0
{
    // src: GUESS (confidence: low)
    __forceinline unsigned int Pack() const
    {
        return ((((((unsigned int)(a * 255.0f) << 8) | ((unsigned int)(b * 255.0f) & 0xff)) << 8)
            | ((unsigned int)(g * 255.0f) & 0xff)) << 8) | ((unsigned int)(r * 255.0f) & 0xff);
    }

    float r;  // src: GUESS (confidence: low)
    float g;  // src: GUESS (confidence: low)
    float b;  // src: GUESS (confidence: low)
    float a;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: medium)
struct Color_0045a5b0 : public ColorData_0045a5b0
{
    // src: GUESS (confidence: low)
    inline Color_0045a5b0(float fR, float fG, float fB, float fA)
    {
        r = fR;
        g = fG;
        b = fB;
        a = fA;
    }
    // src: GUESS (confidence: low)
    Color_0045a5b0(const Color_0045a5b0& k)
    {
        r = k.r;
        g = k.g;
        b = k.b;
        a = k.a;
    }
};

// Copies the elements of an array one by one. src: GUESS (confidence: medium) [0x0045ac70]
void __stdcall ArrayCopy_0045ac70(char* pcTo, const char* pcFrom, int iStride, int iCount, void(__thiscall* pfnCopy)(void*, const void*));
void __fastcall CopyColor_0045b170(Color_0045a5b0* pkThis, int, const Color_0045a5b0& kFrom);  // src: GUESS (confidence: medium) [0x0045b170]
// The size, the flags and the colours of a label. src: GUESS (confidence: medium)
struct LabelStart_0045a5b0
{
    // src: GUESS (confidence: low)
    inline LabelStart_0045a5b0() : m_uiFlags(0)
    {
        float* pf = &m_akColors[0].b;
        int i = 3;
        do
        {
            pf[-2] = 1.0f;
            pf[-1] = 1.0f;
            pf[0] = 1.0f;
            pf[1] = 1.0f;
            pf += 4;
        } while (--i);
    }
    // src: GUESS (confidence: low)
    inline LabelStart_0045a5b0(const LabelStart_0045a5b0& k) : m_fWidth(k.m_fWidth), m_fHeight(k.m_fHeight), m_uiFlags(k.m_uiFlags)
    {
        ArrayCopy_0045ac70((char*)m_akColors, (const char*)k.m_akColors, sizeof(Color_0045a5b0), 3, (void(__thiscall*)(void*, const void*))CopyColor_0045b170);
    }

    float m_fWidth;  // src: GUESS (confidence: low)
    float m_fHeight;  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low), 4 = keeps its size, 8 = has to be built again
    ColorData_0045a5b0 m_akColors[3];  // src: GUESS (confidence: low), +0x0c
};

// Letters that share their colours, or a picture. src: GUESS (confidence: medium)
struct Run_0045a5b0
{
    // src: GUESS (confidence: low)
    inline Run_0045a5b0()
    {
        m_uiStart = m_uiLength = 0;
        m_auiColors[0] = 0;
        m_auiColors[1] = 0;
        m_auiColors[2] = 0;
        m_bNewLine = false;
        m_uiPage = 0;
        m_uiIcon = 0;
    }

    unsigned int m_uiStart;  // src: GUESS (confidence: low)
    unsigned int m_uiLength;  // src: GUESS (confidence: low)
    unsigned int m_auiColors[3];  // src: GUESS (confidence: low)
    bool m_bNewLine;  // src: GUESS (confidence: low)
    unsigned int m_uiPage;  // src: GUESS (confidence: low)
    unsigned int m_uiIcon;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: medium)
struct Glyph_0045a5b0
{
    float m_af00[8];  // src: GUESS (confidence: low)
    float m_fAdvance;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: medium)
class Font_0045a5b0
{
public:
    // src: GUESS (confidence: low)
    virtual void F00();
    // src: GUESS (confidence: low)
    virtual const Glyph_0045a5b0* GetGlyph(unsigned int uiCode);
    // src: GUESS (confidence: low)
    virtual bool HasGlyph(unsigned int uiCode);
    // src: GUESS (confidence: low)
    virtual void F0c();
    // src: GUESS (confidence: low)
    virtual void F10();
    // src: GUESS (confidence: low)
    virtual unsigned int GetHeight();
    // src: GUESS (confidence: low)
    virtual unsigned int GetLineHeight();
};

typedef std::map<unsigned int, unsigned int, std::less<unsigned int>, Alloc_0045a5b0<std::pair<const unsigned int, unsigned int> > >
    IconMap_0045a5b0;  // src: LIB
// The pictures that a text can hold. src: GUESS (confidence: medium)
class Icons_0045a5b0
{
public:
    // src: GUESS (confidence: low)
    virtual void F00();
    // src: GUESS (confidence: low)
    __forceinline const Glyph_0045a5b0& Get(unsigned int uiIcon)
    {
        IconMap_0045a5b0::iterator it = m_kPlaces.find(uiIcon);
        if (it == m_kPlaces.end())
            return m_pkGlyphs[0];
        return m_pkGlyphs[it->second];
    }

    char m_ac04[0x24];  // src: GUESS (confidence: low)
    Glyph_0045a5b0* m_pkGlyphs;  // src: GUESS (confidence: low), +0x28
    int m_ai2c[2];  // src: GUESS (confidence: low)
    IconMap_0045a5b0 m_kPlaces;  // src: GUESS (confidence: low), +0x34
};

// src: GUESS (confidence: low)
class Textures_0044d0f0
{
public:
    int ReleaseHandle(unsigned int uiHandle);  // src: GUESS (confidence: low) [0x0082a0e0]
};
extern Textures_0044d0f0* g_pkTextures_0044d0f0;  // src: GUESS (confidence: low) [0x02ea1430]
// src: GUESS (confidence: low)
class HandlePool_00580e70
{
public:
    int Release(int hBuffer);  // src: GUESS (confidence: low) [0x0045a3b0]
};
extern HandlePool_00580e70 g_kVertexBuffers_02ea5140;  // src: GUESS (confidence: low) [0x02ea5140]

struct Renderer_0045a5b0;  // src: GUESS (confidence: low)

unsigned char DecodeUtf8_0045d550(const char* szText, int iOffset, unsigned int* puiCodePoint);  // src: GUESS (confidence: low) [0x0045d550]

// The letters at which a line can end, and those that end it. src: GUESS (confidence: low)
#pragma section(".vec$a", read, write)
#pragma section(".vec$b", read, write)
#pragma section(".vec$c", read, write)
#pragma section(".vec$d", read, write)
#pragma section(".vec$e", read, write)
#pragma section(".vec$f", read, write)
#pragma section(".vec$g", read, write)
#pragma section(".vec$h", read, write)
#pragma section(".vec$i", read, write)
__declspec(allocate(".vec$a")) char* g_pkBreaks_06027614 = 0;  // src: GUESS (confidence: low) [0x06027614]
__declspec(allocate(".vec$b")) unsigned int g_uiSizeOfBreaks_06027618 = 0;  // src: GUESS (confidence: low) [0x06027618]
__declspec(allocate(".vec$c")) unsigned int g_uiRoomOfBreaks_0602761c = 0;  // src: GUESS (confidence: low) [0x0602761c]
__declspec(allocate(".vec$d")) unsigned char* g_pkEnds_06027620 = 0;  // src: GUESS (confidence: low) [0x06027620]
__declspec(allocate(".vec$e")) unsigned int g_uiSizeOfEnds_06027624 = 0;  // src: GUESS (confidence: low) [0x06027624]
__declspec(allocate(".vec$f")) unsigned int g_uiRoomOfEnds_06027628 = 0;  // src: GUESS (confidence: low) [0x06027628]
__declspec(allocate(".vec$g")) unsigned int* g_pkStack_06027fec = 0;  // src: GUESS (confidence: low) [0x06027fec]
__declspec(allocate(".vec$h")) unsigned int g_uiSizeOfStack_06027ff0 = 0;  // src: GUESS (confidence: low) [0x06027ff0]
__declspec(allocate(".vec$i")) unsigned int g_uiRoomOfStack_06027ff4 = 0;  // src: GUESS (confidence: low) [0x06027ff4]
#pragma comment(linker, "/include:?g_uiSizeOfBreaks_06027618@@3IA")
#pragma comment(linker, "/include:?g_uiRoomOfBreaks_0602761c@@3IA")
#pragma comment(linker, "/include:?g_uiSizeOfEnds_06027624@@3IA")
#pragma comment(linker, "/include:?g_uiRoomOfEnds_06027628@@3IA")
#pragma comment(linker, "/include:?g_uiSizeOfStack_06027ff0@@3IA")
#pragma comment(linker, "/include:?g_uiRoomOfStack_06027ff4@@3IA")
#define g_kBreaks_0045a5b0 (*(FastVector_0045a5b0<char, true>*)&g_pkBreaks_06027614)
#define g_kEnds_0045a5b0 (*(FastVector_0045a5b0<unsigned char, true>*)&g_pkEnds_06027620)
#define s_kStack (*(FastVector_0045a5b0<unsigned int, true>*)&g_pkStack_06027fec)

// Makes the stack of colours at the first use and frees it at the end. src: GUESS (confidence: low)
struct StackOwner_0045b4b0
{
    // src: GUESS (confidence: low)
    inline StackOwner_0045b4b0() { new (&s_kStack) FastVector_0045a5b0<unsigned int, true>; }
    // src: GUESS (confidence: low)
    inline ~StackOwner_0045b4b0() { FreeArray_0045a5b0(s_kStack.m_pkData); }
};
extern float g_fLineWidth_05f03118;  // src: GUESS (confidence: low) [0x05f03118]

// src: GUESS (confidence: medium)
class Label_0045a5b0 : public LabelStart_0045a5b0
{
public:
    // src: GUESS (confidence: low)
    Label_0045a5b0();
    // src: GUESS (confidence: low)
    inline ~Label_0045a5b0()
    {
        if (g_pkTextures_0044d0f0)
            Clear();
    }
    // src: GUESS (confidence: low)
    void Clear();
    // src: GUESS (confidence: low)
    void Parse();
    // src: GUESS (confidence: low)
    void Measure();
    // src: GUESS (confidence: low)
    inline void AddRun(const Run_0045a5b0& kRun) { m_kRuns.push_back(kRun); }
    // src: GUESS (confidence: low)
    __forceinline void AddLastRun(const Run_0045a5b0& kRun) { m_kRuns.Append(kRun); }
    // src: GUESS (confidence: low)
    inline void Refresh()
    {
        Parse();
        if (!(m_uiFlags & 4))
            Measure();
    }
    // src: GUESS (confidence: low)
    inline void SetRenderer(Renderer_0045a5b0* pkRenderer)
    {
        m_pkRenderer = pkRenderer;
        Refresh();
    }
    // src: GUESS (confidence: low)
    inline void SetFont(Font_0045a5b0* pkFont)
    {
        m_pkFont = pkFont;
        if (pkFont)
            Refresh();
    }
    // src: GUESS (confidence: low)
    inline void SetColor(unsigned int ui, Color_0045a5b0 kColor)
    {
        m_akColors[ui] = kColor;
        m_uiFlags |= 0x40;
        Refresh();
    }
    // src: GUESS (confidence: low)
    __forceinline const char* GetText() const { return m_kText.begin(); }

    StaticVector_0045a5b0<char, 32, true> m_kText;  // src: GUESS (confidence: low), +0x3c
    unsigned char m_ucPage;  // src: GUESS (confidence: low), +0x6c
    Renderer_0045a5b0* m_pkRenderer;  // src: GUESS (confidence: low), +0x70
    Font_0045a5b0* m_pkFont;  // src: GUESS (confidence: low)
    Icons_0045a5b0* m_pkIcons;  // src: GUESS (confidence: low)
    int m_hVertices;  // src: GUESS (confidence: low)
    unsigned int m_aahTextures[6][3];  // src: GUESS (confidence: low), +0x80
    unsigned int m_hIcons;  // src: GUESS (confidence: low), +0xc8
    StaticVector_0045a5b0<Run_0045a5b0, 1, false> m_kRuns;  // src: GUESS (confidence: low), +0xcc
    short m_sMaxWidth;  // src: GUESS (confidence: low), +0xfc
    short m_sSpacing;  // src: GUESS (confidence: low)
    int m_i100;  // src: GUESS (confidence: low)
    int m_i104;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: medium) [0x0045b190]
Label_0045a5b0::Label_0045a5b0() : m_ucPage(0), m_pkRenderer(0), m_pkFont(0), m_pkIcons(0), m_hVertices(0), m_hIcons(0),
    m_sMaxWidth(-1), m_sSpacing(0), m_i100(-1), m_i104(0)
{
    if (g_kBreaks_0045a5b0.size() == 0)
    {
        g_kBreaks_0045a5b0.push_back(' ');
        g_kEnds_0045a5b0.push_back(0);
    }
    for (unsigned int uiPage = 0; uiPage < 6; ++uiPage)
    {
        for (unsigned int uiLayer = 0; uiLayer < 3; ++uiLayer)
            m_aahTextures[uiPage][uiLayer] = 0;
    }
    m_uiFlags = (m_uiFlags & ~8) | 0x10;
}

// src: GUESS (confidence: medium) [0x0045b350]
void Label_0045a5b0::Clear()
{
    m_uiFlags = (m_uiFlags & ~8) | 0x10;
    m_sMaxWidth = -1;
    m_sSpacing = 0;
    m_pkFont = 0;
    m_pkIcons = 0;
    m_i104 = 0;
    for (unsigned int uiPage = 0; uiPage < 6; ++uiPage)
    {
        for (unsigned int uiLayer = 0; uiLayer < 3; ++uiLayer)
        {
            if (m_aahTextures[uiPage][uiLayer] != 0)
                g_pkTextures_0044d0f0->ReleaseHandle(m_aahTextures[uiPage][uiLayer]);
            m_aahTextures[uiPage][uiLayer] = 0;
        }
    }
    if (m_hVertices != 0)
        g_kVertexBuffers_02ea5140.Release(m_hVertices);
    m_hVertices = 0;
    if (m_hIcons != 0)
        g_pkTextures_0044d0f0->ReleaseHandle(m_hIcons);
    m_hIcons = 0;
    m_kText.m_uiSize = 0;
}

// src: GUESS (confidence: medium) [0x0045b400]
static void __stdcall SetText_0045b400(Label_0045a5b0* pkLabel, const char* szText)
{
    if (szText == 0 || szText[0] == 0)
        szText = g_szSpace_009fa3fc;
    const unsigned int uiLength = strlen(szText);
    const char* pcText = pkLabel->m_kText.m_pkData;
    if (pkLabel->m_kText.m_uiSize == 0)
        pcText = 0;
    if (szText != pcText)
    {
        if (uiLength + 1 > (pcText ? strlen(pcText) + 1 : 0))
        {
            pkLabel->m_kText.m_uiSize = 0;
            pkLabel->m_kText.SetRoom(uiLength + 1);
            if (pkLabel->m_kText.m_uiSize == 0)
                return;
            pcText = pkLabel->m_kText.m_pkData;
        }
        if (pcText == 0)
            return;
        memcpy((char*)pcText, szText, uiLength + 1);
    }
    pkLabel->Refresh();
}

// Adds the letters from uiStart on as one run, or as several when the line gets too long. src: GUESS (confidence: medium) [0x0045bd00]
static void __stdcall AddRuns_0045bd00(Label_0045a5b0* pkLabel, unsigned int uiStart, unsigned int uiLength, const unsigned int* puiColors, bool bNewLine)
{
    unsigned int uiRest = uiLength;
    bool bIsFirst = bNewLine;
    unsigned int uiRunStart = uiStart;
    if (pkLabel->m_sMaxWidth > 0)
    {
        const unsigned int uiEnd = uiStart + uiRest;
        bool bWasBreak = false;
        unsigned int uiBreakStart = uiEnd;
        unsigned int uiBreakEnd = uiEnd;
        for (unsigned int ui = uiStart; ui < uiEnd; ++ui)
        {
            const char* szText = pkLabel->m_kText.m_pkData;
            if (pkLabel->m_kText.m_uiSize != 0 && szText != 0)
            {
                const unsigned char ucLetter = szText[ui];
                const bool bWas = bWasBreak;
                bool bBreak = false;
                for (unsigned int uiBreak = 0; uiBreak < g_kBreaks_0045a5b0.size(); ++uiBreak)
                {
                    if (ucLetter == g_kBreaks_0045a5b0[uiBreak])
                    {
                        bBreak = true;
                        break;
                    }
                }
                if (bBreak)
                {
                    if (!bWas)
                        uiBreakStart = ui;
                }
                else if (bWas)
                    uiBreakEnd = ui;
                unsigned int uiCode = 0;
                const unsigned int uiMore = DecodeUtf8_0045d550(szText, ui, &uiCode);
                unsigned int uiLetter = uiCode;
                const bool bHas = pkLabel->m_pkFont->HasGlyph(uiLetter);
                if (!bHas)
                    uiLetter = ' ';
                const Glyph_0045a5b0* pkGlyph = pkLabel->m_pkFont->GetGlyph(uiLetter);
                const float fAdvance = pkGlyph->m_fAdvance;
                g_fLineWidth_05f03118 += fAdvance;
                if (!bBreak && g_fLineWidth_05f03118 > (float)pkLabel->m_sMaxWidth)
                {
                    if (uiBreakEnd != uiEnd)
                        ui = uiBreakEnd;
                    Run_0045a5b0 kRun;
                    kRun.m_uiStart = uiRunStart;
                    if (bHas)
                    {
                        kRun.m_uiLength = ui - uiBreakEnd - uiRunStart + uiBreakStart;
                        kRun.m_auiColors[0] = puiColors[0];
                        kRun.m_auiColors[1] = puiColors[1];
                        kRun.m_auiColors[2] = puiColors[2];
                    }
                    else
                    {
                        kRun.m_uiLength = ui - uiBreakEnd - uiRunStart + uiBreakStart;
                        kRun.m_auiColors[0] = 0xffff00ff;
                        kRun.m_auiColors[1] = 0xffff00ff;
                        kRun.m_auiColors[2] = 0xffff00ff;
                    }
                    kRun.m_bNewLine = bIsFirst;
                    kRun.m_uiPage = pkLabel->m_ucPage;
                    pkLabel->AddRun(kRun);
                    uiRest += uiRunStart - ui;
                    uiRunStart = uiBreakEnd;
                    if (uiRunStart == uiEnd)
                        uiRunStart = ui;
                    g_fLineWidth_05f03118 = fAdvance;
                    bIsFirst = true;
                    uiBreakStart = uiEnd;
                    uiBreakEnd = uiEnd;
                }
                ui += uiMore;
                bWasBreak = bBreak;
            }
        }
    }
    Run_0045a5b0 kRun;
    kRun.m_uiStart = uiRunStart;
    kRun.m_uiLength = uiRest;
    kRun.m_auiColors[0] = puiColors[0];
    kRun.m_auiColors[1] = puiColors[1];
    kRun.m_auiColors[2] = puiColors[2];
    kRun.m_bNewLine = bIsFirst;
    kRun.m_uiPage = pkLabel->m_ucPage;
    kRun.m_uiIcon = 0;
    pkLabel->AddLastRun(kRun);
}

// Reads a number of up to three digits and leaves the place behind the sign that ends it. src: GUESS (confidence: medium)
static __forceinline void ReadNumber_0045a5b0(const char* szText, unsigned int& uiAt, const char* szEnd, int& iNumber)
{
    char szNumber[4] = { 0, 0, 0, 0 };
    const unsigned int uiLength = strcspn(szText + uiAt, szEnd);
    strncpy(szNumber, szText + uiAt, uiLength > 3 ? 3 : uiLength);
    iNumber = atoi(szNumber);
    uiAt += uiLength + 1;
}

// src: GUESS (confidence: medium)
static __forceinline unsigned int Pack_0045a5b0(int iR, int iG, int iB, int iA)
{
    return ((((iB & 0xff | iA << 8) << 8) | (unsigned char)iG) << 8) | (unsigned char)iR;
}

// src: GUESS (confidence: medium)
static __forceinline unsigned int SkipTag_0045b4b0(const char* szText, unsigned int& uiAt, unsigned int uiLength)
{
    unsigned int uiCount = 0;
    while (uiAt < uiLength && szText[uiAt] != ']')
    {
        ++uiCount;
        ++uiAt;
    }
    return uiCount;
}

// src: GUESS (confidence: medium) [0x0045b4b0]
inline void Label_0045a5b0::Parse()
{
    if (m_pkFont == 0)
        return;
    const char* szText = m_kText.m_pkData;
    if (m_kText.m_uiSize == 0)
        return;
    const unsigned int uiLength = strlen(szText);
    m_uiFlags |= 8;
    StaticVector_0045a5b0<Run_0045a5b0, 1, false>& kRuns = m_kRuns;
    kRuns.m_uiSize = 0;
    unsigned int auiColors[3];
    unsigned int auiBase[3];
    for (unsigned int ui = 0; ui < 3; ++ui)
    {
        auiBase[ui] = m_akColors[ui].Pack();
        auiColors[ui] = auiBase[ui];
    }
    static StackOwner_0045b4b0 s_kOwner;
    s_kStack.clear();
    s_kStack.push_back(auiColors[0]);
    int iTop = 0;
    g_fLineWidth_05f03118 = 0.0f;
    unsigned int uiStart = 0;
    unsigned int uiCount = 0;
    for (unsigned int ui = 0; ui <= uiLength; ++ui)
    {
        if (szText[ui] == '[')
        {
            if (uiCount != 0)
                AddRuns_0045bd00(this, uiStart, uiCount, auiColors, false);
            const unsigned int uiTag = ui + 1;
            uiCount = SkipTag_0045b4b0(szText, ui, uiLength);
            if (uiCount >= 8 && strncmp(szText + uiTag, "NEWLINE]", 8) == 0)
            {
                g_fLineWidth_05f03118 = 0.0f;
                AddRuns_0045bd00(this, ui + 1, 0, auiColors, true);
            }
            else if (uiCount >= 6 && strncmp(szText + uiTag, "COLOR", 5) == 0)
            {
                const char c = szText[uiTag + 5];
                if (c >= '0' && c <= '3')
                {
                    const int iColor = c - '0';
                    unsigned int uiAt = uiTag + 7;
                    int iR;
                    ReadNumber_0045a5b0(szText, uiAt, g_szColon_009fa414, iR);
                    int iG;
                    ReadNumber_0045a5b0(szText, uiAt, g_szColon_009fa418, iG);
                    int iB;
                    ReadNumber_0045a5b0(szText, uiAt, g_szColon_009fa41c, iB);
                    int iA;
                    ReadNumber_0045a5b0(szText, uiAt, g_szEnd_009fa420, iA);
                    auiColors[iColor] = Pack_0045a5b0(iR, iG, iB, iA);
                }
                else if (c == '_')
                {
                }
                else if (c == ':')
                {
                    unsigned int uiAt = uiTag + 6;
                    int iR;
                    ReadNumber_0045a5b0(szText, uiAt, g_szColon_009fa424, iR);
                    int iG;
                    ReadNumber_0045a5b0(szText, uiAt, g_szColon_009fa428, iG);
                    int iB;
                    ReadNumber_0045a5b0(szText, uiAt, g_szColon_009fa42c, iB);
                    int iA;
                    ReadNumber_0045a5b0(szText, uiAt, g_szEnd_009fa430, iA);
                    ++iTop;
                    if (iTop >= (int)s_kStack.size())
                        s_kStack.push_back(Pack_0045a5b0(iR, iG, iB, iA));
                    else
                        s_kStack[iTop] = Pack_0045a5b0(iR, iG, iB, iA);
                    auiColors[0] = s_kStack[iTop];
                }
            }
            else if (uiCount >= 9 && strncmp(szText + uiTag, "ENDCOLOR]", 9) == 0)
            {
                auiColors[0] = auiBase[0];
                auiColors[1] = auiBase[1];
                auiColors[2] = auiBase[2];
            }
            else if (uiCount >= 7 && strncmp(szText + uiTag, "/COLOR]", 7) == 0)
            {
                if (iTop > 0)
                    --iTop;
                auiColors[0] = s_kStack[iTop];
            }
            else if (uiCount >= 5 && strncmp(szText + uiTag, "ICON", 4) == 0 && szText[uiTag + 4] == ':')
            {
                const char* szIcon = szText + uiTag + 5;
                char szNumber[4] = { 0, 0, 0, 0 };
                const unsigned int uiLetters = strcspn(szIcon, g_szEnd_009fa450);
                strncpy(szNumber, szIcon, uiLetters > 3 ? 3 : uiLetters);
                Run_0045a5b0 kRun;
                kRun.m_uiIcon = atoi(szNumber);
                kRuns.push_back(kRun);
            }
            uiStart = ui + 1;
            uiCount = 0;
        }
        else if (ui == uiLength)
            AddRuns_0045bd00(this, uiStart, uiCount, auiColors, false);
        else
            ++uiCount;
    }
}

// src: GUESS (confidence: medium) [0x0045bfa0]
void Label_0045a5b0::Measure()
{
    const char* szText = m_kText.m_pkData;
    if (m_kText.m_uiSize == 0 || szText == 0)
        return;
    unsigned int uiWidth = 0;
    unsigned int uiX = 0;
    unsigned int uiY = 0;
    const unsigned int uiRuns = m_kRuns.m_uiSize;
    for (unsigned int uiRun = 0; uiRun < uiRuns; ++uiRun)
    {
        const Run_0045a5b0& kRun = m_kRuns.m_pkData[uiRun];
        if (kRun.m_bNewLine)
        {
            uiY += m_pkFont->GetLineHeight() + m_sSpacing;
            uiX = 0;
        }
        if (kRun.m_uiIcon != 0)
        {
            uiX += (unsigned int)m_pkIcons->Get((unsigned char)kRun.m_uiIcon).m_fAdvance;
            if (uiX > uiWidth)
                uiWidth = uiX;
        }
        const unsigned int uiEnd = kRun.m_uiStart + kRun.m_uiLength;
        for (unsigned int ui = kRun.m_uiStart; ui < uiEnd; ++ui)
        {
            unsigned int uiCode = 0;
            ui += DecodeUtf8_0045d550(szText, ui, &uiCode);
            unsigned int uiLetter = uiCode;
            if (!m_pkFont->HasGlyph(uiLetter))
                uiLetter = ' ';
            const Glyph_0045a5b0* pkGlyph = m_pkFont->GetGlyph(uiLetter);
            uiX += (unsigned int)pkGlyph->m_fAdvance;
            if (uiX > uiWidth)
                uiWidth = uiX;
        }
    }
    m_fWidth = (float)uiWidth;
    m_fHeight = (float)(m_pkFont->GetHeight() + uiY);
}

typedef std::list<std::pair<const int, Label_0045a5b0>, Alloc_0045a5b0<std::pair<const int, Label_0045a5b0> > > LabelList_0045a5b0;  // src: LIB
template <> __declspec(noinline) LabelList_0045a5b0::_Nodeptr LabelList_0045a5b0::_Buynode(_Nodeptr pkNext, _Nodeptr pkPrevious, const value_type& kValue)  // src: LIB [0x0045b0a0]
{
    _Nodeptr pkNode = this->_Alnod.allocate(1);
    this->_Alptr.construct(&_Nextnode(pkNode), pkNext);
    this->_Alptr.construct(&_Prevnode(pkNode), pkPrevious);
    this->_Alval.construct(&_Myval(pkNode), kValue);
    return pkNode;
}
template <> __forceinline void LabelList_0045a5b0::_Insert(const_iterator itWhere, const value_type& kValue)  // src: LIB
{
    _Nodeptr pkWhere = itWhere._Mynode();
    _Nodeptr pkNew = _Buynode(pkWhere, _Prevnode(pkWhere), kValue);
    _Incsize(1);
    _Prevnode(pkWhere) = pkNew;
    _Nextnode(_Prevnode(pkNew)) = pkNew;
}
template <> __forceinline LabelList_0045a5b0::iterator LabelList_0045a5b0::insert(const_iterator itWhere, const value_type& kValue)  // src: LIB
{
    _Insert(itWhere, kValue);
    return _Make_iter(--itWhere);
}
// The small-block allocator's free call, written out here. src: GUESS (confidence: medium)
class Allocator_0045aaa0 : public Allocator_0045dc20
{
public:
    // src: GUESS (confidence: low)
    __forceinline bool GetSize_0045aaa0(const void* pBlock, unsigned int& uiSize)
    {
        const char* pcBlock = (const char*)pBlock;
        if (pcBlock >= m_pRegionBase && pcBlock < m_pRegionBase + m_uiRegionSize)
        {
            CRITICAL_SECTION* pkSection = &m_cs;
            EnterCriticalSection(pkSection);
            uiSize = m_pSizeTable[(pcBlock - m_pRegionBase) >> m_iBlockShift];
            LeaveCriticalSection(pkSection);
            return true;
        }
        return false;
    }
};
// src: GUESS (confidence: medium)
static __forceinline bool TryFree_0045aaa0(void* pBlock)
{
    Allocator_0045aaa0* const pkAllocator = (Allocator_0045aaa0*)GetSmallObjectAllocator(1);
    if (pkAllocator)
    {
        unsigned int uiSize;
        if (pkAllocator->GetSize_0045aaa0(pBlock, uiSize))
        {
            Allocator_0045dc20::Free(pBlock, uiSize, pkAllocator);
            return true;
        }
    }
    return false;
}
template <> void LabelList_0045a5b0::clear()  // src: LIB [0x0045aaa0]
{
    _Nodeptr pkNode = _Nextnode(_Myhead);
    _Nextnode(_Myhead) = _Myhead;
    _Prevnode(_Myhead) = _Myhead;
    _Mysize = 0;
    for (_Nodeptr pkNext; pkNode != _Myhead; pkNode = pkNext)
    {
        pkNext = _Nextnode(pkNode);
        this->_Alnod.destroy(pkNode);
        if (!TryFree_0045aaa0(pkNode))
            _aligned_free(pkNode);
    }
}
typedef stdext::hash_map<int, Label_0045a5b0, stdext::hash_compare<int, std::less<int> >, Alloc_0045a5b0<std::pair<const int, Label_0045a5b0> > >
    LabelMap_0045a5b0;  // src: LIB

// src: GUESS (confidence: low)
class Scene_005dbc10
{
public:
    char m_ac00[0x3c];  // src: GUESS (confidence: low)
    Renderer_0045a5b0* m_pkRenderer;  // src: GUESS (confidence: low), +0x3c
};

// src: GUESS (confidence: low)
class Labels_0045a690
{
public:
    // src: GUESS (confidence: low)
    void SetLabel_0045a690(int iKey, const char* szText, const Color_0045a5b0& kColor);
    // src: GUESS (confidence: low)
    void Remove_0045a760(int iKey);

    Font_0045a5b0* m_pkFont;  // src: GUESS (confidence: low)
    Scene_005dbc10* m_pkScene;  // src: GUESS (confidence: low)
    LabelMap_0045a5b0 m_kMap;  // src: GUESS (confidence: low), +0x08
};
// The same under the names that others call it by. src: GUESS (confidence: low)
class Model_005dbc10
{
public:
    // src: GUESS (confidence: low)
    Model_005dbc10(Scene_005dbc10* pkScene);
    // src: GUESS (confidence: low)
    ~Model_005dbc10();

    Font_0045a5b0* m_pkFont;  // src: GUESS (confidence: low)
    Scene_005dbc10* m_pkScene;  // src: GUESS (confidence: low)
    LabelMap_0045a5b0 m_kMap;  // src: GUESS (confidence: low), +0x08
};
// src: GUESS (confidence: low)
class Window_0045a600
{
public:
    // src: GUESS (confidence: low)
    void Close();

    Font_0045a5b0* m_pkFont;  // src: GUESS (confidence: low)
    Scene_005dbc10* m_pkScene;  // src: GUESS (confidence: low)
    LabelMap_0045a5b0 m_kMap;  // src: GUESS (confidence: low), +0x08
};

// src: GUESS (confidence: low) [0x0045a5b0]
Model_005dbc10::Model_005dbc10(Scene_005dbc10* pkScene) : m_pkFont(0), m_pkScene(pkScene)
{
}

// src: GUESS (confidence: medium) [0x0045a690]
void Labels_0045a690::SetLabel_0045a690(int iKey, const char* szText, const Color_0045a5b0& kColor)
{
    if (m_pkFont == 0)
        return;
    Label_0045a5b0& kLabel = m_kMap[iKey];
    if (kLabel.m_pkFont == 0)
    {
        kLabel.SetRenderer(m_pkScene->m_pkRenderer);
        kLabel.SetFont(m_pkFont);
    }
    SetText_0045b400(&kLabel, szText);
    kLabel.SetColor(0, kColor);
}

// src: GUESS (confidence: medium) [0x0045a760]
void Labels_0045a690::Remove_0045a760(int iKey)
{
    LabelMap_0045a5b0::iterator it = m_kMap.lower_bound(iKey);
    if (it != m_kMap.end())
    {
        Label_0045a5b0& kLabel = it->second;
        if (kLabel.m_pkFont)
        {
            kLabel.Clear();
            kLabel.m_pkFont = 0;
        }
        m_kMap.erase(it);
    }
}
