// c5d-cflags: -/EHsc +/GS-
// c5d-review: the functions named Draft_ are not finished and have no row; they stay because they call functions of this file.
// c5d-review: #pragma comment keeps 2 functions, which only other files call.
// Writes what the memory tracker knows into a text file, or to the debugger's window without one: every allocation
// with its call stacks, or only the sums for each call stack.
// c5d-review: PrintItem_004719c0 and StepStack_00471aa0 are __declspec(noinline), because the original calls them;
// the second one is std::_Tree's _Inc and has a copy here for the register its argument is in.
// c5d-review: GetPlace_00471720 is a second caller of FDebugHelper's two functions, with an 8-byte aligned frame, that
// nothing calls. Without it the compiler puts the only caller's constants into them; the original has them as arguments.
// c5d-review: FDebugHelper::GetInstance has a second name here. Under its own name the linker sees this caller and makes the
// function keep the stack aligned for it, which the original doesn't do.
// c5d-review: the map's functions and the call stack printer are __declspec(noinline) too, for the same reason: the
// original calls them. They are std::_Tree's, written out by hand for a tree whose head and size are globals.
// c5d-review: the line's end and the question mark are arrays with names, because the original has copies of its own.
// c5d-review: FreeInPool_00471aa0 is a copy of Allocator_0045dc20::Free (f_0045dc20.cpp) that nothing calls. With it in
// this file the linker passes FindPage's argument in edi, as in the original; Dump has the same code in place.
#include "FSmallObjectAllocator.h"
#include "FSmallObjectFree_0045dc20.h"
#include "FMemory.h"
#include <stdexcept>
#include <stdio.h>
#include <new>
#include <stdlib.h>
#include <string.h>
#include <string>
namespace std
{
// The library's length_error, with its constructor and destructor left as calls, like the game has them here.
// src: GUESS (confidence: low)
class LengthError_00471aa0
{
public:
    // src: GUESS (confidence: low) [0x00401bf0]
    LengthError_00471aa0(const string& kMessage);
    // src: GUESS (confidence: low) [0x00401c10]
    virtual ~LengthError_00471aa0();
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


// src: GUESS (confidence: medium) [0x00491490]
void __cdecl DebugPrintf_00491490(const char* szFormat, ...);

// src: GUESS (confidence: low)
__forceinline void* Allocate_00471aa0(size_t uiSize)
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

// src: GUESS (confidence: low)
__forceinline void FireFree_00471aa0(void* pBlock)
{
    // c5d-review: never read. The original has an 8-byte aligned frame here with nothing in it, so its code has some
    // aligned local that the compiler dropped; this stands for it.
    __declspec(align(8)) int iUnused = 0;
    Allocator_0045dc20* const pkAllocator = (Allocator_0045dc20*)GetSmallObjectAllocator(1);
    unsigned int uiSize;
    if (pkAllocator && pkAllocator->GetBlockSize(pBlock, uiSize))
        ((Pool_0045dc20*)&pkAllocator->m_pAllocators[pkAllocator->AlignSize(uiSize) / pkAllocator->m_uiGranularity - 1])
            ->Free(pBlock);
    else
        free(pBlock);
}

// A file, as far as this one needs it.
// src: GUESS (confidence: low)
class File_0045a220
{
public:
    // src: GUESS (confidence: medium) [0x0045a220]
    File_0045a220(const char* szName, int iMode, int iA, int iB);
    // src: GUESS (confidence: low)
    virtual ~File_0045a220();
    // src: GUESS (confidence: low)
    virtual void Slot04();
    // src: GUESS (confidence: low)
    virtual void Slot08();
    // src: GUESS (confidence: low)
    virtual void Slot0c();
    // src: GUESS (confidence: low)
    virtual void Slot10();
    // src: GUESS (confidence: low)
    virtual void Slot14();
    // src: GUESS (confidence: low)
    virtual void Slot18();
    // src: GUESS (confidence: low)
    virtual void Slot1c();
    // src: GUESS (confidence: low)
    virtual void Slot20();
    // src: GUESS (confidence: low)
    virtual void Slot24();
    // src: GUESS (confidence: low)
    virtual bool IsOpen() const;
    // src: GUESS (confidence: low)
    virtual void Slot2c();
    // src: GUESS (confidence: low)
    virtual void Slot30();
    // src: GUESS (confidence: low)
    virtual void Slot34();
    // src: GUESS (confidence: low)
    virtual void Slot38();
    // src: GUESS (confidence: low)
    virtual void Slot3c();
    // src: GUESS (confidence: low)
    virtual void Slot40();
    // src: GUESS (confidence: low)
    virtual void Slot44();
    // src: GUESS (confidence: low)
    virtual void Slot48();
    // src: GUESS (confidence: low)
    virtual int Write(const void* pBuffer, unsigned int uiSize);

    // src: GUESS (confidence: low)
    __forceinline static void* operator new(size_t uiSize) { return Allocate_00471aa0(uiSize); }
    // src: GUESS (confidence: low)
    static void operator delete(void* pBlock);

