// c5d-cflags: -/EHsc +/GS- -/arch:SSE2
// c5d-review: __declspec(noinline) and __forceinline say which steps of the table the original calls and which it has
// in line. #pragma comment keeps the functions that nothing here calls.
// The files that are received from the other players of a network game.
#include "FSmallObjectAllocator.h"
#include <malloc.h>
#include <stdlib.h>

#include <stdexcept>
#include <string>
namespace std
{
// The library's length_error and out_of_range, with their constructors and destructors left as calls, like the game has
// them here.
// src: GUESS (confidence: low)
class LengthError_00438d00
{
public:
    // src: GUESS (confidence: low) [0x00401bf0]
    LengthError_00438d00(const string& kMessage);
    // src: GUESS (confidence: low) [0x00401c10]
    virtual ~LengthError_00438d00();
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
// src: GUESS (confidence: low)
class RangeError_00438d00
{
public:
    // src: GUESS (confidence: low) [0x00406180]
    RangeError_00438d00(const string& kMessage);
    // src: GUESS (confidence: low) [0x004061a0]
    virtual ~RangeError_00438d00();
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
#define length_error LengthError_00438d00
#define out_of_range RangeError_00438d00
#include <vector>
#include <list>
#include <xtree>
#include <map>
#include <hash_map>
#undef length_error
#undef out_of_range

// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);
// src: SDK [0x0045e0a0]
void* operator new(size_t uiSize);

// The same for the tables' arrays, where the original calls a function.
// src: GUESS (confidence: medium) [0x004168f0]
static __declspec(noinline) void FreeBlock_004168f0(void* pBlock)
{
    if (!TryFreeSmallObject_0045dc20(pBlock))
        free(pBlock);
}
// Room for a number of objects, with the library's check, never in line.
// src: LIB
template <class T>
__declspec(noinline) T* AllocateArray_00438d00(size_t uiCount, T*)
{
    if (uiCount <= 0)
        uiCount = 0;
    else if ((size_t)(-1) / uiCount < sizeof(T))
        _THROW_NCEE(std::bad_alloc, 0);
    return (T*)::operator new(uiCount * sizeof(T));
}
// A list node of a table, which the library keeps to itself.
// src: GUESS (confidence: low)
template <class T>
struct ListNode_00438d00 : public std::_List_nod<std::pair<const unsigned int, T>,
    std::allocator<std::pair<const unsigned int, T> > >
{
    // src: LIB
    typedef typename std::_List_nod<std::pair<const unsigned int, T>,
        std::allocator<std::pair<const unsigned int, T> > >::_Node Type;
};
// src: LIB
typedef ListNode_00438d00<int>::Type Node_00438d00;
// src: LIB
typedef std::list<std::pair<const unsigned int, int> >::iterator Place_00438d00;
// src: LIB
template <class T>
__forceinline T* Allocate_00438d00(size_t uiCount, T*)
{
    if (uiCount <= 0)
        uiCount = 0;
    else if (((size_t)(-1) / uiCount) < sizeof(T))
        return 0;
    return (T*)::operator new(uiCount * sizeof(T));
}
// src: LIB
template <>
__forceinline Node_00438d00* std::allocator<Node_00438d00>::allocate(size_type uiCount)
{
    return Allocate_00438d00(uiCount, (Node_00438d00*)0);
}
// src: LIB
template <>
__forceinline void std::allocator<Node_00438d00>::deallocate(Node_00438d00* pkBlock, size_type)
{
    if (!TryFreeSmallObject_0045dc20(pkBlock))
        free(pkBlock);
}
// src: LIB
template <>
__forceinline Place_00438d00* std::allocator<Place_00438d00>::allocate(size_type uiCount)
{
    return AllocateArray_00438d00(uiCount, (Place_00438d00*)0);
}
// src: LIB
template <>
__forceinline void std::allocator<Place_00438d00>::deallocate(Place_00438d00* pkBlock, size_type)
{
    FreeBlock_004168f0(pkBlock);
}

// Memory from the small-block pools, or from the system when they have none.
// src: GUESS (confidence: medium)
__forceinline void* Allocate_00438d00(size_t uiSize)
{
    if (uiSize == 0)
        uiSize = 1;
    FSmallObjectAllocator* pkAllocator = GetSmallObjectAllocator(1);
    void* pBlock;
    if (!pkAllocator || pkAllocator->m_bDisabled || !pkAllocator->GetAllocatorForSize(uiSize)
        || !(pBlock = pkAllocator->Allocate(uiSize)))
        pBlock = malloc(uiSize);
    return pBlock;
}
// src: GUESS (confidence: medium)
enum NewTag_00438d00
{
    NEW_00438d00
};
// src: GUESS (confidence: medium)
__forceinline void* operator new(size_t uiSize, NewTag_00438d00) { return Allocate_00438d00(uiSize); }
// src: GUESS (confidence: medium)
__forceinline void operator delete(void*, NewTag_00438d00) {}

// The base class of the streams.
// src: GUESS (confidence: low)
class Stream_00438d00
{
public:
    // src: GUESS (confidence: low)
    Stream_00438d00() : m_bEnabled(true), m_iCount(1), m_iUnk0c(0), m_iUnk10(0) {}
    // src: GUESS (confidence: low)
    virtual ~Stream_00438d00();
    virtual void v01();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual int Write(int iSize, const void* pData);
    bool m_bEnabled;  // src: GUESS (confidence: low)
    int m_iCount;     // src: GUESS (confidence: low)
    int m_iUnk0c;     // src: GUESS (confidence: low)
    int m_iUnk10;     // src: GUESS (confidence: low)
};
// A stream into a file.
// src: GUESS (confidence: low)
class FileStream_00438d00 : public Stream_00438d00
{
public:
#define V(n) virtual void v##n();
    // src: GUESS (confidence: low)
    FileStream_00438d00() : m_pkTarget(0) {}
    // src: GUESS (confidence: low)
    virtual ~FileStream_00438d00();
    // src: GUESS (confidence: low)
    V(03) V(04) V(05) V(06) V(07) V(08) V(09) V(10) V(11) V(12) V(13) V(14) V(15) V(16)
    // src: GUESS (confidence: low)
    virtual bool Open(const char* szName, int iMode, int iFirst, int iSecond);
#undef V
    void* m_pkTarget;  // +0x14, src: GUESS (confidence: low)
};
// A stream into a block of memory.
// src: GUESS (confidence: low)
class MemoryStream_007743e0 : public Stream_00438d00
{
public:
    // src: GUESS (confidence: low) [0x0047e2c0]
    MemoryStream_007743e0(unsigned int uiSize, int iMode, bool bGrow);
    int m_ai14[7];  // src: GUESS (confidence: low)
};
// The name of a file.
// src: GUESS (confidence: low)
struct FileName_00438d00
{
    // src: GUESS (confidence: low)
    const char* c_str() const { return m_szName; }
    const char* m_szName;  // src: GUESS (confidence: low)
};
// A table from the numbers of files; the original calls its operator[].
// src: GUESS (confidence: low)
class FileMap_00438d00 : public stdext::hash_map<unsigned int, int>
{
public:
    // src: LIB [0x00439160]
    __declspec(noinline) int& operator[](const unsigned int& uiFile)
    {
        iterator itWhere = lower_bound(uiFile);
        if (itWhere == end())
            itWhere = insert(itWhere, value_type(uiFile, mapped_type()));
        return (*itWhere).second;
    }
};
// src: LIB
typedef stdext::_Hash<stdext::_Hmap_traits<unsigned int, int,
    stdext::hash_compare<unsigned int, std::less<unsigned int> >,
    std::allocator<std::pair<const unsigned int, int> >, false> >
    FileHash_00438d00;
// Puts every entry back into its place, in line in the original.
// src: LIB
template <>
__forceinline void FileHash_00438d00::_Reinsert()
{
    for (iterator itNext = begin(); itNext != *_Vec.begin(); itNext = begin())
        _Insert(*itNext, itNext);
}
// The files that the players of a network game send each other.
// src: GUESS (confidence: low)
class Files_00438d00
{
public:
    // Starts to receive a file, onto the disk.
    // src: GUESS (confidence: low) [0x00438d00]
    int __stdcall Receive(unsigned int uiFile, const FileName_00438d00& kName);
    // Starts to receive a file, into memory.
    // src: GUESS (confidence: low) [0x00438e00]
    int Receive(unsigned int uiFile, unsigned int uiSize);
    // Gives up a file that was being received.
    // src: GUESS (confidence: low) [0x00438ed0]
    void Close(unsigned int uiFile);
    // Adds a piece to a file, and gives the file up if that fails.
    // src: GUESS (confidence: low) [0x00438f20]
    bool AddPiece(unsigned int uiFile, const void* pData, int iSize);

