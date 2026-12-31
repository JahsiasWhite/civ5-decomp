// c5d-cflags: -/EHsc +/GS-
// c5d-review: #pragma comment keeps the class's outer functions, so that the ones they use are only reached through them
// and take their arguments in registers, as in the original. __forceinline says where the original has a
// helper's body.
// The game's settings files (.ini): groups of named values with comments. The functions that read and write the text
// are only declared here.
#include <malloc.h>
#include <stdlib.h>
#include <string.h>
#include <vector>
#include "FSmallObjectAllocator.h"

// The small-block allocator's own entry points.
// src: SDK [0x0045dbe0]
extern "C" void* FSBAAllocate(size_t uiSize);
// Gives a block back to the small-block allocator; false if it isn't one of its blocks.
// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);
// Writes a line to the log.
// src: GUESS (confidence: low) [0x00422eb0]
bool AssertMsg_008863b0(int iLevel, const char* szFormat, ...);

// The game's operator new: small blocks from the small-object allocator, the rest from malloc.
// src: GUESS (confidence: medium)
__forceinline void* FireNew_0046aac0(size_t uiSize)
{
    FSmallObjectAllocator* pkAllocator = GetSmallObjectAllocator(1);
    if (pkAllocator && !pkAllocator->m_bDisabled && pkAllocator->GetAllocatorForSize(uiSize))
    {
        void* pBlock = pkAllocator->Allocate(uiSize);
        if (pBlock)
            return pBlock;
    }
    return malloc(uiSize);
}
// The game's operator delete.
// src: GUESS (confidence: medium)
__forceinline void FireDelete_0046aac0(void* pBlock)
{
    if (!TryFreeSmallObject_0045dc20(pBlock))
        free(pBlock);
}

// Room for some elements: the small-block allocator is tried first, then the CRT.
// src: GUESS (confidence: medium) [0x0046fc10]
template <typename T> T* AllocateArray_0046aac0(size_t uiCount)
{
    const size_t uiSize = uiCount * sizeof(T);
    void* pBlock = FSBAAllocate((uiSize + __alignof(T) - 1) & ~(__alignof(T) - 1));
    if (pBlock)
        return (T*)pBlock;
    return (T*)_aligned_malloc(uiSize, __alignof(T));
}
// Room for some elements, in place.
// src: GUESS (confidence: low)
template <typename T>
__forceinline T* AllocateArrayInline_0046aac0(size_t uiCount)
{
    const size_t uiSize = uiCount * sizeof(T);
    void* pBlock = FSBAAllocate((uiSize + __alignof(T) - 1) & ~(__alignof(T) - 1));
    if (pBlock)
        return (T*)pBlock;
    return (T*)_aligned_malloc(uiSize, __alignof(T));
}
// Frees such room, in place.
// src: GUESS (confidence: low)
template <typename T>
__forceinline void FreeArrayInline_0046aac0(T* pBlock)
{
    if (!TryFreeSmallObject_0045dc20(pBlock))
        _aligned_free(pBlock);
}
// Frees such room.
// src: GUESS (confidence: medium) [0x0048c4d0]
template <typename T> void FreeArray_0046aac0(T* pBlock)
{
    if (!TryFreeSmallObject_0045dc20(pBlock))
        _aligned_free(pBlock);
}

// src: GUESS (confidence: medium)
template <typename T>
class Allocator_0046aac0 : public std::allocator<T>
{
public:
    // src: LIB
    template <typename U> struct rebind { typedef Allocator_0046aac0<U> other; };
    // src: LIB
    Allocator_0046aac0() {}
    // src: LIB
    template <typename U> Allocator_0046aac0(const Allocator_0046aac0<U>&) {}
    // src: LIB
    T* allocate(size_t uiCount)
    {
        return AllocateArray_0046aac0<T>(uiCount);
        const size_t uiSize = uiCount * sizeof(T);
        void* pBlock = FSBAAllocate((uiSize + __alignof(T) - 1) & ~(__alignof(T) - 1));
        if (pBlock)
            return (T*)pBlock;
        return (T*)_aligned_malloc(uiSize, __alignof(T));
    }
    // src: LIB
    void deallocate(T* pBlock, size_t) { FreeArray_0046aac0<T>(pBlock); }
};

// The header of a string's text.
// src: SDK (FString.h)
struct StringData_0046aac0
{
    int m_iAllocLength;
    int m_iDataLength;
    unsigned short m_bLocked;
    unsigned short m_bFixed;
};
extern "C" StringData_0046aac0 s_kEmpty_0040a570;  // src: GUESS (confidence: medium) [0x060274bc]
// The shared empty text.
// src: GUESS (confidence: medium) [0x060274c8]
extern char g_empty_00435a30;