    int m_ai04[0x8f];  // src: GUESS (confidence: low)
};

// src: EXE [0x009f8aac]
extern const char g_szLineEnd_009f8aac[] = "\r\n";

// src: EXE [0x009f8ac8]
extern const char g_szUnknown_009f8ac8[] = "?";

// A line of the report.
// src: GUESS (confidence: low)
__forceinline void PrintLine_00471aa0(File_0045a220* pkFile, const char* szLine)
{
    if (pkFile)
    {
        pkFile->Write(szLine, strlen(szLine));
        pkFile->Write(g_szLineEnd_009f8aac, 2);
    }
    else
        DebugPrintf_00491490(szLine);
}

// What a place of the program had called when it asked for memory.
// src: GUESS (confidence: low)
struct CallStack_00471aa0;
// What is in a node of a std::map.
// src: GUESS (confidence: low)
template <class T>
struct TreeValue_00471aa0
{
    // src: LIB
    TreeValue_00471aa0(const unsigned __int64& uiKey, T* pkValue) : m_iKey(uiKey), m_pkValue(pkValue) {}

    unsigned __int64 m_iKey;  // src: GUESS (confidence: low)
    T* m_pkValue;    // src: GUESS (confidence: low)
};
// A node of a std::map.
// src: GUESS (confidence: low)
template <class T>
struct TreeNode_00471aa0
{
    // src: LIB
    TreeNode_00471aa0(TreeNode_00471aa0* pkLeft, TreeNode_00471aa0* pkParent, TreeNode_00471aa0* pkRight,
        const TreeValue_00471aa0<T>& kValue)
        : m_pkLeft(pkLeft), m_pkParent(pkParent), m_pkRight(pkRight), m_kValue(kValue), m_cColor(0), m_cIsNil(0)
    {
    }

    TreeNode_00471aa0* m_pkLeft;    // src: LIB
    TreeNode_00471aa0* m_pkParent;  // src: LIB
    TreeNode_00471aa0* m_pkRight;   // src: LIB
    TreeValue_00471aa0<T> m_kValue;  // +0x10, src: LIB
    char m_cColor;                  // +0x20, src: LIB
    char m_cIsNil;                  // +0x21, src: LIB
};
// The next node in order.
// src: LIB
template <class T>
__forceinline void Step_00471aa0(TreeNode_00471aa0<T>*& pkNode)
{
    if (pkNode->m_cIsNil)
        return;
    if (!pkNode->m_pkRight->m_cIsNil)
    {
        TreeNode_00471aa0<T>* pkNext = pkNode->m_pkRight;
        while (!pkNext->m_pkLeft->m_cIsNil)
            pkNext = pkNext->m_pkLeft;
        pkNode = pkNext;
    }
    else
    {
        TreeNode_00471aa0<T>* pkParent;
        while (!(pkParent = pkNode->m_pkParent)->m_cIsNil && pkNode == pkParent->m_pkRight)
            pkNode = pkParent;
        pkNode = pkParent;
    }
}
// src: GUESS (confidence: low)
typedef TreeNode_00471aa0<const CallStack_00471aa0> StackNode_00471aa0;
// src: LIB [0x00474f80]
static __declspec(noinline) void StepStack_00471aa0(StackNode_00471aa0** ppkNode)
{
    Step_00471aa0(*ppkNode);
}

// The names of the functions in the call stacks, by address: the tree's head and size, and the tree itself.
// src: GUESS (confidence: low)
struct TreeNode_004755d0;
// src: GUESS (confidence: low) [0x060277fc]
extern TreeNode_004755d0* g_pTreeHead_004755d0;
// src: GUESS (confidence: low) [0x06027800]
extern unsigned int g_uiTreeSize_06027800;
// src: GUESS (confidence: low)
struct Node_00473010;
// src: GUESS (confidence: low)
class Tree_00473010
{
public:
    // src: LIB
    __forceinline void Clear()
    {
        Erase((Node_00473010*)Head()->m_pkParent);
        Head()->m_pkParent = Head();
        unsigned int& uiSize = g_uiTreeSize_06027800;  // the order of the stores needs the reference
        uiSize = 0;
        Head()->m_pkLeft = Head();
        Head()->m_pkRight = Head();
    }
    // src: LIB
    __forceinline static TreeNode_00471aa0<char>*& Head()
    {
        return (TreeNode_00471aa0<char>*&)g_pTreeHead_004755d0;
    }

    // Whether the first key is the smaller one.
    // src: LIB [0x00415d30]
    bool IsLess(const unsigned __int64& uiFirst, const unsigned __int64& uiSecond) const;

private:
    // src: LIB [0x00474160]
    void Erase(Node_00473010* pkNode);
};
// src: GUESS (confidence: low) [0x060277f8]
extern Tree_00473010 g_kTree_00473010;

// The map's own functions: std::_Tree's, for the one tree above.
// src: LIB
typedef TreeNode_00471aa0<const char> NameNode_00471aa0;
// src: LIB
typedef TreeValue_00471aa0<const char> NameValue_00471aa0;
// src: LIB
__forceinline NameNode_00471aa0*& NameHead_00471aa0()
{
    return (NameNode_00471aa0*&)g_pTreeHead_004755d0;
}
// A place in the map.
// src: LIB
struct NameIterator_00471aa0
{
    // src: LIB
    NameIterator_00471aa0() : m_pkNode(0) {}
    // src: LIB
    NameIterator_00471aa0(NameNode_00471aa0* pkNode) : m_pkNode(pkNode) {}
    // src: LIB
    bool operator==(const NameIterator_00471aa0& kOther) const { return m_pkNode == kOther.m_pkNode; }