    // The stream of a file, or null.
    // src: GUESS (confidence: low)
    Stream_00438d00* GetStream(unsigned int uiFile)
    {
        const FileMap_00438d00::iterator itStream = m_kStreams.find(uiFile);
        if (itStream != m_kStreams.end())
            return (Stream_00438d00*)itStream->second;
        return 0;
    }

    virtual void v00();          // src: GUESS (confidence: low)
    FileMap_00438d00 m_kFiles;    // +0x04, src: GUESS (confidence: low)
    FileMap_00438d00 m_kPlaces;   // +0x30, src: GUESS (confidence: low)
    FileMap_00438d00 m_kStreams;  // +0x5c, src: GUESS (confidence: low)
};

int __stdcall Files_00438d00::Receive(unsigned int uiFile, const FileName_00438d00& kName)
{
    FileStream_00438d00* pkStream = 0;
    const FileMap_00438d00::iterator itStream = m_kStreams.find(uiFile);
    if (itStream == m_kStreams.end())
    {
        pkStream = new (NEW_00438d00) FileStream_00438d00;
        if (pkStream)
        {
            if (pkStream->Open(kName.c_str(), 2, 0, 0))
            {
                m_kStreams[uiFile] = (int)pkStream;
                m_kPlaces[uiFile] = 1;
            }
            else
            {
                delete pkStream;
                pkStream = 0;
            }
        }
    }
    return pkStream != 0;
}

int Files_00438d00::Receive(unsigned int uiFile, unsigned int uiSize)
{
    MemoryStream_007743e0* pkStream = 0;
    const FileMap_00438d00::iterator itStream = m_kStreams.find(uiFile);
    if (itStream == m_kStreams.end())
    {
        pkStream = new (NEW_00438d00) MemoryStream_007743e0(uiSize, 0, true);
        if (pkStream)
        {
            m_kStreams[uiFile] = (int)pkStream;
            m_kPlaces[uiFile] = 2;
        }
    }
    return pkStream != 0;
}

void Files_00438d00::Close(unsigned int uiFile)
{
    FileMap_00438d00::iterator itStream = m_kStreams.find(uiFile);
    if (itStream != m_kStreams.end())
    {
        Stream_00438d00* const pkStream = (Stream_00438d00*)itStream->second;
        if (pkStream)
            delete pkStream;
        itStream->second = 0;
        m_kStreams.erase(itStream);
    }
}

bool Files_00438d00::AddPiece(unsigned int uiFile, const void* pData, int iSize)
{
    bool bDone = false;
    Stream_00438d00* const pkStream = GetStream(uiFile);
    if (pkStream)
        bDone = pkStream->Write(iSize, pData) == iSize;
    if (!bDone)
        Close(uiFile);
    return bDone;
}

// c5d-review: keeps the functions that nothing here calls in the link, so that the tables' code is only reached by
// calls
// and takes its arguments in registers, as in the original.
#pragma comment(linker, "/include:?Receive@Files_00438d00@@QAGHIABUFileName_00438d00@@@Z")
#pragma comment(linker, "/include:?Receive@Files_00438d00@@QAEHII@Z")
#pragma comment(linker, "/include:?Close@Files_00438d00@@QAEXI@Z")

// A message between the players of a network game.
// src: GUESS (confidence: low)
class Base_00428f00
{
public:
    explicit Base_00428f00(int iType) : m_iUnk08(0), m_iUnk0c(0), m_iType(iType)
    {
        m_iUnk18 = -1;
        m_iUnk14 = -1;
        m_iUnk1c = -1;
        m_iUnk20 = 0;
        m_iUnk24 = 0;
        m_iUnk28 = 1;
        m_bUnk2c = false;
        m_bUnk04 = true;
        m_bUnk05 = true;
    }
    // src: GUESS (confidence: low)
    virtual void v00();

