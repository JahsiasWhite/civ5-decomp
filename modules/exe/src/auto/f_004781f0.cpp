// c5d-cflags: -/EHsc +/GS-
// c5d-review: the exported caller only stands in for the real one (0x00477940), so the linker picks the calling conventions; it
// has an 8-byte aligned frame, which the original's padding shows. The record has an assignment from a record that may
// change, with the strings' assignment in line: the original has that in the copy from the back, but calls in the fill. Its
// copy constructor is exported only so that it keeps the usual calling convention, as it has in the original.
// Adds a record to the end of a list of files: the library's vector, with the steps that make room for one more.
#include <string.h>
#include <vector>

// What stands before a string's characters.
// src: SDK (FString.h)
struct FStringWData_004781f0
{
    int m_iAllocLength;        // src: SDK (FString.h)
    int m_iDataLength;         // src: SDK (FString.h)
    unsigned short m_bLocked;  // src: SDK (FString.h)
    unsigned short m_bFixed;   // src: SDK (FString.h)
};
// FireWorks' wide string (FStringW in FString.h), with only what this file needs.
// src: SDK (FString.h)
class String_0045e270
{
public:
    // src: SDK (FString.h) [0x0045e1f0]
    String_0045e270(const String_0045e270& kOther);
    // src: SDK (FString.h) [0x0045e270]
    String_0045e270& operator=(const String_0045e270& kOther);
    // src: GUESS (confidence: medium) [0x00461840]
    void SetLength(int iLength);
    // The assignment in line.
    // src: SDK (FString.h)
    __forceinline void Assign(const String_0045e270& strSource)
    {
        const wchar_t* pszText = strSource.m_pszData;
        const int iLength = strSource.GetLength();
        if (iLength < 0 || pszText == m_pszData)
            return;
        if (iLength == 0 || pszText == 0)
        {
            if (GetLength() != 0)
            {
                m_pszData[0] = 0;
                GetData()->m_iDataLength = 0;
            }
        }
        else
        {
            SetLength(iLength);
            memmove(m_pszData, pszText, iLength * sizeof(wchar_t));
            m_pszData[GetLength()] = 0;
        }
    }

private:
    // src: SDK (FString.h)
    __forceinline FStringWData_004781f0* GetData() const { return (FStringWData_004781f0*)m_pszData - 1; }
    // src: SDK (FString.h)
    __forceinline int GetLength() const { return GetData()->m_iDataLength; }

    wchar_t* m_pszData;  // src: SDK (FString.h)
};
// The record's destructor, under f_00477a20.cpp's name.
// src: GUESS (confidence: low)
class Reference_0049b1e0
{
public:
    // src: GUESS (confidence: low) [0x00477a20]
    void Release();
};
// A file to look after: a folder's number and three names.
// src: GUESS (confidence: low)
struct Record_004781f0
{
    // src: GUESS (confidence: low) [0x00478610]
    __declspec(dllexport) Record_004781f0(const Record_004781f0& kOther)
        : m_iFolder(kOther.m_iFolder), m_str04(kOther.m_str04), m_str08(kOther.m_str08), m_str0c(kOther.m_str0c) {}
    // src: GUESS (confidence: low)
    __forceinline ~Record_004781f0() { ((Reference_0049b1e0*)this)->Release(); }
    // src: GUESS (confidence: low)
    __forceinline Record_004781f0& operator=(const Record_004781f0& kOther)
    {
        m_iFolder = kOther.m_iFolder;
        m_str04 = kOther.m_str04;
        m_str08 = kOther.m_str08;
        m_str0c = kOther.m_str0c;
        return *this;
    }
    // src: GUESS (confidence: low)
    __forceinline Record_004781f0& operator=(Record_004781f0& kOther)
    {
        m_iFolder = kOther.m_iFolder;
        m_str04.Assign(kOther.m_str04);
        m_str08.Assign(kOther.m_str08);
        m_str0c.Assign(kOther.m_str0c);
        return *this;
    }

    int m_iFolder;             // src: GUESS (confidence: medium)
    String_0045e270 m_str04;   // src: GUESS (confidence: low)
    String_0045e270 m_str08;   // src: GUESS (confidence: low)
    String_0045e270 m_str0c;   // src: GUESS (confidence: low)
};
// An allocator for the standard containers with blocks that are aligned like their items.
// src: GUESS (confidence: low)
template <class T>
class Allocator_004781f0
{
public:
    typedef T value_type;               // src: LIB
    typedef T* pointer;                 // src: LIB
    typedef const T* const_pointer;     // src: LIB
    typedef T& reference;               // src: LIB
    typedef const T& const_reference;   // src: LIB
    typedef size_t size_type;           // src: LIB
    typedef ptrdiff_t difference_type;  // src: LIB
    // src: LIB
    template <class U>
    struct rebind
    {
        typedef Allocator_004781f0<U> other;  // src: LIB
    };
    // src: GUESS (confidence: low)
    Allocator_004781f0() {}
    // src: GUESS (confidence: low)
    template <class U>
    Allocator_004781f0(const Allocator_004781f0<U>&) {}
    // src: GUESS (confidence: low) [0x00478650]
    pointer allocate(size_type uiCount);
    // src: GUESS (confidence: low) [0x004649a0]
    void deallocate(pointer pkBlock, size_type uiCount);
    // src: LIB
    void construct(pointer pkPlace, const T& kValue) { new ((void*)pkPlace) T(kValue); }
    // src: LIB
    void destroy(pointer pkPlace) { pkPlace->~T(); }
    // src: LIB
    size_type max_size() const { return (size_type)(-1) / sizeof(T); }
};
typedef std::vector<Record_004781f0, Allocator_004781f0<Record_004781f0> > Records_004781f0;
// Built elsewhere in the game, so these are only declared here.
// src: LIB [0x00475740]
template <> void Records_004781f0::_Xlen();
// src: LIB [0x004781c0]
template <> void Records_004781f0::_Destroy(Record_004781f0* pkFirst, Record_004781f0* pkLast);

// src: GUESS (confidence: low)
__declspec(dllexport) void Caller_004781f0(Records_004781f0* pkRecords, const Record_004781f0* pkRecord, void** ppkOut)
{
    __declspec(align(8)) const Record_004781f0* apkRecords[2];
    apkRecords[0] = pkRecord;
    pkRecords->push_back(*pkRecord);
    ppkOut[0] = *(void**)apkRecords;
    ppkOut[1] = apkRecords;
}
