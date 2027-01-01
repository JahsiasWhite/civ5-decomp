// c5d-cflags: +/Oy- +/GS- -/EHsc
// c5d-review: the functions named Draft_ are not finished and have no row; they stay because they call functions of this file.
// c5d-review: the atomic addition is inline assembly with volatile, as in TBB's 32-bit Windows header.
// c5d-review: the library's push_back, insert, _Insert_n, _Allocate, _Copy_backward_opt and _Destroy_range have copies here for the two
// element types: __declspec(noinline), because the original calls them, and _Insert_n as a static function, so that the linker can
// build the count of one into it. SharedPath_0040ef80 is the library's shared_ptr with a static function for its odd registers.
// FreeInPool_0040f2b0 is a copy of Allocator_0045dc20::Free (f_0045dc20.cpp) that nothing calls; it gives the pool's functions
// their register arguments, and FindMods has the same code in place.
// c5d-review: a _ReadWriteBarrier() in the document's destructor keeps the loaded pointer in one register; without it the
// copies of the destructor in AddMod_004105e0 use another one. The bodies of the small lookups (in other files, too) are here
// because the compiler shares the stack places of the nodes only when it sees that the callees do not keep their addresses;
// one of them has "#pragma optimize" for its missing frame pointer. FindMods and the two ReadAttribute stand-ins do not match yet.
// Looks through the mod folders: files that are new or have changed are read and their contents written into the mod database.
#include <windows.h>
#include <shlwapi.h>
#include "Database/Connection.h"
#include "Database/Results.h"
#include <string>
#include <malloc.h>
#include <vector>
#include <memory>
#include "FMemory.h"
#include <intrin.h>
#include <string.h>
#include <stdlib.h>
#include <wchar.h>

#include "FSmallObjectFree_0045dc20.h"

// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);
// src: EXE [0x0045dbe0]
extern "C" void* FSBAAllocate(unsigned int uiSize);
// src: GUESS (confidence: low) [0x0045de80]
void* Reallocate_0045de80(void* pBlock, unsigned int uiSize);

// A node of the parsed tree (the parts of rapidxml's node that are used here).
// src: GUESS (confidence: low)
struct XmlNodeData_004105e0
{
    int m_ai00[5];                       // src: GUESS (confidence: low)
    int m_iType;                         // src: GUESS (confidence: low)
    XmlNodeData_004105e0* m_pkFirst;     // src: GUESS (confidence: low)
    XmlNodeData_004105e0* m_pkLast;      // src: GUESS (confidence: low)
    void* m_pkFirstAttribute;            // src: GUESS (confidence: low)
    void* m_pkLastAttribute;             // src: GUESS (confidence: low)
    XmlNodeData_004105e0* m_pkPrevious;  // src: GUESS (confidence: low)
    XmlNodeData_004105e0* m_pkNext;      // src: GUESS (confidence: low)
    void* m_pkPool;                      // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct xml_attribute_0047aca0;
// src: GUESS (confidence: low)
struct xml_node_0047aca0;
// src: LIB [0x0047aca0]
xml_attribute_0047aca0* __stdcall first_attribute_0047aca0(const xml_node_0047aca0* node, const char* name, unsigned int name_size);

// Literals that this file has of its own ("id", "version", "File", "md5", "type", "file", "Name" and "Description").
// src: GUESS (confidence: low) [0x00a16834]
extern const char g_szId_00a16834[3];
// src: GUESS (confidence: low) [0x00a16838]
extern const char g_szVersion_00a16838[8];
// src: GUESS (confidence: low) [0x00a168f8]
extern const char g_szFileTag_00a168f8[5];
// src: GUESS (confidence: low) [0x00a16900]
extern const char g_szMd5_00a16900[4];
// src: GUESS (confidence: low) [0x00a169e4]
extern const char g_szType_00a169e4[5];
// src: GUESS (confidence: low) [0x00a169ec]
extern const char g_szFileName_00a169ec[5];
// src: GUESS (confidence: low) [0x00a169f4]
extern const char g_szName_00a169f4[5];
// src: GUESS (confidence: low) [0x00a169fc]
extern const char g_szDescription_00a169fc[12];
// src: GUESS (confidence: low) [0x06027a70]
extern const char g_emptyString_06027a70[];

// The parts of RapidXML (rapidxml.hpp, Boost Software License) these functions use.
// The real header's nullstr() returns a function-local static; that static is the empty string
// mapped above (0x06027a70), so name() uses it directly.
namespace rapidxml
{
    // src: GUESS (confidence: low)
    template <class Ch> class xml_node;
    // src: GUESS (confidence: low)
    template <class Ch> class xml_attribute;

    namespace internal
    {
        // src: LIB
        template <class Ch> inline size_t measure(const Ch* p)
        {
            const Ch* tmp = p;
            while (*tmp)
                ++tmp;
            return tmp - p;
        }

        // src: LIB
        template <class Ch> inline bool compare(const Ch* p1, size_t size1, const Ch* p2, size_t size2, bool case_sensitive)
        {
            if (size1 != size2)
                return false;
            if (case_sensitive)
            {
                for (const Ch* end = p1 + size1; p1 < end; ++p1, ++p2)
                    if (*p1 != *p2)
                        return false;
            }
            return true;
        }
    }

    // src: LIB
    template <class Ch = char> class xml_base
    {
    public:
        // src: LIB
        const Ch* name() const { return m_name ? m_name : g_emptyString_06027a70; }
        // src: LIB
        size_t name_size() const { return m_name ? m_name_size : 0; }

    protected:
        Ch* m_name;  // src: GUESS (confidence: low)
        Ch* m_value;  // src: GUESS (confidence: low)
        size_t m_name_size;  // src: GUESS (confidence: low)
        size_t m_value_size;  // src: GUESS (confidence: low)
        xml_node<Ch>* m_parent;  // src: GUESS (confidence: low)
    };

    // src: LIB
    template <class Ch = char> class xml_attribute : public xml_base<Ch>
    {
    public:
        // src: LIB
        xml_attribute<Ch>* next_attribute() const { return m_next_attribute; }

    private:
        xml_attribute<Ch>* m_prev_attribute;  // src: GUESS (confidence: low)
        xml_attribute<Ch>* m_next_attribute;  // src: GUESS (confidence: low)
    };

    // src: LIB
    template <class Ch = char> class xml_node : public xml_base<Ch>
    {
    public:
        // src: LIB
        __forceinline xml_node<Ch>* first_node(const Ch* name = 0, size_t name_size = 0, bool case_sensitive = true) const
        {
            if (name)
            {
                if (name_size == 0)
                    name_size = internal::measure(name);
                for (xml_node<Ch>* child = m_first_node; child; child = child->next_sibling())
                    if (internal::compare(child->name(), child->name_size(), name, name_size, case_sensitive))
                        return child;
                return 0;
            }
            else
                return m_first_node;
        }

        // src: LIB
        __forceinline xml_attribute<Ch>* first_attribute(const Ch* name = 0, size_t name_size = 0, bool case_sensitive = true) const
        {
            if (name)
            {
                if (name_size == 0)
                    name_size = internal::measure(name);
                for (xml_attribute<Ch>* attribute = m_first_attribute; attribute; attribute = attribute->next_attribute())
                    if (internal::compare(attribute->name(), attribute->name_size(), name, name_size, case_sensitive))
                        return attribute;
                return 0;
            }
            else
                return m_first_attribute;
        }

        // src: LIB
        __forceinline xml_node<Ch>* next_sibling(const Ch* name = 0, size_t name_size = 0, bool case_sensitive = true) const
        {
            if (name)
            {
                if (name_size == 0)
                    name_size = internal::measure(name);
                for (xml_node<Ch>* sibling = m_next_sibling; sibling; sibling = sibling->m_next_sibling)
                    if (internal::compare(sibling->name(), sibling->name_size(), name, name_size, case_sensitive))
                        return sibling;
                return 0;
            }
            else
                return m_next_sibling;
        }

    private:
        int m_type;  // src: GUESS (confidence: low)
        xml_node<Ch>* m_first_node;  // src: GUESS (confidence: low)
        xml_node<Ch>* m_last_node;  // src: GUESS (confidence: low)
        xml_attribute<Ch>* m_first_attribute;  // src: GUESS (confidence: low)
        xml_attribute<Ch>* m_last_attribute;  // src: GUESS (confidence: low)
        xml_node<Ch>* m_prev_sibling;  // src: GUESS (confidence: low)
        xml_node<Ch>* m_next_sibling;  // src: GUESS (confidence: low)
    };
}

// src: GUESS (confidence: low)
class XmlAttribute_00412a70
{
public:
    // src: GUESS (confidence: low)
    void* m_pDocument;                          // +0x00
    // src: GUESS (confidence: low)
    rapidxml::xml_attribute<char>* m_pAttribute; // +0x04
};

// src: GUESS (confidence: low)
class XmlElement_00412a70
{
public:
    // src: GUESS (confidence: low) [0x00412a70]
    template <size_t N> bool GetChild(XmlElement_00412a70& kChild, const char (&szName)[N]) const
    {
        if (m_pNode != 0)
        {
            rapidxml::xml_node<char>* pChild = m_pNode->first_node(szName, N - 1);
            if (pChild != 0)
            {
                kChild.m_pNode = pChild;
                return true;
            }
        }
        return false;
    }

    // src: GUESS (confidence: low) [0x00412bf0]
    template <size_t N> bool GetAttribute(XmlAttribute_00412a70& kAttribute, const char (&szName)[N]) const
    {
        if (m_pNode != 0)
        {
            rapidxml::xml_attribute<char>* pAttribute = m_pNode->first_attribute(szName, N - 1);
            if (pAttribute != 0)
            {
                kAttribute.m_pAttribute = pAttribute;
                return true;
            }
        }
        return false;
    }

    // src: GUESS (confidence: low) [0x00412cf0]
    template <size_t N> bool NextSibling(const char (&szName)[N])
    {
        if (m_pNode != 0)
        {
            rapidxml::xml_node<char>* pSibling = m_pNode->next_sibling(szName, N - 1);
            if (pSibling != 0)
            {
                m_pNode = pSibling;
                return true;
            }
        }
        return false;
    }