// The functions of the narrow string that other files have under other names.
// src: GUESS (confidence: low)
class FStringRef_0040a6b0
{
public:
    // src: SDK (FString.h) [0x0040a6b0]
    void Release();
};
// src: GUESS (confidence: low)
class CountedString_0046f5e0
{
public:
    // src: SDK (FString.h) [0x00422de0]
    void Assign(const char* szText);
};
// src: GUESS (confidence: low)
class String_00422d30
{
public:
    // src: SDK (FString.h) [0x00422d30]
    String_00422d30& operator=(const String_00422d30& kOther);
};
// FireWorks' narrow string (FString.h).
// src: SDK (FString.h)
class FStringA
{
public:
    // src: SDK (FString.h)
    __forceinline FStringA() {}
    // src: SDK (FString.h) [0x004218f0]
    FStringA(const char* szText);
    // src: SDK (FString.h) [0x0045f8c0]
    void Format(const char* szFormat, ...);

protected:
    // src: SDK (FString.h)
    char* m_pszString;
};
// The same string with what this file has in place.
// src: SDK (FString.h)
class TextBase_0046aac0 : public FStringA
{
public:
    // src: SDK (FString.h)
    __forceinline TextBase_0046aac0() { m_pszString = &g_empty_00435a30; }
    // src: SDK (FString.h)
    __forceinline TextBase_0046aac0(const char* szText) : FStringA(szText) {}
    // src: SDK (FString.h)
    int GetLength() const { return GetData()->m_iDataLength; }
    // src: SDK (FString.h)
    bool IsEmpty() const { return GetLength() == 0; }
    // src: SDK (FString.h)
    operator const char*() const { return m_pszString; }
    // src: SDK (FString.h)
    void operator=(const char* szText) { ((CountedString_0046f5e0*)this)->Assign(szText); }
    // src: SDK (FString.h)
    void operator=(const TextBase_0046aac0& kOther) { (String_00422d30&)*this = (const String_00422d30&)kOther; }
    // src: SDK (FString.h)
    bool operator!=(const char* szText) const { return strcmp(m_pszString, szText) != 0; }
    // src: SDK (FString.h)
    int CompareNoCase(const char* szText) const { return _stricmp(m_pszString, szText); }
    // src: SDK (FString.h)
    void Empty()
    {
        if (GetLength() != 0)
        {
            m_pszString[0] = 0;
            GetData()->m_iDataLength = 0;
        }
    }

protected:
    // src: SDK (FString.h)
    StringData_0046aac0* GetData() const { return (StringData_0046aac0*)m_pszString - 1; }
};
// A string that leaves its text with a call.
// src: SDK (FString.h)
class Text_0046aac0 : public TextBase_0046aac0
{
public:
    // src: SDK (FString.h)
    __forceinline Text_0046aac0() {}
    // src: SDK (FString.h)
    __forceinline ~Text_0046aac0() { ((FStringRef_0040a6b0*)this)->Release(); }
    // src: SDK (FString.h)
    void operator=(const char* szText) { TextBase_0046aac0::operator=(szText); }
    // src: SDK (FString.h)
    void operator=(const TextBase_0046aac0& kOther) { TextBase_0046aac0::operator=(kOther); }
};
// A vector that can also grow by a fixed step.
// src: GUESS (confidence: medium)
template <typename T>
class Array_0046aac0 : public std::vector<T, Allocator_0046aac0<T> >
{
public:
    // src: GUESS (confidence: medium)
    explicit Array_0046aac0(int iReserve = 0, int iGrow = 0)
    {
        Reserve(iReserve);
        m_iGrow = iGrow;
    }
    // Makes room for some elements.
    // src: GUESS (confidence: medium) [0x0046c5b0]
    void Reserve(size_t uiCount)
    {
        if (uiCount > max_size())
        {
            _Xlen();
        }
        else if (capacity() < uiCount)
        {
            T* pkNew = AllocateArrayInline_0046aac0<T>(uiCount);
            T* const pkLast = _Mylast;
            T* const pkFirst = _Myfirst;
            T* pkTo = pkNew;
            if (pkFirst != pkLast)
            {
                const int iBytes = (int)pkFirst - (int)pkNew;
                do
                {
                    new (pkTo) T(*(T*)(iBytes + (int)pkTo));
                    ++pkTo;
                } while ((T*)(iBytes + (int)pkTo) != pkLast);
            }
            const size_t uiSize = size();
            if (_Myfirst != 0)
                FreeArrayInline_0046aac0<T>(_Myfirst);
            _Myend = pkNew + uiCount;
            _Mylast = pkNew + uiSize;
            _Myfirst = pkNew;
        }
    }
    // Adds an element and returns its place.
    // src: GUESS (confidence: medium) [0x0046c4f0]
    int Add(const T& kElement)
    {
        if (m_iGrow != 0 && capacity() == size())
            Reserve(size() + m_iGrow);
        push_back(kElement);
        return size() - 1;
    }

    // src: GUESS (confidence: low)
    __forceinline ~Array_0046aac0()
    {
        if (_Myfirst != 0)
            FreeArrayInline_0046aac0<T>(_Myfirst);
        _Myfirst = 0;
        _Mylast = 0;
        _Myend = 0;
    }
    // src: GUESS (confidence: low)
    T GetLast() const { return _Mylast[-1]; }
    // src: GUESS (confidence: low)
    T* GetEnd() const { return _Mylast; }
    // src: GUESS (confidence: low)
    T Pop()
    {
        T* pkLast = _Mylast;
        T kElement = pkLast[-1];
        if (pkLast - _Myfirst != 0)
            _Mylast = pkLast - 1;
        return kElement;
    }

    int m_iGrow;  // +0x10, src: GUESS (confidence: medium)
};