    bool m_bUnk04;  // src: GUESS (confidence: low)
    bool m_bUnk05;  // src: GUESS (confidence: low)
    int m_iUnk08;   // src: GUESS (confidence: low)
    int m_iUnk0c;   // src: GUESS (confidence: low)
    int m_iType;    // src: GUESS (confidence: low)
    int m_iUnk14;   // src: GUESS (confidence: low)
    int m_iUnk18;   // src: GUESS (confidence: low)
    int m_iUnk1c;   // src: GUESS (confidence: low)
    int m_iUnk20;   // src: GUESS (confidence: low)
    int m_iUnk24;   // src: GUESS (confidence: low)
    int m_iUnk28;   // src: GUESS (confidence: low)
    bool m_bUnk2c;  // src: GUESS (confidence: low)
};
// Says that a file didn't arrive.
// src: GUESS (confidence: low)
class Mode_00425250 : public Base_00428f00
{
public:
    // src: GUESS (confidence: low) [0x00425250]
    Mode_00425250(int iId, bool bFlag);
    // src: GUESS (confidence: low)
    virtual void v00();

    int m_iId;     // src: GUESS (confidence: low)
    bool m_bFlag;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Player_00428f00
{
public:
    virtual void v00();  // src: GUESS (confidence: low)
    virtual void v01();  // src: GUESS (confidence: low)
    virtual void v02();  // src: GUESS (confidence: low)
    virtual void v03();  // src: GUESS (confidence: low)
    virtual void v04();  // src: GUESS (confidence: low)
    virtual void v05();  // src: GUESS (confidence: low)
    virtual void v06();  // src: GUESS (confidence: low)
    virtual void v07();  // src: GUESS (confidence: low)
    virtual void v08();  // src: GUESS (confidence: low)
    virtual void v09();  // src: GUESS (confidence: low)
    virtual void v10();  // src: GUESS (confidence: low)
    virtual void v11();  // src: GUESS (confidence: low)
    virtual void v12();  // src: GUESS (confidence: low)
    virtual void v13();  // src: GUESS (confidence: low)
    virtual void v14();  // src: GUESS (confidence: low)
    virtual void v15();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void Send(const Base_00428f00& kMessage, int iPlayer, int iUnk);
    virtual void v17();  // src: GUESS (confidence: low)
    virtual void v18();  // src: GUESS (confidence: low)
    virtual void v19();  // src: GUESS (confidence: low)
    virtual void v20();  // src: GUESS (confidence: low)
    virtual void v21();  // src: GUESS (confidence: low)
    virtual void v22();  // src: GUESS (confidence: low)
    virtual void v23();  // src: GUESS (confidence: low)
    virtual void v24();  // src: GUESS (confidence: low)
    virtual void v25();  // src: GUESS (confidence: low)
    virtual void v26();  // src: GUESS (confidence: low)
    virtual void v27();  // src: GUESS (confidence: low)
    virtual void v28();  // src: GUESS (confidence: low)
    virtual void v29();  // src: GUESS (confidence: low)
    virtual void v30();  // src: GUESS (confidence: low)
    virtual void v31();  // src: GUESS (confidence: low)
    virtual void v32();  // src: GUESS (confidence: low)
    virtual void v33();  // src: GUESS (confidence: low)
    virtual void v34();  // src: GUESS (confidence: low)
    virtual void v35();  // src: GUESS (confidence: low)
    virtual void v36();  // src: GUESS (confidence: low)
    virtual void v37();  // src: GUESS (confidence: low)
    virtual void v38();  // src: GUESS (confidence: low)
    virtual void v39();  // src: GUESS (confidence: low)
    virtual void v40();  // src: GUESS (confidence: low)
    virtual void v41();  // src: GUESS (confidence: low)
    virtual void v42();  // src: GUESS (confidence: low)
    virtual void v43();  // src: GUESS (confidence: low)
    virtual void v44();  // src: GUESS (confidence: low)
    virtual void v45();  // src: GUESS (confidence: low)
    virtual void v46();  // src: GUESS (confidence: low)
    virtual void v47();  // src: GUESS (confidence: low)
    virtual void v48();  // src: GUESS (confidence: low)
    virtual void v49();  // src: GUESS (confidence: low)
    virtual void v50();  // src: GUESS (confidence: low)
    virtual void v51();  // src: GUESS (confidence: low)
    virtual void v52();  // src: GUESS (confidence: low)
    virtual void v53();  // src: GUESS (confidence: low)
    virtual void v54();  // src: GUESS (confidence: low)
    virtual void v55();  // src: GUESS (confidence: low)
    virtual void v56();  // src: GUESS (confidence: low)
    virtual void v57();  // src: GUESS (confidence: low)
    virtual void v58();  // src: GUESS (confidence: low)
    virtual void v59();  // src: GUESS (confidence: low)
    virtual void v60();  // src: GUESS (confidence: low)
    virtual void v61();  // src: GUESS (confidence: low)
    virtual void v62();  // src: GUESS (confidence: low)
    virtual void v63();  // src: GUESS (confidence: low)
    virtual void v64();  // src: GUESS (confidence: low)
    virtual void v65();  // src: GUESS (confidence: low)
    virtual void v66();  // src: GUESS (confidence: low)
    virtual void v67();  // src: GUESS (confidence: low)
    virtual void v68();  // src: GUESS (confidence: low)
    virtual void v69();  // src: GUESS (confidence: low)
    virtual void v70();  // src: GUESS (confidence: low)
    virtual void v71();  // src: GUESS (confidence: low)
    virtual void v72();  // src: GUESS (confidence: low)
    virtual void v73();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual Files_00438d00* GetFiles();
};
// A piece of a file.
// src: GUESS (confidence: low)
class FilePiece_00428f00 : public Base_00428f00
{
public:
    // src: GUESS (confidence: low) [0x00428f00]
    void Apply(Player_00428f00* pkPlayer);

    int m_iFile;          // +0x30, src: GUESS (confidence: low)
    int m_iSize;          // +0x34, src: GUESS (confidence: low)
    int m_iUnk38;         // src: GUESS (confidence: low)
    int m_iUnk3c;         // src: GUESS (confidence: low)
    const void* m_pData;  // +0x40, src: GUESS (confidence: low)
};
void FilePiece_00428f00::Apply(Player_00428f00* pkPlayer)
{
    if (pkPlayer && !pkPlayer->GetFiles()->AddPiece(m_iFile, m_pData, m_iSize))
    {
        const Mode_00425250 kFailed(m_iFile, false);
        pkPlayer->Send(kFailed, m_iUnk08, 1);
    }
}
#pragma comment(linker, "/include:?Apply@FilePiece_00428f00@@QAEXPAVPlayer_00428f00@@@Z")
#pragma comment(linker, "/include:??0Mode_00425250@@QAE@H_N@Z")
