// c5d-cflags: -/EHsc -/GL
// Reads the extra events of an animation from a table (one line per event: name, animation file, picture number, kind and
// its values) and adds them to the animation as a text track of their own.
// c5d-review: __declspec(noalias) on push_back and on MakeTrack_00854fc0, and the list handed to the latter as an int, stand
// in for what the original's whole-program build knew by itself: that MakeTrack_00854fc0 doesn't change the list.
#include <algorithm>
#include <string.h>
#include <vector>

// src: SDK [0x0045ddf0]
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine,
                        int nPoolType, int nPoolTag);
// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// FSTLBlockAllocatorMT.h's own name, passed by the allocator for tracking.
// src: EXE [0x00a16e20]
extern const char g_szFile_00a16e20[];

// FireWorks' tagged STL allocator (FSTLBlockAllocatorMT.h): every allocation goes to the
// aligned allocator with its pool tag. Only what std::set needs.
// src: SDK
template <typename T, unsigned int uBlockCountT, unsigned int pool_type, unsigned int uAlignment = __alignof(T)>
class FSTL_Tagged_Allocator
{
public:
    typedef T value_type;
    typedef T* pointer;
    typedef const T* const_pointer;
    typedef T& reference;
    typedef const T& const_reference;
    typedef size_t size_type;
    typedef ptrdiff_t difference_type;

    // src: SDK
    template <typename U> struct rebind
    {
        typedef FSTL_Tagged_Allocator<U, uBlockCountT, pool_type, uAlignment> other;
    };

    // src: SDK
    FSTL_Tagged_Allocator() {}
    // src: SDK
    FSTL_Tagged_Allocator(const FSTL_Tagged_Allocator&) {}
    // src: SDK
    template <typename U, unsigned int uBlockCountU, unsigned int pool_typeU, unsigned int uAlignmentU>
    FSTL_Tagged_Allocator(const FSTL_Tagged_Allocator<U, uBlockCountU, pool_typeU, uAlignmentU>&) {}

    // src: SDK
    pointer allocate(size_type nCount)
    {
        // Every block comes from the aligned allocator, tagged with this allocator's pool.
        const unsigned int uAlign = uAlignment ? uAlignment : __alignof(T);
        return (pointer)FireMallocAligned(sizeof(T) * nCount, uAlign, g_szFile_00a16e20, 411, pool_type, 0);
    }
    // src: SDK
    void deallocate(pointer pMemory, size_type) { FireFreeAligned(pMemory); }
    // src: SDK
    void construct(pointer pMemory, const T& rValue) { ::new (pMemory) T(rValue); }
    // src: SDK
    void destroy(pointer pObject) { pObject->~T(); }
    // src: SDK
    size_type max_size() const
    {
        const size_type nMost = (size_type)-1 / sizeof(T);
        return nMost != 0 ? nMost : 1;
    }
};

// src: SDK
template <typename T, unsigned int uBlockCountT, unsigned int pool_typeT, unsigned int uAlignmentT,
          typename U, unsigned int uBlockCountU, unsigned int pool_typeU, unsigned int uAlignmentU>
inline bool operator==(const FSTL_Tagged_Allocator<T, uBlockCountT, pool_typeT, uAlignmentT>&,
                       const FSTL_Tagged_Allocator<U, uBlockCountU, pool_typeU, uAlignmentU>&)
{
    return true;
}

// Texts that the exe keeps apart from their twins elsewhere.
// src: EXE [0x009cb368]
extern const char g_szNoOversampling_009cb368[];  // "Oversampling value unknown while processing extra text track ..."
// src: EXE [0x009cb400]
extern const char g_szColon_009cb400[];  // ":"
// src: EXE [0x009cb404]
extern const char g_szColon_009cb404[];  // ":"
// src: EXE [0x009cb408]
extern const char g_szColon_009cb408[];  // ":"