    // src: GUESS (confidence: low)
    void* m_pDocument;                          // +0x00
    // src: GUESS (confidence: low)
    rapidxml::xml_node<char>* m_pNode;          // +0x04
};

// src: GUESS (confidence: low)
class ByteSource_0047a400
{
public:
    // src: GUESS (confidence: low)
    virtual void Slot0();
    // src: GUESS (confidence: low)
    virtual bool GetData(const char** ppData, unsigned int* puiSize);
    // src: GUESS (confidence: low) [0x0047a1f0]
    bool ReadBool(bool* pbOut);
    // src: GUESS (confidence: low) [0x0047a400]
    bool GetAscii(const char** ppData, unsigned int* puiSize);
};
// src: GUESS (confidence: low)
template <class T>
bool __stdcall ParseValue(T& out, const char* text, int len);
// The text of one attribute.
// src: GUESS (confidence: low)
class AttributeText_004105e0 : public ByteSource_0047a400
{
public:
    // src: GUESS (confidence: low)
    AttributeText_004105e0() : m_pkAttribute(0) {}
    // src: GUESS (confidence: low)
    virtual void Slot0();
    // src: GUESS (confidence: low)
    virtual bool GetData(const char** ppData, unsigned int* puiSize);
    const xml_attribute_0047aca0* m_pkAttribute;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class XmlNumber_004105e0
{
public:
    // src: GUESS (confidence: low) [0x004134d0]
    bool ReadAttribute(int* piOut, const char* szName, unsigned int uiLength) const;
    void* m_pkVtable;                      // src: GUESS (confidence: low)
    const XmlNodeData_004105e0* m_pkNode;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class XmlFlag_004105e0
{
public:
    // src: GUESS (confidence: low) [0x00413560]
    bool ReadAttribute(bool* pbOut, const char* szName, unsigned int uiLength) const;
    void* m_pkVtable;                      // src: GUESS (confidence: low)
    const XmlNodeData_004105e0* m_pkNode;  // src: GUESS (confidence: low)
};
bool XmlNumber_004105e0::ReadAttribute(int* piOut, const char* szName, unsigned int uiLength) const
{
    AttributeText_004105e0 kText;
    if (m_pkNode)
    {
        const xml_attribute_0047aca0* pkAttribute = szName ? first_attribute_0047aca0((const xml_node_0047aca0*)m_pkNode, szName, uiLength) : (const xml_attribute_0047aca0*)m_pkNode->m_pkFirstAttribute;
        if (pkAttribute)
        {
            kText.m_pkAttribute = pkAttribute;
            unsigned int uiSize = 0;
            const char* szText = 0;
            if (kText.GetAscii(&szText, &uiSize) && ParseValue<int>(*piOut, szText, uiSize))
                return true;
        }
    }
    return false;
}
bool XmlFlag_004105e0::ReadAttribute(bool* pbOut, const char* szName, unsigned int uiLength) const
{
    AttributeText_004105e0 kText;
    if (m_pkNode)
    {
        const xml_attribute_0047aca0* pkAttribute = szName ? first_attribute_0047aca0((const xml_node_0047aca0*)m_pkNode, szName, uiLength) : (const xml_attribute_0047aca0*)m_pkNode->m_pkFirstAttribute;
        if (pkAttribute)
        {
            kText.m_pkAttribute = pkAttribute;
            if (kText.ReadBool(pbOut))
                return true;
        }
    }
    return false;
}
// src: GUESS (confidence: low)
class XmlCursor_004105e0
{
public:
    // src: GUESS (confidence: low) [0x0047a750]
    bool GetNext(XmlCursor_004105e0* pkOut);
    void* m_pkVtable;                // src: GUESS (confidence: low)
    XmlNodeData_004105e0* m_pkNode;  // src: GUESS (confidence: low)
};
#pragma optimize("y", on)
bool XmlCursor_004105e0::GetNext(XmlCursor_004105e0* pkOut)
{
    if (m_pkNode)
    {
        XmlNodeData_004105e0* pkFirst = m_pkNode->m_pkFirst;
        if (pkFirst)
        {
            pkOut->m_pkNode = pkFirst;
            return true;
        }
    }
    return false;
}
#pragma optimize("", on)

// src: GUESS (confidence: low)
class Attribute_004105e0
{
public:
    // src: GUESS (confidence: low)
    Attribute_004105e0() : m_pkAttribute(0) {}
    // src: GUESS (confidence: low)
    ~Attribute_004105e0() {}
    // src: GUESS (confidence: low)
    virtual bool ReadName(const char** ppData, unsigned int* puiSize) const;
    // src: GUESS (confidence: low)
    virtual bool ReadValue(const char** ppData, unsigned int* puiSize) const;
    // src: GUESS (confidence: low)
    __forceinline bool GetName(const char** ppData, unsigned int* puiSize) const { return ReadName(ppData, puiSize); }
    // src: GUESS (confidence: low)
    __forceinline bool GetValue(const char** ppData, unsigned int* puiSize) const { return ReadValue(ppData, puiSize); }
    void* m_pkAttribute;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Node_004105e0
{
public:
    // src: GUESS (confidence: low)
    enum NotSet { NOT_SET };
    // src: GUESS (confidence: low)
    Node_004105e0() : m_pkNode(0) {}
    // src: GUESS (confidence: low)
    Node_004105e0(NotSet) {}
    // src: GUESS (confidence: low)
    virtual bool ReadName(const char** ppData, unsigned int* puiSize) const;
    // src: GUESS (confidence: low)
    virtual bool ReadValue(const char** ppData, unsigned int* puiSize) const;
    // src: GUESS (confidence: low)
    __forceinline bool GetName(const char** ppData, unsigned int* puiSize) const { return ReadName(ppData, puiSize); }
    // src: GUESS (confidence: low)
    __forceinline bool GetValue(const char** ppData, unsigned int* puiSize) const { return ReadValue(ppData, puiSize); }
    // src: GUESS (confidence: low)
    template <size_t N> __forceinline bool GetChild(Node_004105e0& kChild, const char (&szName)[N]) const { return ((const XmlElement_00412a70*)this)->GetChild((XmlElement_00412a70&)kChild, szName); }
    // src: GUESS (confidence: low)
    template <size_t N> __forceinline bool GetAttribute(Attribute_004105e0& kAttribute, const char (&szName)[N]) const { return ((const XmlElement_00412a70*)this)->GetAttribute((XmlAttribute_00412a70&)kAttribute, szName); }
    // src: GUESS (confidence: low)
    template <size_t N> __forceinline bool NextSibling(const char (&szName)[N]) { return ((XmlElement_00412a70*)this)->NextSibling(szName); }
    // src: GUESS (confidence: low)
    __forceinline bool ReadAttribute(int* piOut, const char* szName, unsigned int uiLength) const { return ((const XmlNumber_004105e0*)this)->ReadAttribute(piOut, szName, uiLength); }
    // src: GUESS (confidence: low)
    __forceinline bool ReadAttribute(bool* pbOut, const char* szName, unsigned int uiLength) const { return ((const XmlFlag_004105e0*)this)->ReadAttribute(pbOut, szName, uiLength); }
    // src: GUESS (confidence: low)
    __forceinline bool GetFirst(Node_004105e0* pkOut) { return ((XmlCursor_004105e0*)this)->GetNext((XmlCursor_004105e0*)pkOut); }
    // The same in place.
    // src: GUESS (confidence: low)
    __forceinline bool GetFirstInPlace(Node_004105e0* pkOut) const
    {
        if (m_pkNode)
        {
            XmlNodeData_004105e0* pkFirst = m_pkNode->m_pkFirst;
            if (pkFirst)
            {
                pkOut->m_pkNode = pkFirst;
                return true;
            }
        }
        return false;
    }
    // src: GUESS (confidence: low)
    __forceinline bool GetNext()
    {
        if (m_pkNode)
        {
            XmlNodeData_004105e0* pkNext = m_pkNode->m_pkNext;
            if (pkNext)
            {
                m_pkNode = pkNext;
                return true;
            }
        }
        return false;
    }
    XmlNodeData_004105e0* m_pkNode;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Element_004105e0 : public Node_004105e0
{
public:
    // src: GUESS (confidence: low)
    Element_004105e0() {}
    // src: GUESS (confidence: low)
    ~Element_004105e0() {}
};
// src: GUESS (confidence: low)
class Entry_004105e0 : public Node_004105e0
{
public:
    // src: GUESS (confidence: low)
    Entry_004105e0() : Node_004105e0(NOT_SET) { m_pkNode = 0; }
    // src: GUESS (confidence: low)
    ~Entry_004105e0() {}
};

// src: GUESS (confidence: low)
struct XmlPoolBlock_00479720;
// src: GUESS (confidence: low) [0x0047ae70]
void __stdcall ClearPool_0047ae70(XmlPoolBlock_00479720** ppBlock);
// src: GUESS (confidence: low)
class Reader_00479920
{
public:
    // src: GUESS (confidence: low) [0x00479920]
    void Close();
};
// src: GUESS (confidence: low)
class XmlDocument_004105e0
{
public:
    // src: GUESS (confidence: low) [0x00479720]
    XmlDocument_004105e0();
    // src: GUESS (confidence: low) [0x004798e0]
    virtual ~XmlDocument_004105e0()
    {
        ((Reader_00479920*)this)->Close();
        XmlNodeData_004105e0* pkData = m_pkData;
        _ReadWriteBarrier();
        if (pkData)
        {
            ClearPool_0047ae70((XmlPoolBlock_00479720**)&pkData->m_pkPool);
            if (!TryFreeSmallObject_0045dc20(pkData))
                free(pkData);
        }
    }
    // src: GUESS (confidence: low) [0x00479bf0]
    bool Parse(char* szText);
    // src: GUESS (confidence: low)
    __forceinline void GetRoot(Node_004105e0& kRoot) const
    {
        if (m_pkData)
        {
            for (XmlNodeData_004105e0* pkNode = m_pkData->m_pkFirst; pkNode; pkNode = pkNode->m_pkNext)
            {
                if (pkNode->m_iType == 1)
                {
                    kRoot.m_pkNode = pkNode;
                    break;
                }
            }
        }
    }
    char* m_szText;                  // src: GUESS (confidence: low)
    XmlNodeData_004105e0* m_pkData;  // src: GUESS (confidence: low)
};

// The files found in a folder, linked by number.
// src: GUESS (confidence: low)
struct FoundFile_0040f2b0
{
    int m_iNext;             // src: GUESS (confidence: low)
    int m_i04;               // src: GUESS (confidence: low)
    wchar_t m_szPath[0x104]; // src: GUESS (confidence: low)
};
// Gives a block back to the pool of its size; a copy of Allocator_0045dc20::Free that nothing calls.
// src: GUESS (confidence: medium)
void __stdcall FreeInPool_0040f2b0(void* pBlock, unsigned int uiSize, Allocator_0045dc20* pkThis)
{
    ((Pool_0045dc20*)&pkThis->m_pAllocators[pkThis->AlignSize(uiSize) / pkThis->m_uiGranularity - 1])->Free(pBlock);
}
#pragma comment(linker, "/include:?FreeInPool_0040f2b0@@YGXPAXIPAVAllocator_0045dc20@@@Z")

// Gives an aligned block back, with the pool's part of it in place.
// src: GUESS (confidence: low)
__forceinline void FreeAligned_0040f2b0(void* pBlock)
{
    Allocator_0045dc20* const pkAllocator = (Allocator_0045dc20*)GetSmallObjectAllocator(1);
    if (pkAllocator)
    {
        unsigned int uiSize;
        if (pkAllocator->GetBlockSize(pBlock, uiSize))
        {
            ((Pool_0045dc20*)&pkAllocator->m_pAllocators[pkAllocator->AlignSize(uiSize) / pkAllocator->m_uiGranularity - 1])->Free(pBlock);
            return;
        }
    }
    _aligned_free(pBlock);
}

// src: GUESS (confidence: low)
struct FoundFiles_0040f2b0
{
    // src: GUESS (confidence: low)
    __forceinline ~FoundFiles_0040f2b0()
    {
        void* pFiles = m_pkFiles;
        m_i00 = 0xfffffff;
        m_i0c = 0;
        m_i04 = 0;
        FreeAligned_0040f2b0(pFiles);
    }
    // src: GUESS (confidence: low)
    FoundFiles_0040f2b0() : m_i00(0xfffffff), m_i04(0), m_pkFiles(0), m_i0c(0), m_i10(0), m_iCount(0), m_iFirst(0xfffffff), m_iLast(0xfffffff) {}
    // src: GUESS (confidence: low)
    struct iterator
    {
        // src: GUESS (confidence: low)
        iterator(FoundFiles_0040f2b0* pkFiles, int i) : m_pkFiles(pkFiles), m_i(i) {}
        // src: GUESS (confidence: low)
        const wchar_t* operator*() const { return m_pkFiles->m_pkFiles[m_i].m_szPath; }
        // src: GUESS (confidence: low)
        iterator& operator++()
        {
            m_i = m_pkFiles->GetNext(m_i);
            return *this;
        }
        // src: GUESS (confidence: low)
        bool operator!=(const iterator& o) const { return m_i != o.m_i; }
        FoundFiles_0040f2b0* m_pkFiles;  // src: GUESS (confidence: low)
        int m_i;                         // src: GUESS (confidence: low)
    };
    // src: GUESS (confidence: low)
    iterator begin() { return iterator(this, m_iFirst); }
    // src: GUESS (confidence: low)
    iterator end() { return iterator(this, 0xfffffff); }
    // src: GUESS (confidence: low)
    int GetNext(int i) const { return i == 0xfffffff ? m_iFirst : m_pkFiles[i].m_iNext; }
    int m_i00;                      // src: GUESS (confidence: low)
    int m_i04;                      // src: GUESS (confidence: low)
    FoundFile_0040f2b0* m_pkFiles;  // src: GUESS (confidence: low)
    int m_i0c;                      // src: GUESS (confidence: low)
    int m_i10;                      // src: GUESS (confidence: low)
    int m_iCount;                   // src: GUESS (confidence: low)
    int m_iFirst;                   // src: GUESS (confidence: low)
    int m_iLast;                    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00417600]
void FindFiles_00417600(FoundFiles_0040f2b0* pkOut, const wchar_t* szFolder, const wchar_t* szPattern, int iFlags);

// An atomic addition (the inline assembly of TBB's 32-bit Windows header).
// src: LIB
inline int MachineFetchAdd4_0040f2b0(volatile void* ptr, int addend)
{
    int result;
    volatile int* p = (int*)ptr;
    __asm
    {
        mov edx, p
        mov eax, addend
        lock xadd [edx], eax
        mov result, eax
    }
    return result;
}

// A file that the database knows and the time of its last change.
// src: GUESS (confidence: low)
struct ScannedFile_00410240
{
    std::wstring m_strPath;  // src: GUESS (confidence: low)
    unsigned int m_uiLow;    // src: GUESS (confidence: low)
    unsigned int m_uiHigh;   // src: GUESS (confidence: low)
};
// The game's own allocator behind the library's.
// src: LIB
template <> inline void std::allocator<ScannedFile_00410240>::deallocate(ScannedFile_00410240* pkFiles, size_type)
{
    if (!TryFreeSmallObject_0045dc20(pkFiles))
        free(pkFiles);
}
// The game's operator new under a name of this file's own.
// src: GUESS (confidence: medium) [0x0045e0a0]
void* AllocateBlock_004132f0(size_t uiSize);
// The library's helpers, kept out of line as in the original.
// src: LIB [0x004132f0]
template <> __declspec(noinline) ScannedFile_00410240* std::_Allocate<ScannedFile_00410240>(size_t _Count, ScannedFile_00410240*)
{
    if (_Count <= 0)
        _Count = 0;
    else if (((size_t)(-1) / _Count) < sizeof(ScannedFile_00410240))
        _THROW_NCEE(std::bad_alloc, NULL);
    return (ScannedFile_00410240*)AllocateBlock_004132f0(_Count * sizeof(ScannedFile_00410240));
}
// src: LIB [0x00413750]
template <> __declspec(noinline) ScannedFile_00410240* std::_Copy_backward_opt<ScannedFile_00410240*, ScannedFile_00410240*, std::random_access_iterator_tag>(ScannedFile_00410240* _First, ScannedFile_00410240* _Last, ScannedFile_00410240* _Dest,
    std::random_access_iterator_tag, std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag)
{
    while (_First != _Last)
        *--_Dest = *--_Last;
    return _Dest;
}
// src: LIB [0x00412710]
static __declspec(noinline) void DestroyRange_00412710(ScannedFile_00410240* pkFirst, ScannedFile_00410240* pkLast)
{
    for (; pkFirst != pkLast; ++pkFirst)
        pkFirst->~ScannedFile_00410240();
}
// src: GUESS (confidence: medium) [0x004168f0]
static __declspec(noinline) void FreeBlock_004168f0(void* pBlock)
{
    if (!TryFreeSmallObject_0045dc20(pBlock))
        free(pBlock);
}
// The library's vector with its insides open.
// src: GUESS (confidence: low)
class Vector_00412730 : public std::vector<ScannedFile_00410240>
{
public:
    using std::vector<ScannedFile_00410240>::_Myfirst;
    using std::vector<ScannedFile_00410240>::_Mylast;
    using std::vector<ScannedFile_00410240>::_Myend;
    using std::vector<ScannedFile_00410240>::_Alval;
    using std::vector<ScannedFile_00410240>::_Ufill;
    using std::vector<ScannedFile_00410240>::_Umove;
    using std::vector<ScannedFile_00410240>::_Destroy;
    using std::vector<ScannedFile_00410240>::_Xlen;
};
// The library's _Insert_n as a function of this file, so that the linker builds the count of one into it.
// src: LIB [0x00412730]
static void __stdcall InsertN_00412730(Vector_00412730* pkThis, std::vector<ScannedFile_00410240>::const_iterator itWhere, size_t uiCount, const ScannedFile_00410240& kValue)
{
    size_t uiCapacity = pkThis->capacity();
    if (uiCount == 0)
        ;
    else if (pkThis->max_size() - pkThis->size() < uiCount)
        Vector_00412730::_Xlen();
    else if (uiCapacity < pkThis->size() + uiCount)
    {
        uiCapacity = pkThis->max_size() - uiCapacity / 2 < uiCapacity ? 0 : uiCapacity + uiCapacity / 2;
        if (uiCapacity < pkThis->size() + uiCount)
            uiCapacity = pkThis->size() + uiCount;
        ScannedFile_00410240* pkNew = pkThis->_Alval.allocate(uiCapacity);
        const size_t uiOffset = itWhere._Myptr - pkThis->_Myfirst;
        pkThis->_Ufill(pkNew + uiOffset, uiCount, kValue);
        pkThis->_Umove(pkThis->_Myfirst, itWhere._Myptr, pkNew);
        pkThis->_Umove(itWhere._Myptr, pkThis->_Mylast, pkNew + (uiOffset + uiCount));
        uiCount += pkThis->size();
        if (pkThis->_Myfirst != 0)
        {
            DestroyRange_00412710(pkThis->_Myfirst, pkThis->_Mylast);
            FreeBlock_004168f0(pkThis->_Myfirst);
        }
        pkThis->_Myend = pkNew + uiCapacity;
        pkThis->_Mylast = pkNew + uiCount;
        pkThis->_Myfirst = pkNew;
    }
    else if ((size_t)(pkThis->_Mylast - itWhere._Myptr) < uiCount)
    {
        ScannedFile_00410240 kCopy = kValue;
        pkThis->_Umove(itWhere._Myptr, pkThis->_Mylast, itWhere._Myptr + uiCount);
        pkThis->_Ufill(pkThis->_Mylast, uiCount - (pkThis->_Mylast - itWhere._Myptr), kCopy);
        pkThis->_Mylast += uiCount;
        std::fill(itWhere._Myptr, pkThis->_Mylast - uiCount, kCopy);
    }
    else
    {
        ScannedFile_00410240 kCopy = kValue;
        ScannedFile_00410240* pkOldEnd = pkThis->_Mylast;
        pkThis->_Mylast = pkThis->_Umove(pkOldEnd - uiCount, pkOldEnd, pkThis->_Mylast);
        stdext::_Unchecked_move_backward(itWhere._Myptr, pkOldEnd - uiCount, pkOldEnd);
        std::fill(itWhere._Myptr, itWhere._Myptr + uiCount, kCopy);
    }
}
// src: LIB [0x00412370]
template <> __declspec(noinline) std::vector<ScannedFile_00410240>::iterator std::vector<ScannedFile_00410240>::insert(const_iterator _Where, const ScannedFile_00410240& _Val)
{
    size_type _Off = size() == 0 ? 0 : _Where - begin();
    InsertN_00412730((Vector_00412730*)this, _Where, 1, _Val);
    return begin() + _Off;
}
// The library's own code, kept out of line.
// src: LIB [0x00412110]
template <> __declspec(noinline) void std::vector<ScannedFile_00410240>::push_back(const ScannedFile_00410240& _Val)
{
    if (size() < capacity())
        _Mylast = _Ufill(_Mylast, 1, _Val);
    else
        insert(end(), _Val);
}
// src: GUESS (confidence: low) [0x00a1661c]
extern const wchar_t g_szInfo_00a1661c[];     // ".modinfo"
// src: GUESS (confidence: low) [0x00a16630]
extern const wchar_t g_szPackage_00a16630[];  // ".civ5mod"

// The mod database with a count of its changes.
// src: GUESS (confidence: low)
struct ModDatabase_0040f2b0
{
    int m_ai00[15];                      // src: GUESS (confidence: low)
    Database::Connection m_kConnection;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    __forceinline volatile long* GetChanges() { return (volatile long*)((char*)this + 0x138); }
};
// src: GUESS (confidence: low)
struct SharedPath_0040ef80;
// src: LIB [0x00412400]
static void __stdcall Reset_00412400(SharedPath_0040ef80* pkThis, wchar_t* szPath, std::tr1::_Ref_count_base* pkCounter);
// src: LIB [0x004133d0]
static void __stdcall Take_004133d0(SharedPath_0040ef80* pkThis, wchar_t* szPath, void (__cdecl* pfnFree)(void*));
// The library's shared_ptr<wchar_t>, with its two larger functions in this file.
// src: LIB
struct SharedPath_0040ef80
{
    // src: GUESS (confidence: low)
    SharedPath_0040ef80() { m_pkCounter = 0; m_szPath = 0; }
    // src: GUESS (confidence: low)
    SharedPath_0040ef80(wchar_t* szPath, void (__cdecl* pfnFree)(void*)) : m_szPath(0), m_pkCounter(0) { Take_004133d0(this, szPath, pfnFree); }
    // src: GUESS (confidence: low)
    SharedPath_0040ef80(const SharedPath_0040ef80& o) : m_szPath(0), m_pkCounter(0) { Reset_00412400(this, o.m_szPath, o.m_pkCounter); }
    // src: GUESS (confidence: low)
    ~SharedPath_0040ef80()
    {
        if (m_pkCounter != 0)
            m_pkCounter->_Decref();
    }
    // src: GUESS (confidence: low)
    SharedPath_0040ef80& operator=(const SharedPath_0040ef80& o)
    {
        Reset_00412400(this, o.m_szPath, o.m_pkCounter);
        return *this;
    }
    // src: GUESS (confidence: low)
    wchar_t* get() const { return m_szPath; }

    wchar_t* m_szPath;                        // src: LIB
    std::tr1::_Ref_count_base* m_pkCounter;   // src: LIB
};
// src: GUESS (confidence: low)
struct Folder_0040f2b0
{
    // src: GUESS (confidence: low) [0x0040ef80]
    Folder_0040f2b0(const wchar_t* szPath, bool bFirst);

    // src: GUESS (confidence: low)
    __forceinline Folder_0040f2b0& operator=(const Folder_0040f2b0& o)
    {
        m_spPath = o.m_spPath;
        m_bFirst = o.m_bFirst;
        return *this;
    }

    SharedPath_0040ef80 m_spPath;  // src: GUESS (confidence: low)
    bool m_bFirst;                           // src: GUESS (confidence: low)
};
// The game's allocator for the library's containers.
// src: SDK (FSTLAlignedAlloc)
template <class T> class Allocator_0040f110 : public std::allocator<T>
{
public:
    // src: LIB
    template <class U> struct rebind { typedef Allocator_0040f110<U> other; };
    // src: LIB
    Allocator_0040f110() {}
    // src: LIB
    template <class U> Allocator_0040f110(const Allocator_0040f110<U>&) {}
    // src: SDK [0x004126e0]
    __declspec(noinline) T* allocate(size_t uiCount)
    {
        void* pBlock = FSBAAllocate((uiCount * sizeof(T) + 3) & ~3);
        return (T*)(pBlock ? pBlock : _aligned_malloc(uiCount * sizeof(T), 4));
    }
    // src: SDK
    void deallocate(T* pBlock, size_t)
    {
        if (!TryFreeSmallObject_0045dc20(pBlock))
            _aligned_free(pBlock);
    }
};
// src: LIB
typedef std::vector<Folder_0040f2b0, Allocator_0040f110<Folder_0040f2b0>> Folders_0040f110;
// The buffers with the texts of files that somebody reads; a free place holds 0.
// src: SDK (FFastVector)
struct Buffers_0040fda0
{
    char** m_pkData;         // src: SDK
    unsigned int m_uiCount;  // src: SDK
    unsigned int m_uiMax;    // src: SDK
};
// src: GUESS (confidence: low)
class ModFolders_0040f2b0
{
public:
    // src: GUESS (confidence: low)
    int FindMods();
    // src: GUESS (confidence: low)
    int Draft_0040f2b0();

    // Adds a folder that is not in the list yet.
    // src: GUESS (confidence: low) [0x0040f110]
    bool Add(const wchar_t* szPath, bool bFirst);
    // src: GUESS (confidence: low)
    bool Draft_0040f110(const wchar_t* szPath, bool bFirst);
    // src: GUESS (confidence: low) [0x0040f200]
    bool Remove(const wchar_t* szPath);

    int m_i00;                          // src: GUESS (confidence: low)
    Folders_0040f110 m_kFolders;        // src: GUESS (confidence: low)
    std::wstring m_strUnpack;           // src: GUESS (confidence: low)
    Buffers_0040fda0 m_kBuffers;        // src: GUESS (confidence: low)
    bool m_bChanged;                    // src: GUESS (confidence: low)
    int m_ai40[3];                      // src: GUESS (confidence: low)
    ModDatabase_0040f2b0* m_pkDatabase; // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
static bool __stdcall ReadId_00413460(const Node_004105e0& kNode, std::string& strOut);
// src: GUESS (confidence: low)
static const wchar_t* GetFileName_0041a400(const wchar_t* szPath, unsigned int uiLength, unsigned int* puiLength);
// src: GUESS (confidence: low)
static const wchar_t* GetFolder_0041a3a0(const wchar_t* szPath, unsigned int uiLength, unsigned int* puiLength);
// src: GUESS (confidence: low)
static void __stdcall DropChanged_00410240(ModFolders_0040f2b0* pkThis, FoundFiles_0040f2b0* pkInfos, FoundFiles_0040f2b0* pkPackages);
// src: GUESS (confidence: low)
static bool __stdcall AddMod_004105e0(ModFolders_0040f2b0* pkThis, char* szText, const wchar_t* szPath, unsigned int uiLength);
// src: GUESS (confidence: low)
__declspec(noinline) bool IsUnchanged_004101c0(Database::Results& kQuery, const wchar_t* szPath, unsigned int uiLength);
// src: GUESS (confidence: low)
static bool __stdcall ReadFile_00411b60(const wchar_t* szPath, char** ppBuffer, unsigned int* puiSize);

// Not matched yet; it is here because the functions below take their arguments the way this caller passes them.
// src: GUESS (confidence: low) [0x0040f2b0]
int ModFolders_0040f2b0::Draft_0040f2b0()
{
    FoundFiles_0040f2b0 kInfos;
    FoundFiles_0040f2b0 kPackages;
    for (Folders_0040f110::iterator it = m_kFolders.begin(); it != m_kFolders.end(); ++it)
    {
        const wchar_t* szFolder = it->m_spPath.get();
        FindFiles_00417600(&kInfos, szFolder, L"*.modinfo", 6);
        FindFiles_00417600(&kPackages, szFolder, L"*.civ5mod", 6);
    }
    Database::Connection& kConnection = m_pkDatabase->m_kConnection;
    const int iChanges = kConnection.TotalChanges();
    DropChanged_00410240(this, &kInfos, &kPackages);
    Database::Results kInsert(0);
    kConnection.Execute(kInsert, "INSERT INTO ScannedFiles('FileName', 'HighDateTime', 'LowDateTime') VALUES(?,?,?)", -1);
    Database::Results kSelect(0);
    kConnection.Execute(kSelect, "SELECT HighDateTime, LowDateTime FROM ScannedFiles WHERE FileName = ?", -1);
    char* pBuffer = 0;
    unsigned int uiSize = 0;
    kConnection.BeginDeferredTransaction();
    for (FoundFiles_0040f2b0::iterator it = kInfos.begin(); it != kInfos.end(); ++it)
    {
        const wchar_t* szPath = *it;
        const unsigned int uiLength = wcslen(szPath);
        if (!IsUnchanged_004101c0(kSelect, szPath, uiLength))
        {
            if (ReadFile_00411b60(szPath, &pBuffer, &uiSize))
            {
                AddMod_004105e0(this, pBuffer, szPath, uiLength);
                MachineFetchAdd4_0040f2b0(m_pkDatabase->GetChanges(), 1);
            }
            WIN32_FILE_ATTRIBUTE_DATA kData;
            if (GetFileAttributesExW(szPath, GetFileExInfoStandard, &kData))
            {
                kInsert.Bind(1, szPath, uiLength, false);
                kInsert.Bind(2, (int)kData.ftLastWriteTime.dwHighDateTime);
                kInsert.Bind(3, (int)kData.ftLastWriteTime.dwLowDateTime);
                kInsert.Execute();
                kInsert.Reset();
            }
        }
    }
    kConnection.CommitTransaction();
    if (pBuffer)
    {
        if (!TryFreeForced_0045dc20(pBuffer))
            free(pBuffer);
    }
    for (FoundFiles_0040f2b0::iterator it = kPackages.begin(); it != kPackages.end(); ++it)
    {
        const wchar_t* szPath = *it;
        if (!IsUnchanged_004101c0(kSelect, szPath, wcslen(szPath)))
        {
            m_bChanged = true;
            MachineFetchAdd4_0040f2b0(m_pkDatabase->GetChanges(), 1);
            break;
        }
    }
    if (iChanges != kConnection.TotalChanges())
    {
        kConnection.Analyze();
        kConnection.Vacuum();
    }
    return 0;
}
#pragma comment(linker, "/include:?Draft_0040f2b0@ModFolders_0040f2b0@@QAEHXZ")

// Whether the database knows the file with the date that it has now.
// src: GUESS (confidence: low) [0x004101c0]
__declspec(noinline) bool IsUnchanged_004101c0(Database::Results& kQuery, const wchar_t* szPath, unsigned int uiLength)
{
    bool bSame = false;
    WIN32_FILE_ATTRIBUTE_DATA kData;
    if (GetFileAttributesExW(szPath, GetFileExInfoStandard, &kData))
    {
        kQuery.Bind(1, szPath, uiLength, false);
        if (kQuery.Step())
        {
            const int iHigh = kQuery.GetInt(0);
            const int iLow = kQuery.GetInt(1);
            if (iHigh == (int)kData.ftLastWriteTime.dwHighDateTime && iLow == (int)kData.ftLastWriteTime.dwLowDateTime)
                bSame = true;
        }
        kQuery.Reset();
    }
    return bSame;
}

// Reads a whole file into the buffer, which grows when it is too small, and puts a zero at the end.
// src: GUESS (confidence: low) [0x00411b60]
static bool __stdcall ReadFile_00411b60(const wchar_t* szPath, char** ppBuffer, unsigned int* puiSize)
{
    HANDLE hFile = CreateFileW(szPath, GENERIC_READ, FILE_SHARE_READ, 0, OPEN_EXISTING, FILE_FLAG_SEQUENTIAL_SCAN, 0);
    if (hFile == INVALID_HANDLE_VALUE)
        return false;
    LARGE_INTEGER kSize;
    if (!GetFileSizeEx(hFile, &kSize))
        CloseHandle(hFile);
    if (kSize.HighPart != 0)
    {
        CloseHandle(hFile);
        return false;
    }
    const unsigned int uiFile = kSize.LowPart;
    if (*puiSize < uiFile)
    {
        *puiSize = uiFile + 1;
        char* pOld = *ppBuffer;
        char* pNew = (char*)Reallocate_0045de80(pOld, uiFile + 1);
        if (pNew)
            *ppBuffer = pNew;
    }
    if (*ppBuffer == 0)
    {
        CloseHandle(hFile);
        return false;
    }
    memset(*ppBuffer, 0, *puiSize);
    DWORD uiRead = 0;
    if (!ReadFile(hFile, *ppBuffer, uiFile, &uiRead, 0))
    {
        CloseHandle(hFile);
        return false;
    }
    CloseHandle(hFile);
    (*ppBuffer)[uiRead] = 0;
    return true;
}

// src: GUESS (confidence: low)
static void __stdcall Reset_00412400(SharedPath_0040ef80* pkThis, wchar_t* szPath, std::tr1::_Ref_count_base* pkCounter)
{
    if (pkCounter)
        pkCounter->_Incref();
    if (pkThis->m_pkCounter != 0)
        pkThis->m_pkCounter->_Decref();
    pkThis->m_pkCounter = pkCounter;
    pkThis->m_szPath = szPath;
}

// src: GUESS (confidence: low)
static void __stdcall Take_004133d0(SharedPath_0040ef80* pkThis, wchar_t* szPath, void (__cdecl* pfnFree)(void*))
{
    typedef std::tr1::_Ref_count_d<wchar_t, void (__cdecl*)(void*)> Counter;
    Reset_00412400(pkThis, szPath, new (FMalloc(sizeof(Counter)), FNewTag()) Counter(szPath, pfnFree));
}

// The library's helpers, kept out of line as in the original.
// src: LIB [0x004136a0]
template <> __declspec(noinline) Folder_0040f2b0* std::_Copy_backward_opt<Folder_0040f2b0*, Folder_0040f2b0*, std::random_access_iterator_tag>(Folder_0040f2b0* _First, Folder_0040f2b0* _Last, Folder_0040f2b0* _Dest,
    std::random_access_iterator_tag, std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag)
{
    while (_First != _Last)
        *--_Dest = *--_Last;
    return _Dest;
}
// src: LIB [0x004135c0]
template <> __declspec(noinline) void std::_Destroy_range<Allocator_0040f110<Folder_0040f2b0>>(Folder_0040f2b0* _First, Folder_0040f2b0* _Last,
    Allocator_0040f110<Folder_0040f2b0>& _Al, std::_Nonscalar_ptr_iterator_tag)
{
    for (; _First != _Last; ++_First)
        _Al.destroy(_First);
}
// src: LIB
template <> __forceinline Folder_0040f2b0* std::_Copy_opt<Folder_0040f2b0*, Folder_0040f2b0*, std::random_access_iterator_tag>(Folder_0040f2b0* _First, Folder_0040f2b0* _Last,
    Folder_0040f2b0* _Dest, std::random_access_iterator_tag, std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag)
{
    for (; _First != _Last; ++_Dest, ++_First)
        *_Dest = *_First;
    return _Dest;
}
// The library's vector with its insides open.
// src: GUESS (confidence: low)
class Vector_00412480 : public std::vector<Folder_0040f2b0, Allocator_0040f110<Folder_0040f2b0>>
{
public:
    using std::vector<Folder_0040f2b0, Allocator_0040f110<Folder_0040f2b0>>::_Myfirst;
    using std::vector<Folder_0040f2b0, Allocator_0040f110<Folder_0040f2b0>>::_Mylast;
    using std::vector<Folder_0040f2b0, Allocator_0040f110<Folder_0040f2b0>>::_Myend;
    using std::vector<Folder_0040f2b0, Allocator_0040f110<Folder_0040f2b0>>::_Alval;
    using std::vector<Folder_0040f2b0, Allocator_0040f110<Folder_0040f2b0>>::_Ufill;
    using std::vector<Folder_0040f2b0, Allocator_0040f110<Folder_0040f2b0>>::_Umove;
    using std::vector<Folder_0040f2b0, Allocator_0040f110<Folder_0040f2b0>>::_Destroy;
    using std::vector<Folder_0040f2b0, Allocator_0040f110<Folder_0040f2b0>>::_Xlen;
};
// The library's _Insert_n as a function of this file, so that the linker builds the count of one into it.
// src: LIB [0x00412480]
static void __stdcall InsertN_00412480(Vector_00412480* pkThis, Folders_0040f110::const_iterator itWhere, size_t uiCount, const Folder_0040f2b0& kValue)
{
    size_t uiCapacity = pkThis->capacity();
    if (uiCount == 0)
        ;
    else if (pkThis->max_size() - pkThis->size() < uiCount)
        Vector_00412480::_Xlen();
    else if (uiCapacity < pkThis->size() + uiCount)
    {
        uiCapacity = pkThis->max_size() - uiCapacity / 2 < uiCapacity ? 0 : uiCapacity + uiCapacity / 2;
        if (uiCapacity < pkThis->size() + uiCount)
            uiCapacity = pkThis->size() + uiCount;
        Folder_0040f2b0* pkNew = pkThis->_Alval.allocate(uiCapacity);
        const size_t uiOffset = itWhere._Myptr - pkThis->_Myfirst;
        pkThis->_Ufill(pkNew + uiOffset, uiCount, kValue);
        pkThis->_Umove(pkThis->_Myfirst, itWhere._Myptr, pkNew);
        pkThis->_Umove(itWhere._Myptr, pkThis->_Mylast, pkNew + (uiOffset + uiCount));
        uiCount += pkThis->size();
        if (pkThis->_Myfirst != 0)
        {
            pkThis->_Destroy(pkThis->_Myfirst, pkThis->_Mylast);
            pkThis->_Alval.deallocate(pkThis->_Myfirst, pkThis->_Myend - pkThis->_Myfirst);
        }
        pkThis->_Myend = pkNew + uiCapacity;
        pkThis->_Mylast = pkNew + uiCount;
        pkThis->_Myfirst = pkNew;
    }
    else if ((size_t)(pkThis->_Mylast - itWhere._Myptr) < uiCount)
    {
        Folder_0040f2b0 kCopy = kValue;
        pkThis->_Umove(itWhere._Myptr, pkThis->_Mylast, itWhere._Myptr + uiCount);
        pkThis->_Ufill(pkThis->_Mylast, uiCount - (pkThis->_Mylast - itWhere._Myptr), kCopy);
        pkThis->_Mylast += uiCount;
        std::fill(itWhere._Myptr, pkThis->_Mylast - uiCount, kCopy);
    }
    else
    {
        Folder_0040f2b0 kCopy = kValue;
        Folder_0040f2b0* pkOldEnd = pkThis->_Mylast;
        pkThis->_Mylast = pkThis->_Umove(pkOldEnd - uiCount, pkOldEnd, pkThis->_Mylast);
        stdext::_Unchecked_move_backward(itWhere._Myptr, pkOldEnd - uiCount, pkOldEnd);
        std::fill(itWhere._Myptr, itWhere._Myptr + uiCount, kCopy);
    }
}
// src: LIB [0x004121a0]
template <> __declspec(noinline) std::vector<Folder_0040f2b0, Allocator_0040f110<Folder_0040f2b0>>::iterator std::vector<Folder_0040f2b0, Allocator_0040f110<Folder_0040f2b0>>::insert(const_iterator _Where, const Folder_0040f2b0& _Val)
{
    size_type _Off = size() == 0 ? 0 : _Where - begin();
    InsertN_00412480((Vector_00412480*)this, _Where, 1, _Val);
    return begin() + _Off;
}
// src: LIB [0x00412080]
template <> __declspec(noinline) void std::vector<Folder_0040f2b0, Allocator_0040f110<Folder_0040f2b0>>::push_back(const Folder_0040f2b0& _Val)
{
    if (size() < capacity())
        _Mylast = _Ufill(_Mylast, 1, _Val);
    else
        insert(end(), _Val);
}

// Forgets the files that are gone or have changed since they were read.
// src: GUESS (confidence: low) [0x00410240]
static void __stdcall DropChanged_00410240(ModFolders_0040f2b0* pkThis, FoundFiles_0040f2b0* pkInfos, FoundFiles_0040f2b0* pkPackages)
{
    Database::Connection& kConnection = pkThis->m_pkDatabase->m_kConnection;
    Database::Results kSelect(0);
    kConnection.Execute(kSelect, "SELECT FileName, HighDateTime, LowDateTime from ScannedFiles", -1);
    Database::Results kDelete(0);
    kConnection.Execute(kDelete, "DELETE FROM ScannedFiles WHERE FileName = ?", -1);
    const unsigned int uiInfo = wcslen(g_szInfo_00a1661c);
    const unsigned int uiPackage = wcslen(g_szPackage_00a16630);
    std::vector<ScannedFile_00410240> kFiles;
    while (kSelect.Step())
    {
        ScannedFile_00410240 kFile;
        kFile.m_strPath = kSelect.GetText16(0);
        kFile.m_uiHigh = kSelect.GetInt(1);
        kFile.m_uiLow = kSelect.GetInt(2);
        kFiles.push_back(kFile);
    }
    kSelect.Reset();
    kConnection.BeginDeferredTransaction();
    bool bChanged = false;
    for (std::vector<ScannedFile_00410240>::iterator it = kFiles.begin(); it != kFiles.end(); ++it)
    {
        const wchar_t* szPath = it->m_strPath.c_str();
        const unsigned int uiLength = it->m_strPath.length();
        const wchar_t* szEnd = 0;
        bool bFound = false;
        if (szPath)
        {
            const wchar_t* p = szPath;
            for (unsigned int i = 0; i < uiLength; ++i, ++p)
            {
                if (*p == L'.')
                    szEnd = p;
            }
        }
        if (szEnd)
        {
            FoundFiles_0040f2b0* pkFound = 0;
            if (_wcsnicmp(szEnd, g_szInfo_00a1661c, uiInfo) == 0)
            {
                for (int i = pkInfos->m_iFirst; i != 0xfffffff; i = pkInfos->GetNext(i))
                {
                    const FoundFile_0040f2b0& kFound = pkInfos->m_pkFiles[i];
                    const wchar_t* szFound = kFound.m_szPath;
                    if (_wcsnicmp(szPath, szFound, wcslen(szFound)) == 0)
                    {
                        bFound = true;
                        break;
                    }
                }
            }
            else if (_wcsnicmp(szEnd, g_szPackage_00a16630, uiPackage) == 0)
            {
                for (int i = pkPackages->m_iFirst; i != 0xfffffff; i = pkPackages->GetNext(i))
                {
                    const FoundFile_0040f2b0& kFound = pkPackages->m_pkFiles[i];
                    const wchar_t* szFound = kFound.m_szPath;
                    if (_wcsnicmp(szPath, szFound, wcslen(szFound)) == 0)
                    {
                        bFound = true;
                        break;
                    }
                }
            }
        }
        if (bFound)
        {
            WIN32_FILE_ATTRIBUTE_DATA kData;
            if (GetFileAttributesExW(szPath, GetFileExInfoStandard, &kData) && it->m_uiHigh == kData.ftLastWriteTime.dwHighDateTime
                && it->m_uiLow == kData.ftLastWriteTime.dwLowDateTime)
                continue;
        }
        kDelete.Bind(1, szPath, true);
        kDelete.Execute();
        kDelete.Reset();
        bChanged = true;
    }
    if (bChanged)
        MachineFetchAdd4_0040f2b0(pkThis->m_pkDatabase->GetChanges(), 1);
    kConnection.CommitTransaction();
}

// Reads one mod's description and writes all of it into the database.
// src: GUESS (confidence: low) [0x004105e0]
static bool __stdcall AddMod_004105e0(ModFolders_0040f2b0* pkThis, char* szText, const wchar_t* szPath, unsigned int uiLength)
{
    Database::Connection& kConnection = pkThis->m_pkDatabase->m_kConnection;
    Database::Results kInsertMod(0);
    kConnection.Execute(kInsertMod, "INSERT INTO ModRelationships(ModID, Version, RelModID, Type, MinVersion, MaxVersion, RelModTitle) VALUES(?,?,?,?,?,?,?)", -1);
    Database::Results kInsertDlc(0);
    kConnection.Execute(kInsertDlc, "INSERT INTO DlcRelationships(ModID, Version, PackageId, Type, MinVersion, MaxVersion) VALUES(?,?,?,?,?,?)", -1);
    Database::Results kInsertGame(0);
    kConnection.Execute(kInsertGame, "INSERT INTO GameVersionRelationships(ModID, Version, Type, MinVersion, MaxVersion) VALUES(?,?,?,?,?)", -1);
    Database::Results kInsertFile(0);
    kConnection.Execute(kInsertFile, "INSERT INTO ModFiles(ModID, Version, Path, md5, EvaluatedPath, Import) VALUES(?, ?, ?, ?, ?, ?)", -1);

    XmlDocument_004105e0 kDocument;
    if (!kDocument.Parse(szText))
        return false;
    Node_004105e0 kRoot;
    kDocument.GetRoot(kRoot);
    std::string strId;
    int iVersion = 0;
    {
        Database::Results kDelete(0);
        kConnection.Execute(kDelete, "DELETE FROM Mods where ModID = ? and Version = ?", -1);
        Database::Results kInsert(0);
        kConnection.Execute(kInsert, "INSERT INTO Mods(ModID, Version, Installed) VALUES(?, ?, 1)", -1);
        if (!ReadId_00413460(kRoot, strId))
            return false;
        if (!kRoot.ReadAttribute(&iVersion, g_szVersion_00a16838, 7))
            return false;
        if (iVersion < 0)
            return false;
        kDelete.Bind(1, strId.c_str(), strId.length(), false);
        kDelete.Bind(2, iVersion);
        kDelete.Execute();
        kDelete.Reset();
        kInsert.Bind(1, strId.c_str(), strId.length(), false);
        kInsert.Bind(2, iVersion);
        kInsert.Execute();
        kInsert.Reset();
    }
    {
        Node_004105e0 kProperties;
        if (kRoot.GetChild(kProperties, "Properties"))
        {
            Element_004105e0 kProperty;
            if (kProperties.GetFirst(&kProperty))
            {
                Database::Results kInsert(0);
                kConnection.Execute(kInsert, "INSERT INTO ModProperties(ModID, Version, Name, Value) VALUES(?, ?, ?, ?)", -1);
                do
                {
                    const char* szName;
                    unsigned int uiName;
                    const char* szValue;
                    unsigned int uiValue;
                    kProperty.GetName(&szName, &uiName);
                    kProperty.GetValue(&szValue, &uiValue);
                    kInsert.Bind(1, strId.c_str(), strId.length(), false);
                    kInsert.Bind(2, iVersion);
                    kInsert.Bind(3, szName, uiName, false);
                    kInsert.Bind(4, szValue, uiValue, false);
                    kInsert.Execute();
                    kInsert.Reset();
                } while (kProperty.GetNext());
            }
        }
    }
    {
        // The mods, packages and game versions that this one needs.
        Node_004105e0 kSection;
        if (kRoot.GetChild(kSection, "Dependencies"))
        {
            Element_004105e0 kChild;
            if (kSection.GetChild(kChild, "Mod"))
            {
                Attribute_004105e0 kId;
                Attribute_004105e0 kTitle;
                do
                {
                    const char* szOther = 0;
                    unsigned int uiOther = 0;
                    int iMin = 0;
                    int iMax = 0x7fffffff;
                    const char* szTitle = 0;
                    unsigned int uiTitle = 0;
                    kChild.GetAttribute(kId, g_szId_00a16834);
                    kChild.ReadAttribute(&iMin, "minversion", 10);
                    kChild.ReadAttribute(&iMax, "maxversion", 10);
                    if (kChild.GetAttribute(kTitle, "title"))
                        kTitle.GetValue(&szTitle, &uiTitle);
                    kId.GetValue(&szOther, &uiOther);
                    kInsertMod.Bind(1, strId.c_str(), strId.length(), false);
                    kInsertMod.Bind(2, iVersion);
                    kInsertMod.Bind(3, szOther, uiOther, false);
                    kInsertMod.Bind(4, 2);
                    kInsertMod.Bind(5, iMin);
                    kInsertMod.Bind(6, iMax);
                    if (szTitle != 0 && uiTitle > 0)
                        kInsertMod.Bind(7, szTitle, uiTitle, false);
                    else
                        kInsertMod.BindNULL(7);
                    kInsertMod.Execute();
                    kInsertMod.Reset();
                } while (kChild.NextSibling("Mod"));
            }
            if (kSection.GetChild(kChild, "Dlc"))
            {
                Attribute_004105e0 kId;
                int iMin = 0;
                int iMax = 1;
                do
                {
                    const char* szOther;
                    unsigned int uiOther;
                    kChild.GetAttribute(kId, g_szId_00a16834);
                    kChild.ReadAttribute(&iMin, "minversion", 10);
                    kChild.ReadAttribute(&iMax, "maxversion", 10);
                    kId.GetValue(&szOther, &uiOther);
                    kInsertDlc.Bind(1, strId.c_str(), strId.length(), false);
                    kInsertDlc.Bind(2, iVersion);
                    kInsertDlc.Bind(3, szOther, uiOther, false);
                    kInsertDlc.Bind(4, 2);
                    kInsertDlc.Bind(5, iMin);
                    kInsertDlc.Bind(6, iMax);
                    kInsertDlc.Execute();
                    kInsertDlc.Reset();
                } while (kChild.NextSibling("Dlc"));
            }
            if (kSection.GetChild(kChild, "Game"))
            {
                Attribute_004105e0 kMin;
                Attribute_004105e0 kMax;
                do
                {
                    const char* szMin;
                    unsigned int uiMin;
                    const char* szMax;
                    unsigned int uiMax;
                    kChild.GetAttribute(kMin, "minversion");
                    kMin.GetValue(&szMin, &uiMin);
                    kChild.GetAttribute(kMax, "maxversion");
                    kMax.GetValue(&szMax, &uiMax);
                    kInsertGame.Bind(1, strId.c_str(), strId.length(), false);
                    kInsertGame.Bind(2, iVersion);
                    kInsertGame.Bind(3, 2);
                    kInsertGame.Bind(4, szMin, uiMin, false);
                    kInsertGame.Bind(5, szMax, uiMax, false);
                    kInsertGame.Execute();
                    kInsertGame.Reset();
                } while (kChild.NextSibling("Game"));
            }
        }
    }
    {
        // The mods, packages and game versions that this one refers to.
        Node_004105e0 kSection;
        if (kRoot.GetChild(kSection, "References"))
        {
            Element_004105e0 kChild;
            if (kSection.GetChild(kChild, "Mod"))
            {
                Attribute_004105e0 kId;
                Attribute_004105e0 kTitle;
                do
                {
                    const char* szOther;
                    unsigned int uiOther;
                    int iMin = 0;
                    int iMax = 0x7fffffff;
                    const char* szTitle = 0;
                    unsigned int uiTitle = 0;
                    kChild.GetAttribute(kId, g_szId_00a16834);
                    kChild.ReadAttribute(&iMin, "minversion", 10);
                    kChild.ReadAttribute(&iMax, "maxversion", 10);
                    if (kChild.GetAttribute(kTitle, "title"))
                        kTitle.GetValue(&szTitle, &uiTitle);
                    kId.GetValue(&szOther, &uiOther);
                    kInsertMod.Bind(1, strId.c_str(), strId.length(), false);
                    kInsertMod.Bind(2, iVersion);
                    kInsertMod.Bind(3, szOther, uiOther, false);
                    kInsertMod.Bind(4, 1);
                    kInsertMod.Bind(5, iMin);
                    kInsertMod.Bind(6, iMax);
                    if (szTitle != 0 && uiTitle > 0)
                        kInsertMod.Bind(7, szTitle, uiTitle, false);
                    else
                        kInsertMod.BindNULL(7);
                    kInsertMod.Execute();
                    kInsertMod.Reset();
                } while (kChild.NextSibling("Mod"));
            }
            if (kSection.GetChild(kChild, "Dlc"))
            {
                Attribute_004105e0 kId;
                int iMin = 0;
                int iMax = 1;
                do
                {
                    const char* szOther;
                    unsigned int uiOther;
                    kChild.GetAttribute(kId, g_szId_00a16834);
                    kChild.ReadAttribute(&iMin, "minversion", 10);
                    kChild.ReadAttribute(&iMax, "maxversion", 10);
                    kId.GetValue(&szOther, &uiOther);
                    kInsertDlc.Bind(1, strId.c_str(), strId.length(), false);
                    kInsertDlc.Bind(2, iVersion);
                    kInsertDlc.Bind(3, szOther, uiOther, false);
                    kInsertDlc.Bind(4, 1);
                    kInsertDlc.Bind(5, iMin);
                    kInsertDlc.Bind(6, iMax);
                    kInsertDlc.Execute();
                    kInsertDlc.Reset();
                } while (kChild.NextSibling("Dlc"));
            }
            if (kSection.GetChild(kChild, "Game"))
            {
                Attribute_004105e0 kMin;
                Attribute_004105e0 kMax;
                do
                {
                    const char* szMin;
                    unsigned int uiMin;
                    const char* szMax;
                    unsigned int uiMax;
                    kChild.GetAttribute(kMin, "minversion");
                    kMin.GetValue(&szMin, &uiMin);
                    kChild.GetAttribute(kMax, "maxversion");
                    kMax.GetValue(&szMax, &uiMax);
                    kInsertGame.Bind(1, strId.c_str(), strId.length(), false);
                    kInsertGame.Bind(2, iVersion);
                    kInsertGame.Bind(3, 1);
                    kInsertGame.Bind(4, szMin, uiMin, false);
                    kInsertGame.Bind(5, szMax, uiMax, false);
                    kInsertGame.Execute();
                    kInsertGame.Reset();
                } while (kChild.NextSibling("Game"));
            }
        }
    }
    {
        // The mods, packages and game versions that this one does not go with.
        Node_004105e0 kSection;
        if (kRoot.GetChild(kSection, "Blocks"))
        {
            Element_004105e0 kChild;
            if (kSection.GetChild(kChild, "Mod"))
            {
                Attribute_004105e0 kId;
                Attribute_004105e0 kTitle;
                do
                {
                    const char* szOther;
                    unsigned int uiOther;
                    int iMin = 0;
                    int iMax = 0x7fffffff;
                    const char* szTitle = 0;
                    unsigned int uiTitle = 0;
                    kChild.GetAttribute(kId, g_szId_00a16834);
                    kChild.ReadAttribute(&iMin, "minversion", 10);
                    kChild.ReadAttribute(&iMax, "maxversion", 10);
                    if (kChild.GetAttribute(kTitle, "title"))
                        kTitle.GetValue(&szTitle, &uiTitle);
                    kId.GetValue(&szOther, &uiOther);
                    kInsertMod.Bind(1, strId.c_str(), strId.length(), false);
                    kInsertMod.Bind(2, iVersion);
                    kInsertMod.Bind(3, szOther, uiOther, false);
                    kInsertMod.Bind(4, -1);
                    kInsertMod.Bind(5, iMin);
                    kInsertMod.Bind(6, iMax);
                    if (szTitle != 0 && uiTitle > 0)
                        kInsertMod.Bind(7, szTitle, uiTitle, false);
                    else
                        kInsertMod.BindNULL(7);
                    kInsertMod.Execute();
                    kInsertMod.Reset();
                } while (kChild.NextSibling("Mod"));
            }
            if (kSection.GetChild(kChild, "Dlc"))
            {
                Attribute_004105e0 kId;
                int iMin = 0;
                int iMax = 1;
                do
                {
                    const char* szOther;
                    unsigned int uiOther;
                    kChild.GetAttribute(kId, g_szId_00a16834);
                    kChild.ReadAttribute(&iMin, "minversion", 10);
                    kChild.ReadAttribute(&iMax, "maxversion", 10);
                    kId.GetValue(&szOther, &uiOther);
                    kInsertDlc.Bind(1, strId.c_str(), strId.length(), false);
                    kInsertDlc.Bind(2, iVersion);
                    kInsertDlc.Bind(3, szOther, uiOther, false);
                    kInsertDlc.Bind(4, -1);
                    kInsertDlc.Bind(5, iMin);
                    kInsertDlc.Bind(6, iMax);
                    kInsertDlc.Execute();
                    kInsertDlc.Reset();
                } while (kChild.NextSibling("Dlc"));
            }
            if (kSection.GetChild(kChild, "Game"))
            {
                Attribute_004105e0 kMin;
                Attribute_004105e0 kMax;
                do
                {
                    const char* szMin;
                    unsigned int uiMin;
                    const char* szMax;
                    unsigned int uiMax;
                    kChild.GetAttribute(kMin, "minversion");
                    kMin.GetValue(&szMin, &uiMin);
                    kChild.GetAttribute(kMax, "maxversion");
                    kMax.GetValue(&szMax, &uiMax);
                    kInsertGame.Bind(1, strId.c_str(), strId.length(), false);
                    kInsertGame.Bind(2, iVersion);
                    kInsertGame.Bind(3, -1);
                    kInsertGame.Bind(4, szMin, uiMin, false);
                    kInsertGame.Bind(5, szMax, uiMax, false);
                    kInsertGame.Execute();
                    kInsertGame.Reset();
                } while (kChild.NextSibling("Game"));
            }
        }
    }
    {
        Node_004105e0 kFiles;
        if (kRoot.GetChild(kFiles, "Files"))
        {
            Element_004105e0 kFile;
            if (kFiles.GetChild(kFile, g_szFileTag_00a168f8))
            {
                unsigned int uiFolder = 0;
                const wchar_t* szFolder = GetFolder_0041a3a0(szPath, uiLength, &uiFolder);
                Attribute_004105e0 kHash;
                do
                {
                    const char* szFile;
                    unsigned int uiFile;
                    const char* szHash;
                    unsigned int uiHash;
                    kFile.GetAttribute(kHash, g_szMd5_00a16900);
                    kFile.GetValue(&szFile, &uiFile);
                    kHash.GetValue(&szHash, &uiHash);
                    bool bImport = true;
                    kFile.ReadAttribute(&bImport, "import", 6);
                    wchar_t szWide[0x104] = { 0 };
                    MultiByteToWideChar(CP_UTF8, 0, szFile, uiFile, szWide, 0x104);
                    const unsigned int uiWide = wcslen(szWide);
                    wchar_t szFull[0x104] = { 0 };
                    wcsncpy(szFull, szFolder, uiFolder);
                    PathAppendW(szFull, szWide);
                    const unsigned int uiFull = wcslen(szFull);
                    kInsertFile.Bind(1, strId.c_str(), strId.length(), true);
                    kInsertFile.Bind(2, iVersion);
                    kInsertFile.Bind(3, szWide, uiWide, true);
                    kInsertFile.Bind(4, szHash, uiHash, true);
                    kInsertFile.Bind(5, szFull, uiFull, true);
                    kInsertFile.Bind(6, bImport);
                    kInsertFile.Execute();
                    kInsertFile.Reset();
                } while (kFile.NextSibling(g_szFileTag_00a168f8));
            }
        }
    }
    {
        Node_004105e0 kActions;
        if (kRoot.GetChild(kActions, "Actions"))
        {
            Element_004105e0 kPlace;
            Element_004105e0 kAction;
            if (kActions.GetFirst(&kPlace))
            {
                Database::Results kInsert(0);
                kConnection.Execute(kInsert, "INSERT INTO ModActions(ModID, Version, Location, Action, Param1) VALUES(?, ?, ?, ?, ?);", -1);
                do
                {
                    const char* szPlace;
                    unsigned int uiPlace;
                    kPlace.GetName(&szPlace, &uiPlace);
                    if (kPlace.GetFirstInPlace(&kAction))
                    {
                        do
                        {
                            const char* szAction;
                            unsigned int uiAction;
                            const char* szParam;
                            unsigned int uiParam;
                            kAction.GetName(&szAction, &uiAction);
                            kAction.GetValue(&szParam, &uiParam);
                            kInsert.Bind(1, strId.c_str(), strId.length(), false);
                            kInsert.Bind(2, iVersion);
                            kInsert.Bind(3, szPlace, uiPlace, false);
                            kInsert.Bind(4, szAction, uiAction, false);
                            kInsert.Bind(5, szParam, uiParam, false);
                            kInsert.Execute();
                            kInsert.Reset();
                        } while (kAction.GetNext());
                    }
                } while (kPlace.GetNext());
            }
        }
    }
    {
        Node_004105e0 kPoints;
        if (kRoot.GetChild(kPoints, "EntryPoints"))
        {
            Node_004105e0 kPoint;
            if (kPoints.GetFirst(&kPoint))
            {
                Database::Results kInsert(0);
                kConnection.Execute(kInsert, "INSERT INTO ModEntryPoints(ModID, Version, Name, Description, Type, File) VALUES(?, ?, ?, ?, ?, ?)", -1);
                Attribute_004105e0 kType;
                Attribute_004105e0 kFile;
                Entry_004105e0 kName;
                Entry_004105e0 kDescription;
                do
                {
                    const char* szType;
                    unsigned int uiType;
                    const char* szFile;
                    unsigned int uiFile;
                    const char* szName;
                    unsigned int uiName;
                    const char* szDescription;
                    unsigned int uiDescription;
                    kPoint.GetAttribute(kType, g_szType_00a169e4);
                    kPoint.GetAttribute(kFile, g_szFileName_00a169ec);
                    kPoint.GetChild(kName, g_szName_00a169f4);
                    kPoint.GetChild(kDescription, g_szDescription_00a169fc);
                    kType.GetValue(&szType, &uiType);
                    kFile.GetValue(&szFile, &uiFile);
                    kName.GetValue(&szName, &uiName);
                    kDescription.GetValue(&szDescription, &uiDescription);
                    kInsert.Bind(1, strId.c_str(), strId.length(), false);
                    kInsert.Bind(2, iVersion);
                    kInsert.Bind(3, szName, uiName, false);
                    kInsert.Bind(4, szDescription, uiDescription, false);
                    kInsert.Bind(5, szType, uiType, false);
                    kInsert.Bind(6, szFile, uiFile, false);
                    kInsert.Execute();
                    kInsert.Reset();
                } while (kPoint.GetNext());
            }
        }
    }
    unsigned int uiName = 0;
    const wchar_t* szName = GetFileName_0041a400(szPath, uiLength, &uiName);
    kInsertFile.Bind(1, strId.c_str(), strId.length(), false);
    kInsertFile.Bind(2, iVersion);
    kInsertFile.Bind(3, szName, uiName, false);
    kInsertFile.BindNULL(4);
    kInsertFile.Bind(5, szPath, uiLength, false);
    kInsertFile.Bind(6, 0);
    kInsertFile.Execute();
    kInsertFile.Reset();
    return true;
}

// The element's identifier.
// src: GUESS (confidence: low) [0x00413460]
static bool __stdcall ReadId_00413460(const Node_004105e0& kNode, std::string& strOut)
{
    Attribute_004105e0 kId;
    if (kNode.m_pkNode)
    {
        xml_attribute_0047aca0* pkAttribute = first_attribute_0047aca0((const xml_node_0047aca0*)kNode.m_pkNode, g_szId_00a16834, 2);
        if (pkAttribute)
        {
            kId.m_pkAttribute = pkAttribute;
            const char* szId;
            unsigned int uiId;
            if (((ByteSource_0047a400*)&kId)->GetAscii(&szId, &uiId))
            {
                strOut.assign(szId, uiId);
                return true;
            }
        }
    }
    return false;
}

// The part of a path behind its last slash; 0 if there is none.
// src: GUESS (confidence: low) [0x0041a400]
static const wchar_t* GetFileName_0041a400(const wchar_t* szPath, unsigned int uiLength, unsigned int* puiLength)
{
    const wchar_t* szFile;
    *puiLength = uiLength;
    szFile = szPath;
    if (szPath && uiLength)
    {
        for (unsigned int i = 0; i < uiLength; i++, szPath++)
        {
            if (*szPath == L'\\' || *szPath == L'/')
            {
                const unsigned int uiStart = i + 1;
                if (uiStart >= uiLength)
                {
                    szFile = 0;
                    *puiLength = 0;
                    break;
                }
                szFile = szPath + 1;
                *puiLength = uiLength - uiStart;
            }
        }
    }
    return szFile;
}

// The folder of a path, without the last slash; 0 if there is none.
// src: GUESS (confidence: low) [0x0041a3a0]
static const wchar_t* GetFolder_0041a3a0(const wchar_t* szPath, unsigned int uiLength, unsigned int* puiLength)
{
    *puiLength = uiLength;
    if (szPath && uiLength)
    {
        unsigned int uiFile = 0;
        if (GetFileName_0041a400(szPath, uiLength, &uiFile) && uiFile)
        {
            if (uiLength == uiFile)
            {
                szPath = 0;
                *puiLength = 0;
            }
            else
            if (szPath[uiLength - uiFile - 1] == L':')
                *puiLength = uiLength - uiFile;
            else
                *puiLength = uiLength - uiFile - 1;
        }
    }
    return szPath;
}

// src: GUESS (confidence: low) [0x00412280]
static void __stdcall GrowBuffers_00412280(Buffers_0040fda0* pkThis, unsigned int uiNeeded)
{
    const unsigned int uiOldMax = pkThis->m_uiMax;
    if (pkThis->m_uiMax == 0)
        pkThis->m_uiMax = 1;
    while (uiNeeded >= pkThis->m_uiMax)
    {
        const unsigned int uiDouble = pkThis->m_uiMax + pkThis->m_uiMax;
        if (uiDouble < pkThis->m_uiMax)
        {
            pkThis->m_uiMax = uiNeeded;
            break;
        }
        pkThis->m_uiMax = uiDouble;
    }
    const unsigned int uiMax = pkThis->m_uiMax;
    if (uiMax > 0)
    {
        const unsigned int uiBytes = uiMax * sizeof(char*);
        void* pvData = FSBAAllocate((uiBytes + 3) & ~3);
        char** pkData = (char**)(pvData ? pvData : _aligned_malloc(uiBytes, 4));
        pkThis->m_uiMax = uiMax;
        if (pkData)
        {
            memcpy(pkData, pkThis->m_pkData, pkThis->m_uiCount * sizeof(char*));
            void* pvOld = pkThis->m_pkData;
            if (!TryFreeSmallObject_0045dc20(pvOld))
                _aligned_free(pvOld);
            pkThis->m_pkData = pkData;
            return;
        }
    }
    pkThis->m_uiMax = uiOldMax;
}

// Reads a file of a mod into a new buffer; gives the buffer's place in the list, or -1.
// src: GUESS (confidence: low) [0x0040fda0]
static int __stdcall OpenFile_0040fda0(ModFolders_0040f2b0* pkThis, const char* szMod, int iVersion, const wchar_t* szPath, char** ppBuffer, unsigned int* puiSize)
{
    Database::Connection& kConnection = pkThis->m_pkDatabase->m_kConnection;
    int iPlace = -1;
    Database::Results kQuery(0);
    if (kConnection.Execute(kQuery, "SELECT EvaluatedPath FROM ModFiles where ModId = ? and Version = ? and Path = ? LIMIT 1", -1))
    {
        kQuery.Bind(1, szMod, true);
        kQuery.Bind(2, iVersion);
        kQuery.Bind(3, szPath, true);
        if (kQuery.Step())
        {
            const wchar_t* szFile = kQuery.GetText16(0);
            if (wcslen(szFile) != 0)
            {
                char* pBuffer = 0;
                unsigned int uiSize = 0;
                if (ReadFile_00411b60(szFile, &pBuffer, &uiSize))
                {
                    *ppBuffer = pBuffer;
                    *puiSize = uiSize;
                    for (unsigned int i = 0; i < pkThis->m_kBuffers.m_uiCount; ++i)
                    {
                        if (pkThis->m_kBuffers.m_pkData[i] == 0)
                        {
                            pkThis->m_kBuffers.m_pkData[i] = pBuffer;
                            iPlace = i;
                            break;
                        }
                    }
                    if (iPlace < 0)
                    {
                        Buffers_0040fda0& kBuffers = pkThis->m_kBuffers;
                        if (kBuffers.m_uiCount == kBuffers.m_uiMax)
                            GrowBuffers_00412280(&kBuffers, kBuffers.m_uiMax);
                        ::new (&kBuffers.m_pkData[kBuffers.m_uiCount]) char*(*ppBuffer);
                        ++kBuffers.m_uiCount;
                        iPlace = pkThis->m_kBuffers.m_uiCount - 1;
                    }
                }
            }
            kQuery.Reset();
        }
    }
    return iPlace;
}

// The interface through which others read the files of the mods.
// src: GUESS (confidence: low)
class ModFiles_00414980
{
public:
    // src: GUESS (confidence: low) [0x00414980]
    virtual int __stdcall Open(const char* szMod, int iVersion, const wchar_t* szPath, char** ppBuffer, unsigned int* puiSize);

    int m_ai04[78];                 // src: GUESS (confidence: low)
    ModFolders_0040f2b0 m_kFolders; // src: GUESS (confidence: low)
};

// Tries the path as it is, then with all separators as backslashes, then as slashes.
int __stdcall ModFiles_00414980::Open(const char* szMod, int iVersion, const wchar_t* szPath, char** ppBuffer, unsigned int* puiSize)
{
    wchar_t szFile[MAX_PATH] = { 0 };
    wcscpy_s(szFile, MAX_PATH, szPath);
    int iPlace = OpenFile_0040fda0(&m_kFolders, szMod, iVersion, szFile, ppBuffer, puiSize);
    if (iPlace < 0)
    {
        for (unsigned int i = 0; i < MAX_PATH; ++i)
        {
            if (szFile[i] == L'\\' || szFile[i] == L'/')
                szFile[i] = L'\\';
        }
        iPlace = OpenFile_0040fda0(&m_kFolders, szMod, iVersion, szFile, ppBuffer, puiSize);
        if (iPlace < 0)
        {
            for (unsigned int i = 0; i < MAX_PATH; ++i)
            {
                if (szFile[i] == L'\\' || szFile[i] == L'/')
                    szFile[i] = L'/';
            }
            iPlace = OpenFile_0040fda0(&m_kFolders, szMod, iVersion, szFile, ppBuffer, puiSize);
        }
    }
    return iPlace;
}

Folder_0040f2b0::Folder_0040f2b0(const wchar_t* szPath, bool bFirst) : m_bFirst(bFirst)
{
    const size_t uiBytes = (wcslen(szPath) + 1) * sizeof(wchar_t);
    wchar_t* szCopy = (wchar_t*)malloc(uiBytes);
    memset(szCopy, 0, uiBytes);
    memcpy(szCopy, szPath, uiBytes);
    m_spPath = SharedPath_0040ef80(szCopy, free);
}

bool ModFolders_0040f2b0::Draft_0040f110(const wchar_t* szPath, bool bFirst)
{
    for (Folders_0040f110::iterator it = m_kFolders.begin(); it != m_kFolders.end(); ++it)
    {
        const wchar_t* szFolder = it->m_spPath.get();
        if (_wcsnicmp(szFolder, szPath, wcslen(szFolder)) == 0)
            return false;
    }
    m_kFolders.push_back(Folder_0040f2b0(szPath, bFirst));
    return true;
}
#pragma comment(linker, "/include:?Draft_0040f110@ModFolders_0040f2b0@@QAE_NPB_W_N@Z")

bool ModFolders_0040f2b0::Remove(const wchar_t* szPath)
{
    for (Folders_0040f110::iterator it = m_kFolders.begin(); it != m_kFolders.end(); ++it)
    {
        const wchar_t* szFolder = it->m_spPath.get();
        if (_wcsnicmp(szFolder, szPath, wcslen(szFolder)) == 0)
        {
            m_kFolders.erase(it);
            return true;
        }
    }
    return false;
}
#pragma comment(linker, "/include:?Add@ModFolders_0040f2b0@@QAE_NPB_W_N@Z")
#pragma comment(linker, "/include:?ReadAttribute@XmlFlag_004105e0@@QBE_NPA_NPBDI@Z")