// src: GUESS (confidence: low)
struct Entry_0046aac0;
// src: GUESS (confidence: low)
struct Group_0046aac0;
// Too many elements; built elsewhere in the game, so this is only declared here.
// src: LIB [0x00475740]
template <> void std::vector<Entry_0046aac0*, Allocator_0046aac0<Entry_0046aac0*> >::_Xlen();
// src: LIB [0x00475740]
template <> void std::vector<Group_0046aac0*, Allocator_0046aac0<Group_0046aac0*> >::_Xlen();

// One named value.
// src: GUESS (confidence: low)
struct Entry_0046aac0
{
    // src: GUESS (confidence: low)
    __forceinline Entry_0046aac0() {}
    // src: GUESS (confidence: low)
    static __forceinline void* operator new(size_t uiSize) throw() { return FireNew_0046aac0(uiSize); }
    // src: GUESS (confidence: low)
    static __forceinline void operator delete(void* pBlock) { FireDelete_0046aac0(pBlock); }

    // src: GUESS (confidence: low)
    const Text_0046aac0& GetName() const { return m_strName; }
    // src: GUESS (confidence: low)
    const Text_0046aac0& GetText() const { return m_strText; }

    Text_0046aac0 m_strComment;  // +0x00, src: GUESS (confidence: medium)
    Text_0046aac0 m_strName;     // +0x04, src: GUESS (confidence: medium)
    Text_0046aac0 m_strText;     // +0x08, src: GUESS (confidence: medium)
    int m_iValue;                // +0x0c, src: GUESS (confidence: medium)
    float m_fValue;              // +0x10, src: GUESS (confidence: medium)
};

// A group of values.
// src: GUESS (confidence: low)
struct Group_0046aac0
{
    // src: GUESS (confidence: low)
    __forceinline Group_0046aac0() {}
    // src: GUESS (confidence: low) [0x0046aac0]
    ~Group_0046aac0();
    // src: GUESS (confidence: low)
    static __forceinline void* operator new(size_t uiSize) throw() { return FireNew_0046aac0(uiSize); }
    // src: GUESS (confidence: low)
    static __forceinline void operator delete(void* pBlock) { FireDelete_0046aac0(pBlock); }

    Text_0046aac0 m_strName;                      // +0x00, src: GUESS (confidence: medium)
    Array_0046aac0<Entry_0046aac0*> m_kEntries;  // +0x04, src: GUESS (confidence: medium)
};

Group_0046aac0::~Group_0046aac0()
{
    while (m_kEntries.size() != 0)
    {
        Entry_0046aac0* pkEntry = *m_kEntries.rbegin();
        m_kEntries.pop_back();
        delete pkEntry;
    }
}