// src: GUESS (confidence: medium) [0x00422eb0]
bool Log_00422eb0(int iKind, const char* szFormat, ...);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_0045e5c0();

// The game's narrow text: a pointer to its characters, with a small header just before them.
// src: GUESS (confidence: low)
struct String_008585d0
{
    // src: GUESS (confidence: low)
    __forceinline String_008585d0() { m_pszData = (char*)GetInitData_0045e5c0() + 0x0c; }
    String_008585d0(const char* szText);  // src: GUESS (confidence: low) [0x004218f0]
    // src: GUESS (confidence: low)
    __forceinline ~String_008585d0() { Release(); }
    void Release();                                                    // src: GUESS (confidence: low) [0x0040a6b0]
    String_008585d0& operator=(const char* szText);                    // src: GUESS (confidence: low) [0x00422de0]
    String_008585d0& operator=(const String_008585d0& strText);        // src: GUESS (confidence: low) [0x00422d30]
    const String_008585d0& operator+=(const char* szText);             // src: GUESS (confidence: low) [0x00429410]
    String_008585d0 operator+(const String_008585d0& strText) const;   // src: GUESS (confidence: low) [0x004b9f80]
    void GetFileName(String_008585d0& strName, char cSeparator) const; // src: GUESS (confidence: low) [0x0045f130]
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const int*)m_pszData)[-2]; }
    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class FixedBuffer_008585d0
{
public:
    explicit FixedBuffer_008585d0(String_008585d0& strOwner);  // src: GUESS (confidence: low) [0x0045da80]
    int m_ai00[0x44];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct StringGrid_00485160
{
    // src: GUESS (confidence: low) [0x00485160]
    const char* GetString(unsigned int uiRow, unsigned int uiColumn) const;
    // src: GUESS (confidence: low) [0x00485230]
    bool GetInt(unsigned int uiRow, unsigned int uiColumn, int* piValue) const;
    bool m_bNullIfMissing;          // src: GUESS (confidence: low)
    char m_ac01[1];                 // src: GUESS (confidence: low)
    unsigned short m_usNumRows;     // src: GUESS (confidence: low)
    unsigned short m_usNumColumns;  // src: GUESS (confidence: low)
};
// What is known of an animation (Granny's granny_animation).
// src: GUESS (confidence: low)
struct Animation_008585d0
{
    const char* m_szName;   // src: GUESS (confidence: low)
    float m_fDuration;      // src: GUESS (confidence: low)
    float m_fTimeStep;      // src: GUESS (confidence: low)
    float m_fOversampling;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Animation_008550a0;
// src: GUESS (confidence: low)
struct TextTrack_008550a0;
// src: GUESS (confidence: low)
class Tracks_008550a0
{
public:
    // src: GUESS (confidence: low) [0x008550a0]
    void AddTextTrack(Animation_008550a0* pAnimation, const TextTrack_008550a0* pTrack);
};
// src: GUESS (confidence: low)
class Stack_00854f70
{
public:
    // src: GUESS (confidence: low) [0x00854f70]
    void* Allocate(int iBytes);
};
// One event: when it happens and its text.
// src: GUESS (confidence: low)
struct Ev_8585d0
{
    float m_fTime;         // src: GUESS (confidence: low)
    const char* m_szText;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
typedef std::vector<Ev_8585d0, FSTL_Tagged_Allocator<Ev_8585d0, 0, 27> > Entries_008585d0;
// Matched for another element of the same size.
// src: LIB [0x00857450]
template <> __declspec(noalias) void Entries_008585d0::push_back(const Ev_8585d0&);
// src: GUESS (confidence: low) [0x00852610]
bool IsEarlier_00852610(const Ev_8585d0& kA, const Ev_8585d0& kB);
// src: LIB [0x00858060]
template <> void std::_Sort<Entries_008585d0::iterator, int, bool (*)(const Ev_8585d0&,
                                                                      const Ev_8585d0&)>(Entries_008585d0::iterator,
                                                                              Entries_008585d0::iterator, int,
                                                                                      bool (*)(const Ev_8585d0&,
                                                                                              const Ev_8585d0&));

// src: GUESS (confidence: low)
class Renderer_0083ddd0
{
public:
    // src: GUESS (confidence: low) [0x008585d0]
    void Finish(int iMode, int iFlags, int iExtra);

private:
    // src: GUESS (confidence: low) [0x00854fc0]
    __declspec(noalias) TextTrack_008550a0* MakeTrack_00854fc0(int iEntries);
};

// src: GUESS (confidence: low) [0x008585d0]
void Renderer_0083ddd0::Finish(int iMode, int iFlags, int iExtra)
{
    const Animation_008585d0* pkAnimation = (const Animation_008585d0*)iMode;
    const StringGrid_00485160* pkTable = (const StringGrid_00485160*)iFlags;
    const char* szFile = (const char*)iExtra;
    if (pkTable == 0 || pkAnimation == 0 || szFile == 0 || szFile[0] == 0)
        return;
    Entries_008585d0 kEntries;
    String_008585d0 strUnused;
    String_008585d0 strText;
    String_008585d0 strFile;
    FixedBuffer_008585d0 kFileBuffer(strFile);
    strFile = szFile;
    if (pkAnimation->m_fOversampling < 0.0001f)
        Log_00422eb0(1, g_szNoOversampling_009cb368, strFile.m_pszData);
    const float fStep = pkAnimation->m_fOversampling < 1.0f ? pkAnimation->m_fTimeStep
        : pkAnimation->m_fTimeStep * pkAnimation->m_fOversampling;
    for (unsigned int uiRow = 0; uiRow < pkTable->m_usNumRows; ++uiRow)
    {
        const char* szEvent = pkTable->GetString(uiRow, 0);
        const char* szAnimation = pkTable->GetString(uiRow, 1);
        const char* szKind = pkTable->GetString(uiRow, 3);
        if (szEvent && szAnimation && szKind && strlen(szEvent) && strlen(szAnimation) && strlen(szKind) && szEvent[0] != '#' && szAnimation[0] != '#' && szKind[0] != '#')
        {
            String_008585d0 strName;
            FixedBuffer_008585d0 kNameBuffer(strName);
            strFile.GetFileName(strName, '\\');
            if (strFile.GetLength() == 0 || _stricmp(strName.m_pszData, szAnimation) != 0)
                continue;
                strText = szKind;
                int iPicture;
                pkTable->GetInt(uiRow, 2, &iPicture);
                if (iPicture <= 0)
                    continue;
                --iPicture;
                Ev_8585d0 kEntry;
                kEntry.m_fTime = iPicture * fStep;
                strText = String_008585d0(szEvent) + String_008585d0(g_szColon_009cb400) + strText;
                unsigned int uiEmpty = 0;
                for (unsigned int uiColumn = 4; uiColumn < pkTable->m_usNumColumns; ++uiColumn)
                {
                    const char* szValue = pkTable->GetString(uiRow, uiColumn);
                    if (szValue && strlen(szValue))
                    {
                        for (unsigned int i = 0; i < uiEmpty; ++i)
                            strText += g_szColon_009cb404;
                        strText += g_szColon_009cb408;
                        strText += szValue;
                        uiEmpty = 0;
                    }
                    else
                        ++uiEmpty;
                }
                char* szCopy = (char*)((Stack_00854f70*)this)->Allocate(strText.GetLength() + 1);
                strncpy(szCopy, strText.m_pszData, strText.GetLength() + 1);
                kEntry.m_szText = szCopy;
                kEntries.push_back(kEntry);
        }
    }
    if (kEntries.size() == 0)
        return;
    std::sort(kEntries.begin(), kEntries.end(), IsEarlier_00852610);
    ((Tracks_008550a0*)this)->AddTextTrack((Animation_008550a0*)pkAnimation, MakeTrack_00854fc0((int)&kEntries));
}