    NameNode_00471aa0* m_pkNode;  // src: LIB
};
// A place in the map, and whether it's new.
// src: LIB
struct NameResult_00471aa0
{
    // src: LIB
    NameResult_00471aa0(const NameIterator_00471aa0& kWhere, bool bNew) : m_kWhere(kWhere), m_bNew(bNew) {}

    NameIterator_00471aa0 m_kWhere;  // src: LIB
    bool m_bNew;                     // src: LIB
};
// The node before in order.
// src: LIB [0x00475670]
static __declspec(noinline) void StepBack_00475670(NameNode_00471aa0** ppkNode)
{
    if ((*ppkNode)->m_cIsNil)
        *ppkNode = (*ppkNode)->m_pkRight;
    else if (!(*ppkNode)->m_pkLeft->m_cIsNil)
    {
        NameNode_00471aa0* pkNode = (*ppkNode)->m_pkLeft;
        while (!pkNode->m_pkRight->m_cIsNil)
            pkNode = pkNode->m_pkRight;
        *ppkNode = pkNode;
    }
    else
    {
        NameNode_00471aa0* pkNode;
        while (!(pkNode = (*ppkNode)->m_pkParent)->m_cIsNil && *ppkNode == pkNode->m_pkLeft)
            *ppkNode = pkNode;
        if (!(*ppkNode)->m_cIsNil)
            *ppkNode = pkNode;
    }
}
// The first node whose key isn't smaller.
// src: LIB
__forceinline NameNode_00471aa0* LowerBound_00471aa0(const unsigned __int64& uiKey)
{
    NameNode_00471aa0* pkNode = NameHead_00471aa0()->m_pkParent;
    NameNode_00471aa0* pkWhere = NameHead_00471aa0();
    while (!pkNode->m_cIsNil)
        if (pkNode->m_kValue.m_iKey < uiKey)
            pkNode = pkNode->m_pkRight;
        else
        {
            pkWhere = pkNode;
            pkNode = pkNode->m_pkLeft;
        }
    return pkWhere;
}
// src: LIB [0x00474f40]
static __declspec(noinline) NameNode_00471aa0* FindPlace_00474f40(const unsigned __int64& uiKey)
{
    return LowerBound_00471aa0(uiKey);
}
// src: LIB
__forceinline NameIterator_00471aa0 FindName_00471aa0(const unsigned __int64& uiKey)
{
    NameIterator_00471aa0 kWhere(LowerBound_00471aa0(uiKey));
    return kWhere == NameIterator_00471aa0(NameHead_00471aa0()) || uiKey < kWhere.m_pkNode->m_kValue.m_iKey
        ? NameIterator_00471aa0(NameHead_00471aa0()) : kWhere;
}
// src: LIB
__forceinline void RotateLeft_00471aa0(NameNode_00471aa0* pkWhere)
{
    NameNode_00471aa0* pkNode = pkWhere->m_pkRight;
    pkWhere->m_pkRight = pkNode->m_pkLeft;
    if (!pkNode->m_pkLeft->m_cIsNil)
        pkNode->m_pkLeft->m_pkParent = pkWhere;
    pkNode->m_pkParent = pkWhere->m_pkParent;
    if (pkWhere == NameHead_00471aa0()->m_pkParent)
        NameHead_00471aa0()->m_pkParent = pkNode;
    else if (pkWhere == pkWhere->m_pkParent->m_pkLeft)
        pkWhere->m_pkParent->m_pkLeft = pkNode;
    else
        pkWhere->m_pkParent->m_pkRight = pkNode;
    pkNode->m_pkLeft = pkWhere;
    pkWhere->m_pkParent = pkNode;
}
// src: LIB
__forceinline void RotateRight_00471aa0(NameNode_00471aa0* pkWhere)
{
    NameNode_00471aa0* pkNode = pkWhere->m_pkLeft;
    pkWhere->m_pkLeft = pkNode->m_pkRight;
    if (!pkNode->m_pkRight->m_cIsNil)
        pkNode->m_pkRight->m_pkParent = pkWhere;
    pkNode->m_pkParent = pkWhere->m_pkParent;
    if (pkWhere == NameHead_00471aa0()->m_pkParent)
        NameHead_00471aa0()->m_pkParent = pkNode;
    else if (pkWhere == pkWhere->m_pkParent->m_pkRight)
        pkWhere->m_pkParent->m_pkRight = pkNode;
    else
        pkWhere->m_pkParent->m_pkLeft = pkNode;
    pkNode->m_pkRight = pkWhere;
    pkWhere->m_pkParent = pkNode;
}
// src: LIB
__forceinline NameNode_00471aa0* NewNode_00471aa0(NameNode_00471aa0* pkLeft, NameNode_00471aa0* pkParent,
    NameNode_00471aa0* pkRight, const NameValue_00471aa0& kValue)
{
    NameNode_00471aa0* pkNode = (NameNode_00471aa0*)::operator new(sizeof(NameNode_00471aa0));
    new (pkNode) NameNode_00471aa0(pkLeft, pkParent, pkRight, kValue);
    return pkNode;
}
// Puts a node into the tree and turns the tree where it has become uneven.
// src: LIB [0x00474c80]
static __declspec(noinline) NameIterator_00471aa0 __stdcall InsertNode_00474c80(bool bLeft, NameNode_00471aa0* pkWhere,
    const NameValue_00471aa0& kValue)
{
    if (g_uiTreeSize_06027800 >= 0xffffffe)
        std::LengthError_00471aa0("map/set<T> too long")._Raise();
    NameNode_00471aa0* pkNew = NewNode_00471aa0(NameHead_00471aa0(), pkWhere, NameHead_00471aa0(), kValue);
    ++g_uiTreeSize_06027800;
    if (pkWhere == NameHead_00471aa0())
    {
        NameHead_00471aa0()->m_pkParent = pkNew;
        NameHead_00471aa0()->m_pkLeft = pkNew;
        NameHead_00471aa0()->m_pkRight = pkNew;
    }
    else if (bLeft)
    {
        pkWhere->m_pkLeft = pkNew;
        if (pkWhere == NameHead_00471aa0()->m_pkLeft)
            NameHead_00471aa0()->m_pkLeft = pkNew;
    }
    else
    {
        pkWhere->m_pkRight = pkNew;
        if (pkWhere == NameHead_00471aa0()->m_pkRight)
            NameHead_00471aa0()->m_pkRight = pkNew;
    }
    for (NameNode_00471aa0* pkNode = pkNew; pkNode->m_pkParent->m_cColor == 0;)
        if (pkNode->m_pkParent == pkNode->m_pkParent->m_pkParent->m_pkLeft)
        {
            pkWhere = pkNode->m_pkParent->m_pkParent->m_pkRight;
            if (pkWhere->m_cColor == 0)
            {
                pkNode->m_pkParent->m_cColor = 1;
                pkWhere->m_cColor = 1;
                pkNode->m_pkParent->m_pkParent->m_cColor = 0;
                pkNode = pkNode->m_pkParent->m_pkParent;
            }
            else
            {
                if (pkNode == pkNode->m_pkParent->m_pkRight)
                {
                    pkNode = pkNode->m_pkParent;
                    RotateLeft_00471aa0(pkNode);
                }
                pkNode->m_pkParent->m_cColor = 1;
                pkNode->m_pkParent->m_pkParent->m_cColor = 0;
                RotateRight_00471aa0(pkNode->m_pkParent->m_pkParent);
            }
        }
        else
        {
            pkWhere = pkNode->m_pkParent->m_pkParent->m_pkLeft;
            if (pkWhere->m_cColor == 0)
            {
                pkNode->m_pkParent->m_cColor = 1;
                pkWhere->m_cColor = 1;
                pkNode->m_pkParent->m_pkParent->m_cColor = 0;
                pkNode = pkNode->m_pkParent->m_pkParent;
            }
            else
            {
                if (pkNode == pkNode->m_pkParent->m_pkLeft)
                {
                    pkNode = pkNode->m_pkParent;
                    RotateRight_00471aa0(pkNode);
                }
                pkNode->m_pkParent->m_cColor = 1;
                pkNode->m_pkParent->m_pkParent->m_cColor = 0;
                RotateLeft_00471aa0(pkNode->m_pkParent->m_pkParent);
            }
        }
    NameHead_00471aa0()->m_pkParent->m_cColor = 1;
    return NameIterator_00471aa0(pkNew);
}
// src: LIB [0x00474ad0]
static __declspec(noinline) NameResult_00471aa0 __stdcall InsertName_00474ad0(const NameValue_00471aa0& kValue)
{
    NameNode_00471aa0* pkNode = NameHead_00471aa0()->m_pkParent;
    NameNode_00471aa0* pkWhere = NameHead_00471aa0();
    bool bLeft = true;
    while (!pkNode->m_cIsNil)
    {
        pkWhere = pkNode;
        bLeft = kValue.m_iKey < pkNode->m_kValue.m_iKey;
        pkNode = bLeft ? pkNode->m_pkLeft : pkNode->m_pkRight;
    }
    NameIterator_00471aa0 kWhere(pkWhere);
    if (!bLeft)
        ;
    else if (kWhere == NameIterator_00471aa0(NameHead_00471aa0()->m_pkLeft))
        return NameResult_00471aa0(InsertNode_00474c80(true, pkWhere, kValue), true);
    else
        StepBack_00475670(&kWhere.m_pkNode);
    if (kWhere.m_pkNode->m_kValue.m_iKey < kValue.m_iKey)
        return NameResult_00471aa0(InsertNode_00474c80(bLeft, pkWhere, kValue), true);
    else
        return NameResult_00471aa0(kWhere, false);
}
// src: LIB [0x00473ff0]
static __declspec(noinline) NameIterator_00471aa0 __stdcall InsertName_00473ff0(NameNode_00471aa0* pkWhere,
    const NameValue_00471aa0& kValue)
{
    NameIterator_00471aa0 kNext;
    if (g_uiTreeSize_06027800 == 0)
        return InsertNode_00474c80(true, NameHead_00471aa0(), kValue);
    if (pkWhere == NameHead_00471aa0()->m_pkLeft)
    {
        if (kValue.m_iKey < pkWhere->m_kValue.m_iKey)
            return InsertNode_00474c80(true, pkWhere, kValue);
    }
    else if (pkWhere == NameHead_00471aa0())
    {
        NameNode_00471aa0* pkLast = NameHead_00471aa0()->m_pkRight;
        if (g_kTree_00473010.IsLess(pkLast->m_kValue.m_iKey, kValue.m_iKey))
            return InsertNode_00474c80(false, pkLast, kValue);
    }
    else if (g_kTree_00473010.IsLess(kValue.m_iKey, pkWhere->m_kValue.m_iKey)
        && (StepBack_00475670(&(kNext = NameIterator_00471aa0(pkWhere)).m_pkNode),
            g_kTree_00473010.IsLess(kNext.m_pkNode->m_kValue.m_iKey, kValue.m_iKey)))
    {
        if (kNext.m_pkNode->m_pkRight->m_cIsNil)
            return InsertNode_00474c80(false, kNext.m_pkNode, kValue);
        else
            return InsertNode_00474c80(true, pkWhere, kValue);
    }
    else if (g_kTree_00473010.IsLess(pkWhere->m_kValue.m_iKey, kValue.m_iKey)
        && (StepStack_00471aa0((StackNode_00471aa0**)&(kNext = NameIterator_00471aa0(pkWhere)).m_pkNode),
            kNext == NameIterator_00471aa0(NameHead_00471aa0())
                || g_kTree_00473010.IsLess(kValue.m_iKey, kNext.m_pkNode->m_kValue.m_iKey)))
    {
        if (pkWhere->m_pkRight->m_cIsNil)
            return InsertNode_00474c80(false, pkWhere, kValue);
        else
            return InsertNode_00474c80(true, kNext.m_pkNode, kValue);
    }
    return InsertName_00474ad0(kValue).m_kWhere;
}
// The name for a key, a new empty one if there's none yet.
// src: LIB
__forceinline const char*& GetName_00471aa0(const unsigned __int64& uiKey)
{
    NameIterator_00471aa0 kWhere(FindPlace_00474f40(uiKey));
    if (kWhere == NameIterator_00471aa0(NameHead_00471aa0()) || uiKey < kWhere.m_pkNode->m_kValue.m_iKey)
        kWhere = InsertName_00473ff0(kWhere.m_pkNode, NameValue_00471aa0(uiKey, 0));
    return kWhere.m_pkNode->m_kValue.m_pkValue;
}

// Windows' names for functions and lines of the program.
// src: SDK
struct SYMBOL_INFO
{
    unsigned long SizeOfStruct;    // src: SDK
    unsigned long TypeIndex;       // src: SDK
    unsigned __int64 Reserved[2];  // src: SDK
    unsigned long Index;           // src: SDK
    unsigned long Size;            // src: SDK
    unsigned __int64 ModBase;      // src: SDK
    unsigned long Flags;           // src: SDK
    unsigned __int64 Value;        // src: SDK
    unsigned __int64 Address;      // src: SDK
    unsigned long Register;        // src: SDK
    unsigned long Scope;           // src: SDK
    unsigned long Tag;             // src: SDK
    unsigned long NameLen;         // src: SDK
    unsigned long MaxNameLen;      // src: SDK
    char Name[1];                  // src: SDK
};
// src: SDK
struct IMAGEHLP_LINE64
{
    unsigned long SizeOfStruct;  // src: SDK
    void* Key;                   // src: SDK
    unsigned long LineNumber;    // src: SDK
    char* FileName;              // src: SDK
    unsigned __int64 Address;    // src: SDK
};
// src: SDK
extern "C" __declspec(dllimport) int __stdcall SymFromAddr(void* hProcess, unsigned __int64 Address,
    unsigned __int64* Displacement, SYMBOL_INFO* Symbol);
// src: SDK
extern "C" __declspec(dllimport) int __stdcall SymGetLineFromAddr64(void* hProcess, unsigned __int64 qwAddr,
    unsigned long* pdwDisplacement, IMAGEHLP_LINE64* Line64);

// FireWorks' debug helper, with only what this file needs.
// src: SDK (FDebugHelper.h)
class FDebugHelper
{
public:
    // GetInstance (f_00490cb0.cpp) under a name of its own.
    // src: GUESS (confidence: medium) [0x00490cb0]
    static FDebugHelper& GetInstance_00471720();
    // src: GUESS (confidence: low) [0x00490d80]
    static bool __stdcall GetFunction_00490d80(FDebugHelper* pkThis, unsigned __int64 uiAddress, char* szName, unsigned int uiSize);
    // src: GUESS (confidence: low) [0x00490df0]
    static bool __stdcall GetLine_00490df0(FDebugHelper* pkThis, unsigned __int64 uiAddress, char* szFile, unsigned int* puiLine);

private:
    void* hCurrentProcess;  // src: SDK (FDebugHelper.h)
};

__declspec(noinline) bool __stdcall FDebugHelper::GetFunction_00490d80(FDebugHelper* pkThis, unsigned __int64 uiAddress, char* szName,
    unsigned int uiSize)
{
    char acInfo[0x830];
    SYMBOL_INFO* pkInfo = (SYMBOL_INFO*)acInfo;
    pkInfo->SizeOfStruct = sizeof(SYMBOL_INFO);
    pkInfo->MaxNameLen = uiSize;
    if (!SymFromAddr(pkThis->hCurrentProcess, uiAddress, 0, pkInfo))
        return false;
    strncpy(szName, pkInfo->Name, uiSize);
    return true;
}

__declspec(noinline) bool __stdcall FDebugHelper::GetLine_00490df0(FDebugHelper* pkThis, unsigned __int64 uiAddress, char* szFile,
    unsigned int* puiLine)
{
    IMAGEHLP_LINE64 kLine;
    unsigned long ulDisplacement;
    kLine.SizeOfStruct = sizeof(kLine);
    if (!SymGetLineFromAddr64(pkThis->hCurrentProcess, uiAddress, &ulDisplacement, &kLine))
        return false;
    if (szFile)
        strncpy(szFile, kLine.FileName, 260);
    if (puiLine)
        *puiLine = kLine.LineNumber;
    return true;
}

// src: GUESS (confidence: low)
__forceinline void WriteText_00471720(File_0045a220* pkFile, const char* szText)
{
    pkFile->Write(szText, szText ? strlen(szText) : 0);
}

// A second caller of the two functions, which nothing calls. With only one caller the compiler puts the
// caller's constants into them; the original takes them as arguments, so it had more callers that were left out later.
bool GetPlace_00471720(FDebugHelper* pkHelper, unsigned __int64 uiAddress, char* szName, unsigned int uiSize,
    char* szFile, unsigned int* puiLine)
{
    __declspec(align(8)) int iUnused = 0;
    return FDebugHelper::GetFunction_00490d80(pkHelper, uiAddress, szName, uiSize)
        && FDebugHelper::GetLine_00490df0(pkHelper, uiAddress, szFile, puiLine);
}
#pragma comment(linker, "/include:?GetPlace_00471720@@YA_NPAVFDebugHelper@@_KPADI2PAI@Z")

// What a place of the program had called when it asked for memory.
// src: GUESS (confidence: low)
struct CallStack_00471aa0
{
    int m_i00;                          // src: GUESS (confidence: low)
    unsigned __int64* m_puiFirst;       // src: GUESS (confidence: low)
    unsigned __int64* m_puiEnd;         // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00471720]
static __declspec(noinline) void __cdecl PrintCallStack_00471720(const CallStack_00471aa0* pkStack, File_0045a220* pkFile)
{
    if (!pkFile)
        return;
    FDebugHelper& kHelper = FDebugHelper::GetInstance_00471720();
    for (const unsigned __int64* pui = pkStack->m_puiFirst; pui != pkStack->m_puiEnd; ++pui)
    {
        unsigned __int64 uiAddress = *pui;
        const NameIterator_00471aa0 kFound = FindName_00471aa0(uiAddress);
        const char* szText;
        char szLine[0x1000];
        if (!(kFound == NameIterator_00471aa0(NameHead_00471aa0())))
            szText = kFound.m_pkNode->m_kValue.m_pkValue;
        else
        {
            char szFile[0x108];
            char szFunction[0x200];
            unsigned int uiLine = 0;
            if (!FDebugHelper::GetFunction_00490d80(&kHelper, uiAddress, szFunction, sizeof(szFunction)))
            {
                strcpy(szFunction, "???");
                strcpy(szFile, "???");
            }
            else if (!FDebugHelper::GetLine_00490df0(&kHelper, uiAddress, szFile, &uiLine))
                strcpy(szFile, "???");
            else
            {
                char* szName = strrchr(szFile, '\\');
                if (szName)
                    strcpy(szFile, szName + 1);
            }
            szLine[0] = 0;
            _snprintf(szLine, sizeof(szLine), "%s:%d %s", szFile, uiLine, szFunction);
            szText = szLine;
            char* szCopy = (char*)Allocate_00471aa0(strlen(szText) + 1);
            strcpy(szCopy, szText);
            GetName_00471aa0(uiAddress) = szCopy;
        }
        WriteText_00471720(pkFile, szText);
        pkFile->Write(g_szLineEnd_009f8aac, 2);
    }
}

// A block of memory that is in use.
// src: GUESS (confidence: low)
struct Item_00471aa0
{
    int m_iSize;                         // src: GUESS (confidence: medium)
    int m_i04;                           // src: GUESS (confidence: low)
    int m_i08;                           // src: GUESS (confidence: low)
    int m_iAllocMarker;                  // src: GUESS (confidence: low)
    int m_iFreeMarker;                   // src: GUESS (confidence: low)
    int m_iAlignment;                    // src: GUESS (confidence: medium)
    int m_iPool;                         // src: GUESS (confidence: medium)
    int m_iTag;                          // src: GUESS (confidence: medium)
    int m_iHeap;                         // src: GUESS (confidence: low)
    int m_iAllocFrame;                   // src: GUESS (confidence: medium)
    int m_iId;                           // src: GUESS (confidence: low)
    int m_iFreeFrame;                    // src: GUESS (confidence: medium)
    const char* m_szSource;              // src: GUESS (confidence: medium)
    int m_ai34[4];                       // src: GUESS (confidence: low)
    const CallStack_00471aa0* m_pkStack;  // +0x44, src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low)
struct ItemNode_00471aa0
{
    ItemNode_00471aa0* m_pkNext;      // src: GUESS (confidence: low)
    ItemNode_00471aa0* m_pkPrevious;  // src: GUESS (confidence: low)
    void* m_pBlock;                   // src: GUESS (confidence: low)
    Item_00471aa0 m_kItem;            // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Items_00471aa0
{
    int m_i00;                    // src: GUESS (confidence: low)
    ItemNode_00471aa0* m_pkHead;  // src: GUESS (confidence: low)
    int m_ai08[9];                // src: GUESS (confidence: low)
};

// Which blocks go into the report.
// src: GUESS (confidence: low)
class Writer_00795430
{
public:
    // src: GUESS (confidence: low)
    virtual void Write(const char* szText);
    // src: GUESS (confidence: low)
    virtual bool WantsItem(const Item_00471aa0& kItem);
    // src: GUESS (confidence: low)
    virtual bool WantsFreedItem(const Item_00471aa0& kItem);
};

// The names of the memory pools and of the tags in them.
// src: GUESS (confidence: low)
struct TagName_00471aa0
{
    TagName_00471aa0* m_pkNext;      // src: GUESS (confidence: low)
    TagName_00471aa0* m_pkPrevious;  // src: GUESS (confidence: low)
    int m_iTag;                      // src: GUESS (confidence: low)
    const char* m_szName;            // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct PoolName_00471aa0
{
    PoolName_00471aa0* m_pkNext;      // src: GUESS (confidence: low)
    PoolName_00471aa0* m_pkPrevious;  // src: GUESS (confidence: low)
    int m_iPool;                      // src: GUESS (confidence: low)
    const char* m_szName;             // src: GUESS (confidence: low)
    int m_i10;                        // src: GUESS (confidence: low)
    TagName_00471aa0* m_pkTags;       // src: GUESS (confidence: low)
};

// src: EXE
class FMemTracker
{
public:
    // src: GUESS (confidence: medium) [0x00471aa0]
    void Dump(Writer_00795430* pWriter, int iFlags, int iKind);
    // src: GUESS (confidence: low)
    void Draft_00471aa0(Writer_00795430* pWriter, int iFlags, int iKind);