// The list of comments: a vector of strings.
// src: GUESS (confidence: low)
struct Iter_0046a9f0
{
    // src: GUESS (confidence: low)
    Iter_0046a9f0() {}
    // src: GUESS (confidence: low)
    Iter_0046a9f0(Text_0046aac0* pkText) : m_pkText(pkText) {}
    Text_0046aac0* m_pkText;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class List_0046a9f0
{
public:
    // src: GUESS (confidence: low) [0x00464fe0]
    void Reserve(int iSize);
    // src: GUESS (confidence: low) [0x0046c420]
    Iter_0046a9f0 Erase(Iter_0046a9f0 kFirst, Iter_0046a9f0 kLast);
    // src: GUESS (confidence: low) [0x0046c490]
    void Free();
    // src: GUESS (confidence: low) [0x004650c0]
    void PushBack(const TextBase_0046aac0& strText);

    int m_i00;                 // src: GUESS (confidence: low)
    Text_0046aac0* m_pkFirst;  // src: GUESS (confidence: low)
    Text_0046aac0* m_pkLast;   // src: GUESS (confidence: low)
    Text_0046aac0* m_pkEnd;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class TextArray_0046aac0 : public List_0046a9f0
{
public:
    // src: GUESS (confidence: low)
    __forceinline TextArray_0046aac0(int iReserve, int iGrow)
    {
        m_pkFirst = 0;
        m_pkLast = 0;
        m_pkEnd = 0;
        Reserve(iReserve);
        m_iGrow = iGrow;
    }
    // src: GUESS (confidence: low)
    __forceinline ~TextArray_0046aac0()
    {
        Clear();
        Free();
    }
    // src: GUESS (confidence: low)
    void Clear() { Erase(Iter_0046a9f0(m_pkFirst), Iter_0046a9f0(m_pkLast)); }
    // src: GUESS (confidence: low)
    unsigned int GetSize() const { return m_pkLast - m_pkFirst; }

    int m_iGrow;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00a1a704]
class Owner_0046a960 : public TextArray_0046aac0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Owner_0046a960() : TextArray_0046aac0(0, 1) {}
    // src: GUESS (confidence: low) [0x0046ca20]
    virtual ~Owner_0046a960() {}
};

// The files.
// src: GUESS (confidence: low) [0x060274d8]
extern wchar_t g_wszEmpty_00489900[];
// src: GUESS (confidence: low)
struct WideText_0046aac0
{
    // src: GUESS (confidence: low)
    __forceinline WideText_0046aac0() { m_pwszText = g_wszEmpty_00489900; }
    wchar_t* m_pwszText;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Name_0046aac0
{
    // src: GUESS (confidence: low)
    __forceinline Name_0046aac0() { m_pszText = &g_empty_00435a30; }
    char* m_pszText;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Buffer_0046aac0
{
public:
    // src: GUESS (confidence: low) [0x00464ce0]
    Buffer_0046aac0(WideText_0046aac0& kString);
    int m_ai00[0x86];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00a1a3b4]
class FileBase_0046aac0
{
public:
    // src: GUESS (confidence: low)
    __forceinline FileBase_0046aac0() : m_kBuffer(m_kName)
    {
        m_hFile = 0;
        m_i0c = 0;
    }
    // src: GUESS (confidence: low) [0x00444310]
    virtual ~FileBase_0046aac0();
    // src: GUESS (confidence: low)
    virtual void V04();
    // src: GUESS (confidence: low)
    virtual void V08();
    // src: GUESS (confidence: low)
    virtual void V0c();
    // src: GUESS (confidence: low)
    virtual void V10();
    // src: GUESS (confidence: low)
    virtual void V14();
    // src: GUESS (confidence: low)
    virtual void V18();
    // src: GUESS (confidence: low)
    virtual void V1c();
    // src: GUESS (confidence: low)
    virtual void V20();
    // src: GUESS (confidence: low)
    virtual void V24();
    // src: GUESS (confidence: low)
    virtual void V28();
    // src: GUESS (confidence: low)
    virtual void V2c();
    // src: GUESS (confidence: low)
    virtual void V30();
    // src: GUESS (confidence: low)
    virtual void V34();
    // src: GUESS (confidence: low)
    virtual void V38();
    // src: GUESS (confidence: low)
    virtual void V3c();
    // src: GUESS (confidence: low)
    virtual void V40();
    // src: GUESS (confidence: low)
    virtual bool IsAtEnd();
    int m_i04;                  // src: GUESS (confidence: low)
    void* m_hFile;              // src: GUESS (confidence: low)
    int m_i0c;                  // src: GUESS (confidence: low)
    WideText_0046aac0 m_kName;  // src: GUESS (confidence: low)
    Buffer_0046aac0 m_kBuffer;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;      // src: GUESS (confidence: low)
    int m_i230;                 // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class PackedFile_0046aac0 : public FileBase_0046aac0
{
public:
    // src: GUESS (confidence: low)
    __forceinline PackedFile_0046aac0()
    {
        m_i238 = 0;
        m_i23c = 0;
        m_i234 = 0;
    }
    // src: GUESS (confidence: low)
    virtual ~PackedFile_0046aac0();
    // src: GUESS (confidence: medium) [0x00461c10]
    int Open(const char* szName, int iMode, int iA, int iB);
    // src: GUESS (confidence: medium) [0x00461dd0]
    int OpenWide(const wchar_t* szName, int iMode, int iA, int iB);
    int m_i234;  // src: GUESS (confidence: low)
    int m_i238;  // src: GUESS (confidence: low)
    int m_i23c;  // src: GUESS (confidence: low)
};
class TextFile_0046aac0;
// The text file's functions by the names they have in its own file.
// src: GUESS (confidence: low)
class TextFile_00483610
{
public:
    // src: GUESS (confidence: low) [0x00483610]
    void Start(bool bWrite, int iEncoding);
};
// A file of text lines.
// src: GUESS (confidence: low) [0x00a1a5d0]
class TextFile_0046aac0 : public PackedFile_0046aac0
{
public:
    // src: GUESS (confidence: low)
    __forceinline TextFile_0046aac0()
    {
        m_i240 = 0;
        m_i244 = 0;
        m_i250 = 0;
        m_i254 = 0;
    }
    // src: GUESS (confidence: low) [0x004678b0]
    virtual ~TextFile_0046aac0();
    // src: GUESS (confidence: low)
    void Start(bool bWrite) { ((TextFile_00483610*)this)->Start(bWrite, 0); }
    // src: GUESS (confidence: low) [0x00467960]
    int Close();
    int m_i240;                   // src: GUESS (confidence: low)
    int m_i244;                   // src: GUESS (confidence: low)
    Name_0046aac0 m_strName;      // src: GUESS (confidence: low)
    WideText_0046aac0 m_strPath;  // src: GUESS (confidence: low)
    int m_i250;                   // src: GUESS (confidence: low)
    int m_i254;                   // src: GUESS (confidence: low)
};
// The game's file system.
// src: GUESS (confidence: low)
class IFileSystem_00479980
{
public:
    // src: GUESS (confidence: low)
    virtual void V00();
    // src: GUESS (confidence: low)
    virtual void V04();
    // src: GUESS (confidence: low)
    virtual void V08();
    // src: GUESS (confidence: low)
    virtual void V0c();
    // src: GUESS (confidence: low)
    virtual void V10();
    // src: GUESS (confidence: low)
    virtual void V14();
    // src: GUESS (confidence: low)
    virtual void V18();
    // src: GUESS (confidence: low)
    virtual void V1c();
    // src: GUESS (confidence: low)
    virtual bool ExistsWide(const wchar_t* szFile);
    // src: GUESS (confidence: low)
    virtual bool Exists(const char* szFile);
};
// src: GUESS (confidence: low) [0x00486930]
IFileSystem_00479980* GetFileSystem_00486930();

// Texts that the game has once for each function that uses them.
// "Key value not found: %s"
extern const char g_szNotFound_009f8f8c[];   // src: EXE [0x009f8f8c]
extern const char g_szNotFound_009f8fc8[];   // src: EXE [0x009f8fc8]
extern const char g_szNotFound_009f9004[];   // src: EXE [0x009f9004]
extern const char g_szNotFound_009f907c[];   // src: EXE [0x009f907c]
// "Key value found: %s (value = %d)"
extern const char g_szFound_009f8f68[];      // src: EXE [0x009f8f68]
extern const char g_szFound_009f8fa4[];      // src: EXE [0x009f8fa4]
// "%d"
extern const char g_szNumber_009f9094[];     // src: EXE [0x009f9094]
extern const char g_szNumber_009f90b0[];     // src: EXE [0x009f90b0]
// "%f"
extern const char g_szNumber_009f9098[];     // src: EXE [0x009f9098]
extern const char g_szNumber_009f90c8[];     // src: EXE [0x009f90c8]

// A settings file.
// src: GUESS (confidence: medium)
class IniFile_0046b580
{
public:
    // src: GUESS (confidence: medium) [0x0046ab70]
    IniFile_0046b580();
    // src: GUESS (confidence: medium) [0x0046abd0]
    ~IniFile_0046b580();
    // src: GUESS (confidence: medium) [0x0046aca0]
    bool Load(const char* szFile);
    // src: GUESS (confidence: medium) [0x0046add0]
    bool Load(const wchar_t* szFile);
    // src: GUESS (confidence: medium) [0x0046b4f0]
    bool SetGroupKey(const char* szGroup);
    // src: GUESS (confidence: medium) [0x0046b580]
    bool SetSection(const char* szGroup);
    // src: GUESS (confidence: medium) [0x0046b640]
    bool __stdcall GetInt(const char* szName, int* piValue) const;
    // src: GUESS (confidence: medium) [0x0046b6e0]
    bool __stdcall GetUInt(const char* szName, unsigned int* puiValue) const;
    // src: GUESS (confidence: medium) [0x0046b780]
    bool __stdcall GetFloat(const char* szName, float* pfValue) const;
    // src: GUESS (confidence: medium) [0x0046b820]
    bool __stdcall GetText(const char* szName, Text_0046aac0* pstrValue) const;
    // src: GUESS (confidence: medium) [0x0046b8d0]
    bool GetBool(const char* szName, bool* pbValue, bool bDefault, const char* szComment);
    // src: GUESS (confidence: medium) [0x0046b930]
    bool GetString(const char* szName, Text_0046aac0* pstrValue, const char* szDefault, const char* szComment);
    // src: GUESS (confidence: medium) [0x0046b980]
    bool __stdcall ChangeInt(const char* szName, const int* piValue, const char* szComment);
    // src: GUESS (confidence: medium) [0x0046ba90]
    bool __stdcall ChangeFloat(const char* szName, const float* pfValue, const char* szComment);
    // src: GUESS (confidence: medium) [0x0046bba0]
    bool __stdcall ChangeText(const char* szName, const char* szValue, const char* szComment);
    // src: GUESS (confidence: medium) [0x0046bd80]
    bool SetInt(const char* szName, const int* piValue, const char* szComment);
    // src: GUESS (confidence: medium) [0x0046be70]
    bool SetFloat(const char* szName, const float* pfValue, const char* szComment);
    // src: GUESS (confidence: medium) [0x0046bf70]
    bool SetText(const char* szName, const char* szValue, const char* szComment);
    // src: GUESS (confidence: medium) [0x0046c060]
    bool Save(const wchar_t* szFile);
    // src: GUESS (confidence: medium)
    bool IsChanged() const { return m_bChanged; }

private:
    // src: GUESS (confidence: medium) [0x0046ac40]
    void DeleteGroups();
    // src: GUESS (confidence: medium) [0x0046af00]
    bool __stdcall Read(TextFile_0046aac0& kFile);
    // src: GUESS (confidence: medium) [0x0046b490]
    void AddComment(const char* szComment);
    // src: GUESS (confidence: medium) [0x0046c150]
    bool __stdcall Write(TextFile_0046aac0& kFile);
    // src: GUESS (confidence: medium)
    __forceinline void Clear()
    {
        m_pkGroup = 0;
        DeleteGroups();
        m_bChanged = true;
        m_kComments.Clear();
    }

    Array_0046aac0<Group_0046aac0*> m_kGroups;  // +0x00, src: GUESS (confidence: medium)
    Group_0046aac0* m_pkGroup;                  // +0x14, src: GUESS (confidence: medium)
    Owner_0046a960 m_kComments;                 // +0x18, src: GUESS (confidence: medium)
    bool m_bChanged;                            // +0x30, src: GUESS (confidence: medium)
    int m_iError;                               // +0x34, src: GUESS (confidence: medium)
};

IniFile_0046b580::~IniFile_0046b580()
{
    DeleteGroups();
}

void IniFile_0046b580::DeleteGroups()
{
    while (m_kGroups.size() > 0)
    {
        Group_0046aac0* pkGroup = m_kGroups.back();
        m_kGroups.pop_back();
        delete pkGroup;
    }
}

bool IniFile_0046b580::Load(const char* szFile)
{
    Clear();
    if (GetFileSystem_00486930()->Exists(szFile))
    {
        TextFile_0046aac0 kFile;
        const int iError = kFile.Open(szFile, 1, 0, 0);
        if (iError == 0)
            kFile.Start(false);
        bool bOK = iError == 0;
        if (bOK)
        {
            bOK = Read(kFile);
            kFile.Close();
        }
        return bOK;
    }
    return false;
}

bool IniFile_0046b580::Load(const wchar_t* szFile)
{
    Clear();
    if (GetFileSystem_00486930()->ExistsWide(szFile))
    {
        TextFile_0046aac0 kFile;
        const int iError = kFile.OpenWide(szFile, 1, 0, 0);
        if (iError == 0)
            kFile.Start(false);
        bool bOK = iError == 0;
        if (bOK)
        {
            bOK = Read(kFile);
            kFile.Close();
        }
        return bOK;
    }
    return false;
}

bool __stdcall IniFile_0046b580::GetInt(const char* szName, int* piValue) const
{
    if (!m_pkGroup)
        return false;
    for (int i = 0; i < (int)m_pkGroup->m_kEntries.size(); ++i)
    {
        if (m_pkGroup->m_kEntries[i]->m_strName.CompareNoCase(szName) == 0)
        {
            *piValue = m_pkGroup->m_kEntries[i]->m_iValue;
            AssertMsg_008863b0(4, g_szFound_009f8f68, szName, *piValue);
            return true;
        }
    }
    AssertMsg_008863b0(3, g_szNotFound_009f8f8c, szName);
    return false;
}

bool __stdcall IniFile_0046b580::GetUInt(const char* szName, unsigned int* puiValue) const
{
    if (!m_pkGroup)
        return false;
    for (int i = 0; i < (int)m_pkGroup->m_kEntries.size(); ++i)
    {
        if (m_pkGroup->m_kEntries[i]->m_strName.CompareNoCase(szName) == 0)
        {
            *puiValue = m_pkGroup->m_kEntries[i]->m_iValue;
            AssertMsg_008863b0(4, g_szFound_009f8fa4, szName, *puiValue);
            return true;
        }
    }
    AssertMsg_008863b0(3, g_szNotFound_009f8fc8, szName);
    return false;
}

bool __stdcall IniFile_0046b580::GetFloat(const char* szName, float* pfValue) const
{
    if (!m_pkGroup)
        return false;
    for (int i = 0; i < (int)m_pkGroup->m_kEntries.size(); ++i)
    {
        if (m_pkGroup->m_kEntries[i]->m_strName.CompareNoCase(szName) == 0)
        {
            *pfValue = m_pkGroup->m_kEntries[i]->m_fValue;
            AssertMsg_008863b0(4, "Key value found: %s (value = %f)", szName, *pfValue);
            return true;
        }
    }
    AssertMsg_008863b0(3, g_szNotFound_009f9004, szName);
    return false;
}

bool __stdcall IniFile_0046b580::GetText(const char* szName, Text_0046aac0* pstrValue) const
{
    if (!m_pkGroup)
        return false;
    for (int i = 0; i < (int)m_pkGroup->m_kEntries.size(); ++i)
    {
        if (m_pkGroup->m_kEntries[i]->m_strName.CompareNoCase(szName) == 0)
        {
            *pstrValue = m_pkGroup->m_kEntries[i]->GetText();
            AssertMsg_008863b0(4, "Key value found: %s (value = %s)", szName, (const char*)*pstrValue);
            return true;
        }
    }
    AssertMsg_008863b0(3, g_szNotFound_009f907c, szName);
    return false;
}

bool IniFile_0046b580::GetBool(const char* szName, bool* pbValue, bool bDefault, const char* szComment)
{
    int iValue;
    const bool bFound = GetInt(szName, &iValue);
    if (bFound)
    {
        *pbValue = iValue != 0;
    }
    else
    {
        iValue = bDefault;
        SetInt(szName, &iValue, szComment);
        *pbValue = bDefault;
    }
    return bFound;
}

bool IniFile_0046b580::GetString(const char* szName, Text_0046aac0* pstrValue, const char* szDefault,
                                 const char* szComment)
{
    const bool bFound = GetText(szName, pstrValue);
    if (!bFound)
    {
        SetText(szName, szDefault, szComment);
        *pstrValue = szDefault;
    }
    return bFound;
}

bool __stdcall IniFile_0046b580::ChangeInt(const char* szName, const int* piValue, const char* szComment)
{
    if (!m_pkGroup)
        return false;
    for (int i = 0; i < (int)m_pkGroup->m_kEntries.size(); ++i)
    {
        Entry_0046aac0* pkEntry = m_pkGroup->m_kEntries[i];
        if (pkEntry->m_strName.CompareNoCase(szName) == 0)
        {
            if (szComment == 0)
            {
                if (!pkEntry->m_strComment.IsEmpty())
                {
                    pkEntry->m_strComment.Empty();
                    m_bChanged = true;
                }
            }
            else if (pkEntry->m_strComment != szComment)
            {
                pkEntry->m_strComment = szComment;
                m_bChanged = true;
            }
            if (pkEntry->m_iValue != *piValue)
            {
                pkEntry->m_iValue = *piValue;
                m_bChanged = true;
            }
            if (pkEntry->m_fValue != (float)*piValue)
            {
                pkEntry->m_fValue = (float)*piValue;
                m_bChanged = true;
            }
            pkEntry->m_strText.Format(g_szNumber_009f9094, *piValue);
            return true;
        }
    }
    return false;
}

bool __stdcall IniFile_0046b580::ChangeFloat(const char* szName, const float* pfValue, const char* szComment)
{
    if (m_pkGroup)
    {
        for (int i = 0; i < (int)m_pkGroup->m_kEntries.size(); ++i)
        {
            Entry_0046aac0* pkEntry = m_pkGroup->m_kEntries[i];
            if (pkEntry->m_strName.CompareNoCase(szName) == 0)
            {
                if (szComment == 0)
                {
                    if (!pkEntry->m_strComment.IsEmpty())
                    {
                        pkEntry->m_strComment.Empty();
                        m_bChanged = true;
                    }
                }
                else if (pkEntry->m_strComment != szComment)
                {
                    pkEntry->m_strComment = szComment;
                    m_bChanged = true;
                }
                if (pkEntry->m_iValue != (int)*pfValue)
                {
                    pkEntry->m_iValue = (int)*pfValue;
                    m_bChanged = true;
                }
                if (pkEntry->m_fValue != *pfValue)
                {
                    pkEntry->m_fValue = *pfValue;
                    m_bChanged = true;
                }
                pkEntry->m_strText.Format(g_szNumber_009f9098, *pfValue);
                return true;
            }
        }
    }
    return false;
}

bool __stdcall IniFile_0046b580::ChangeText(const char* szName, const char* szValue, const char* szComment)
{
    if (!m_pkGroup)
        return false;
    for (int i = 0; i < (int)m_pkGroup->m_kEntries.size(); ++i)
    {
        Entry_0046aac0* pkEntry = m_pkGroup->m_kEntries[i];
        if (pkEntry->m_strName.CompareNoCase(szName) == 0)
        {
            if (szComment == 0)
            {
                if (!pkEntry->m_strComment.IsEmpty())
                {
                    pkEntry->m_strComment.Empty();
                    m_bChanged = true;
                }
            }
            else if (pkEntry->m_strComment != szComment)
            {
                pkEntry->m_strComment = szComment;
                m_bChanged = true;
            }
            if (szValue == 0)
            {
                if (!pkEntry->m_strText.IsEmpty())
                {
                    pkEntry->m_strText.Empty();
                    m_bChanged = true;
                }
            }
            else if (pkEntry->m_strText != szValue)
            {
                pkEntry->m_strText = szValue;
                m_bChanged = true;
            }
            const int iValue = atoi(pkEntry->m_strText);
            if (pkEntry->m_iValue != iValue)
            {
                pkEntry->m_iValue = iValue;
                m_bChanged = true;
            }
            const float fValue = (float)atof(pkEntry->m_strText);
            if (pkEntry->m_fValue != fValue)
            {
                pkEntry->m_fValue = fValue;
                m_bChanged = true;
            }
            return true;
        }
    }
    return false;
}

bool IniFile_0046b580::SetInt(const char* szName, const int* piValue, const char* szComment)
{
    if (!m_pkGroup)
        return false;
    if (!ChangeInt(szName, piValue, szComment))
    {
        Entry_0046aac0* pkEntry = new Entry_0046aac0;
        pkEntry->m_strComment = szComment;
        pkEntry->m_strName = szName;
        pkEntry->m_strText.Format(g_szNumber_009f90b0, *piValue);
        pkEntry->m_iValue = *piValue;
        pkEntry->m_fValue = (float)*piValue;
        m_pkGroup->m_kEntries.Add(pkEntry);
        m_bChanged = true;
        return true;
    }
    return false;
}

bool IniFile_0046b580::SetFloat(const char* szName, const float* pfValue, const char* szComment)
{
    if (m_pkGroup && !ChangeFloat(szName, pfValue, szComment))
    {
        Entry_0046aac0* pkEntry = new Entry_0046aac0;
        pkEntry->m_strComment = szComment;
        pkEntry->m_strName = szName;
        pkEntry->m_strText.Format(g_szNumber_009f90c8, *pfValue);
        pkEntry->m_iValue = (int)*pfValue;
        pkEntry->m_fValue = *pfValue;
        m_pkGroup->m_kEntries.Add(pkEntry);
        m_bChanged = true;
        return true;
    }
    return false;
}

bool IniFile_0046b580::SetText(const char* szName, const char* szValue, const char* szComment)
{
    if (!m_pkGroup)
        return false;
    if (!ChangeText(szName, szValue, szComment))
    {
        Entry_0046aac0* pkEntry = new Entry_0046aac0;
        pkEntry->m_strComment = szComment;
        pkEntry->m_strName = szName;
        pkEntry->m_strText = szValue;
        pkEntry->m_iValue = atoi(pkEntry->m_strText);
        pkEntry->m_fValue = (float)atof(pkEntry->m_strText);
        m_pkGroup->m_kEntries.Add(pkEntry);
        m_bChanged = true;
        return true;
    }
    return false;
}

// FireWorks' wide string.
// src: SDK (FString.h)
class FStringW
{
public:
    // src: SDK (FString.h) [0x004615b0]
    void CopySystemLocale(const char* szText);
    // src: SDK (FString.h) [0x0045e2e0]
    const FStringW& operator=(const wchar_t* szText);
    // src: SDK (FString.h)
    operator const wchar_t*() const { return m_pwszString; }

private:
    wchar_t* m_pwszString;  // src: SDK (FString.h)
};
// A settings file with its name, which can write itself back after each change.
// src: GUESS (confidence: low)
class Config_00496670
{
public:
    // src: GUESS (confidence: low) [0x004763f0]
    virtual ~Config_00496670();
    // src: GUESS (confidence: low) [0x00476650]
    virtual bool GetFloat(const char* szSection, const char* szName, float* pfValue, const char* szComment, float fDefault);
    // src: GUESS (confidence: low) [0x004765e0]
    virtual bool GetUInt(const char* szSection, const char* szName, unsigned int* puiValue, const char* szComment,
                         unsigned int uiDefault);
    // src: GUESS (confidence: low) [0x00476570]
    virtual bool GetInt(const char* szSection, const char* szName, int* piValue, const char* szComment, int iDefault);
    // src: GUESS (confidence: low) [0x00476500]
    virtual bool GetText(const char* szSection, const char* szName, Text_0046aac0* pstrValue, const char* szComment,
                         const char* szDefault);
    // src: GUESS (confidence: low) [0x004764d0]
    virtual bool Save();
    // src: GUESS (confidence: low) [0x00476470]
    bool Open(const char* szFile);
    // src: GUESS (confidence: low) [0x004764a0]
    bool Open(const wchar_t* szFile);

    bool m_bAutoSave;           // +0x04, src: GUESS (confidence: low)
    bool m_bOpen;               // +0x05, src: GUESS (confidence: low)
    bool m_b06;                 // +0x06, src: GUESS (confidence: low)
    IniFile_0046b580 m_kFile;  // +0x08, src: GUESS (confidence: low)
    FStringW m_strFile;         // +0x40, src: GUESS (confidence: low)
};

bool Config_00496670::Open(const char* szFile)
{
    m_strFile.CopySystemLocale(szFile);
    m_bOpen = true;
    return m_kFile.Load(m_strFile);
}

bool Config_00496670::Open(const wchar_t* szFile)
{
    m_strFile = szFile;
    m_bOpen = true;
    return m_kFile.Load(m_strFile);
}

bool Config_00496670::GetText(const char* szSection, const char* szName, Text_0046aac0* pstrValue, const char* szComment,
                               const char* szDefault)
{
    m_kFile.SetSection(szSection);
    const bool bFound = m_kFile.GetText(szName, pstrValue);
    if (!bFound)
    {
        m_kFile.SetText(szName, szDefault, szComment);
        *pstrValue = szDefault;
    }
    if (m_kFile.IsChanged() && m_bAutoSave)
        Save();
    return bFound;
}

bool Config_00496670::GetInt(const char* szSection, const char* szName, int* piValue, const char* szComment,
                               int iDefault)
{
    m_kFile.SetSection(szSection);
    int iValue = iDefault;
    const bool bFound = m_kFile.GetInt(szName, piValue);
    if (!bFound)
    {
        m_kFile.SetInt(szName, &iValue, szComment);
        *piValue = iDefault;
    }
    if (m_kFile.IsChanged() && m_bAutoSave)
        Save();
    return bFound;
}

bool Config_00496670::GetUInt(const char* szSection, const char* szName, unsigned int* puiValue, const char* szComment,
                               unsigned int uiDefault)
{
    m_kFile.SetSection(szSection);
    const bool bFound = m_kFile.GetUInt(szName, puiValue);
    if (!bFound)
    {
        int iValue = uiDefault;
        m_kFile.SetInt(szName, &iValue, szComment);
        *puiValue = uiDefault;
    }
    if (m_kFile.IsChanged() && m_bAutoSave)
        Save();
    return bFound;
}

#pragma comment(linker, "/include:??1IniFile_0046b580@@QAE@XZ")
#pragma comment(linker, "/include:?Load@IniFile_0046b580@@QAE_NPBD@Z")
#pragma comment(linker, "/include:?GetBool@IniFile_0046b580@@QAE_NPBDPA_N_N0@Z")
#pragma comment(linker, "/include:?GetString@IniFile_0046b580@@QAE_NPBDPAVText_0046aac0@@00@Z")
#pragma comment(linker, "/include:?Open@Config_00496670@@QAE_NPBD@Z")
#pragma comment(linker, "/include:?Open@Config_00496670@@QAE_NPB_W@Z")
#pragma comment(linker, "/include:?GetText@Config_00496670@@UAE_NPBD0PAVText_0046aac0@@00@Z")
#pragma comment(linker, "/include:?GetInt@Config_00496670@@UAE_NPBD0PAH0H@Z")
#pragma comment(linker, "/include:?GetUInt@Config_00496670@@UAE_NPBD0PAI0I@Z")
#pragma comment(linker, "/include:?GetFloat@Config_00496670@@UAE_NPBD0PAM0M@Z")
#pragma comment(linker, "/include:?SetInt@IniFile_0046b580@@QAE_NPBDPBH0@Z")
#pragma comment(linker, "/include:?SetFloat@IniFile_0046b580@@QAE_NPBDPBM0@Z")
#pragma comment(linker, "/include:?SetText@IniFile_0046b580@@QAE_NPBD00@Z")