    int m_i00;                           // src: GUESS (confidence: low)
    bool m_bStarted;                     // src: GUESS (confidence: low)
    bool m_bActive;                      // src: GUESS (confidence: low)
    int m_ai08[0x10];                    // src: GUESS (confidence: low)
    Items_00471aa0 m_kItems;             // +0x048, src: GUESS (confidence: low)
    int m_ai74[0xc];                     // src: GUESS (confidence: low)
    int m_iStacks;                       // +0x0a4, src: GUESS (confidence: low)
    StackNode_00471aa0* m_pkStacks;      // src: GUESS (confidence: low)
    unsigned int m_uiStacks;             // src: GUESS (confidence: low)
    Items_00471aa0 m_kFreedItems;        // +0x0b0, src: GUESS (confidence: low)
    int m_aidc[0x38];                    // src: GUESS (confidence: low)
    const char** m_pszFirstMarker;       // +0x1bc, src: GUESS (confidence: low)
    const char** m_pszLastMarker;        // src: GUESS (confidence: low)
    int m_ai1c4[2];                      // src: GUESS (confidence: low)
    PoolName_00471aa0* m_pkPools;        // +0x1cc, src: GUESS (confidence: low)
};

// Gives a block back to the pool of its size.
// src: GUESS (confidence: medium)
void __stdcall FreeInPool_00471aa0(void* pBlock, unsigned int uiSize, Allocator_0045dc20* pkThis)
{
    ((Pool_0045dc20*)&pkThis->m_pAllocators[pkThis->AlignSize(uiSize) / pkThis->m_uiGranularity - 1])->Free(pBlock);
}
#pragma comment(linker, "/include:?FreeInPool_00471aa0@@YGXPAXIPAVAllocator_0045dc20@@@Z")

// src: GUESS (confidence: low) [0x004719c0]
static __declspec(noinline) void PrintItem_004719c0(const void* pBlock, const Item_00471aa0& kItem,
    File_0045a220* pkFile)
{
    char szLine[1024];
    sprintf(szLine,
        "Alc: %08x, sz %d, aln %d, amrk %d, dmrk %d, pl %d, tag %d, hp %d, afr %d, dfr %d, aID %d, cstk 0x%08x, src %s",
        pBlock, kItem.m_iSize, kItem.m_iAlignment, kItem.m_iAllocMarker, kItem.m_iFreeMarker, kItem.m_iPool,
        kItem.m_iTag, kItem.m_iHeap, kItem.m_iAllocFrame, kItem.m_iFreeFrame, kItem.m_iId, kItem.m_pkStack,
        kItem.m_szSource ? kItem.m_szSource : g_szUnknown_009f8ac8);
    PrintLine_00471aa0(pkFile, szLine);
}

void FMemTracker::Draft_00471aa0(Writer_00795430* pWriter, int iFlags, int iKind)
{
    if (!m_bStarted || !m_bActive)
        return;
    m_bActive = false;
    const char* szFile = (const char*)iKind;
    File_0045a220* pkFile = 0;
    if (szFile)
    {
        pkFile = new File_0045a220(szFile, 2, 0, 0);
        if (!pkFile->IsOpen())
        {
            delete pkFile;
            pkFile = 0;
        }
    }
    char szLine[1024];
    if ((char)iFlags == 0)
    {
        unsigned int uiItems = 0;
        for (ItemNode_00471aa0* pk = m_kItems.m_pkHead->m_pkNext; pk != m_kItems.m_pkHead; pk = pk->m_pkNext)
        {
            if (pWriter->WantsItem(pk->m_kItem))
                ++uiItems;
        }
        for (ItemNode_00471aa0* pk = m_kFreedItems.m_pkHead->m_pkNext; pk != m_kFreedItems.m_pkHead;
            pk = pk->m_pkNext)
        {
            if (pWriter->WantsFreedItem(pk->m_kItem))
                ++uiItems;
        }
        sprintf(szLine, "AllocationCount: %u", uiItems);
        PrintLine_00471aa0(pkFile, szLine);
        sprintf(szLine, "CallstackCount: %u", m_uiStacks);
        PrintLine_00471aa0(pkFile, szLine);
        for (ItemNode_00471aa0* pk = m_kItems.m_pkHead->m_pkNext; pk != m_kItems.m_pkHead; pk = pk->m_pkNext)
        {
            if (pWriter->WantsItem(pk->m_kItem))
                PrintItem_004719c0(pk->m_pBlock, pk->m_kItem, pkFile);
        }
        for (ItemNode_00471aa0* pk = m_kFreedItems.m_pkHead->m_pkNext; pk != m_kFreedItems.m_pkHead;
            pk = pk->m_pkNext)
        {
            if (pWriter->WantsFreedItem(pk->m_kItem))
                PrintItem_004719c0(pk->m_pBlock, pk->m_kItem, pkFile);
        }
        for (StackNode_00471aa0* pk = m_pkStacks->m_pkLeft; pk != m_pkStacks; Step_00471aa0(pk))
        {
            const CallStack_00471aa0* pkStack = pk->m_kValue.m_pkValue;
            sprintf(szLine, "CallStackID: 0x%08x", pkStack);
            PrintLine_00471aa0(pkFile, szLine);
            PrintCallStack_00471720(pkStack, pkFile);
        }
        for (TreeNode_00471aa0<char>* pk = g_kTree_00473010.Head()->m_pkLeft; pk != g_kTree_00473010.Head();
            Step_00471aa0(pk))
        {
            char* szName = pk->m_kValue.m_pkValue;
            FireFree_00471aa0(szName);
        }
        g_kTree_00473010.Clear();
        for (unsigned int ui = 0; ui < (unsigned int)(m_pszLastMarker - m_pszFirstMarker); ++ui)
        {
            sprintf(szLine, "Marker: %d %s", ui, m_pszFirstMarker[ui]);
            PrintLine_00471aa0(pkFile, szLine);
        }
        for (PoolName_00471aa0* pkPool = m_pkPools->m_pkNext; pkPool != m_pkPools; pkPool = pkPool->m_pkNext)
        {
            sprintf(szLine, "Pool: %d %s", pkPool->m_iPool, pkPool->m_szName);
            PrintLine_00471aa0(pkFile, szLine);
            for (TagName_00471aa0* pkTag = pkPool->m_pkTags->m_pkNext; pkTag != pkPool->m_pkTags;
                pkTag = pkTag->m_pkNext)
            {
                sprintf(szLine, "PoolTag: %d %s", pkTag->m_iTag, pkTag->m_szName);
                PrintLine_00471aa0(pkFile, szLine);
            }
        }
    }
    else
    {
        for (StackNode_00471aa0* pk = m_pkStacks->m_pkLeft; pk != m_pkStacks; StepStack_00471aa0(&pk))
        {
            const CallStack_00471aa0* pkStack = pk->m_kValue.m_pkValue;
            unsigned int uiCount = 0;
            unsigned int uiTotal = 0;
            void* pBlock = 0;
            for (ItemNode_00471aa0* pkNode = m_kItems.m_pkHead->m_pkNext; pkNode != m_kItems.m_pkHead;
                pkNode = pkNode->m_pkNext)
            {
                if (pkNode->m_kItem.m_pkStack == pkStack && pWriter->WantsItem(pkNode->m_kItem))
                {
                    pBlock = pkNode->m_pBlock;
                    ++uiCount;
                    uiTotal += pkNode->m_kItem.m_iSize;
                }
            }
            if (uiCount != 0 && uiTotal != 0)
            {
                unsigned int uiAverage = uiTotal / uiCount;
                if (uiAverage * uiCount != uiTotal)
                    ++uiAverage;
                sprintf(szLine, "Group: %8x, count %d, avgSize %d, total %d", pBlock, uiCount, uiAverage, uiTotal);
                PrintLine_00471aa0(pkFile, szLine);
                PrintCallStack_00471720(pkStack, pkFile);
            }
        }
    }
    if (pkFile)
        delete pkFile;
    m_bActive = true;
}
#pragma comment(linker, "/include:?Draft_00471aa0@FMemTracker@@QAEXPAVWriter_00795430@@HH@Z")
