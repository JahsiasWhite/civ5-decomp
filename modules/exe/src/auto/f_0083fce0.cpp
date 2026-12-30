// c5d-cflags: -/EHsc -/GL +/GS-
// c5d-review: two helpers are static and noinline; they take their arguments in registers because all callers are in this file.
// Adds what a model file needs to the list of files to read: its own table, its pictures, its meshes and what the readers know.
// The caller's filter may turn files down.
#include <stdlib.h>
#include <string.h>
#include "FStringA.h"

// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);
// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x007975e0]
class SaveString_0083fce0 : public FStringA
{
public:
    // src: GUESS (confidence: low)
    __forceinline SaveString_0083fce0() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline SaveString_0083fce0(const char* szText)
    {
        m_pszData = (char*)GetInitData() + 0x0c;
        Assign(szText ? (int)strlen(szText) : 0, szText, 0);
    }
    // src: GUESS (confidence: low)
    __forceinline SaveString_0083fce0(const SaveString_0083fce0& kOther)
    {
        m_pszData = (char*)GetInitData() + 0x0c;
        const int iLength = ((const Header*)kOther.m_pszData - 1)->m_iLength;
        Assign(iLength, kOther.m_pszData, 0);
    }
    // src: GUESS (confidence: low)
    __forceinline ~SaveString_0083fce0()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: GUESS (confidence: low)
    __forceinline SaveString_0083fce0& operator=(const SaveString_0083fce0& kOther)
    {
        const int iLength = ((const Header*)kOther.m_pszData - 1)->m_iLength;
        Assign(iLength, kOther.m_pszData, 0);
        return *this;
    }
    // src: GUESS (confidence: low)
    __forceinline SaveString_0083fce0& operator=(const char* szText)
    {
        Assign(szText ? (int)strlen(szText) : 0, szText, 0);
        return *this;
    }
    // src: GUESS (confidence: low)
    int GetLength() const { return ((const Header*)m_pszData - 1)->m_iLength; }
    // src: GUESS (confidence: low)
    const char* c_str() const { return m_pszData; }
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
    // src: GUESS (confidence: low) [0x0045e5f0]
    void Insert(int iAt, int iLength, const char* szText, int iMode);
    // src: GUESS (confidence: low) [0x0045f830]
    int Find(const char* szText, int iFrom) const;
};
// src: GUESS (confidence: low)
class String_0045e860 : public SaveString_0083fce0
{
public:
    // src: GUESS (confidence: low) [0x0045f050]
    String_0045e860 GetFileTitle(char cSeparator) const;
};
// Texts the program holds more than once.
// src: GUESS (confidence: low) [0x00009c8ec8]
extern const char g_szCsv_009c8ec8[];
// src: GUESS (confidence: low) [0x00009c8e20]
extern const char g_szDds_009c8e20[];
// src: GUESS (confidence: low) [0x00009c8e38]
extern const char g_szGr2_009c8e38[];
// src: GUESS (confidence: low) [0x00009c8e40]
extern const char g_szDge_009c8e40[];
// src: GUESS (confidence: low) [0x00009c8ee4]
extern const char g_szEc_009c8ee4[];
// src: GUESS (confidence: low) [0x00009c8ed8]
extern const char g_szRejected_009c8ed8[];
// src: GUESS (confidence: low) [0x00009c8ee8]
extern const char g_szRejected_009c8ee8[];
// src: GUESS (confidence: low)
__forceinline SaveString_0083fce0 operator+(const SaveString_0083fce0& k, const char* szText)
{
    SaveString_0083fce0 kNew(k);
    kNew.Insert(kNew.GetLength(), 4, szText, 0);
    return kNew;
}
// src: GUESS (confidence: low)
class FStringRef_0045ecf0
{
public:
    // src: GUESS (confidence: low) [0x0045ecf0]
    void GetExtension(FStringRef_0045ecf0* pkOut, char cSeparator) const;
};
// src: GUESS (confidence: low)
class FStringRef_0040a6b0
{
public:
    // src: GUESS (confidence: low) [0x0040a6b0]
    void Release();
};
// src: GUESS (confidence: low)
struct String_00560d60
{
    // src: GUESS (confidence: low) [0x0045f130]
    void GetFileName(String_00560d60& kOut, char cSeparator) const;
};
// src: GUESS (confidence: low)
class String_00621d80
{
public:
    // src: GUESS (confidence: low) [0x0045e510]
    void Append(const char* szText);
};
// src: GUESS (confidence: low)
class String_0045eb70
{
public:
    // src: GUESS (confidence: low) [0x0045eb70]
    void Tokenize(String_0045eb70* pkOut, int* piFrom, char cEnd) const;
};
// A text that is given back with a call.
// src: GUESS (confidence: low)
struct CalledText_0083fce0 : public FStringA
{
    // src: GUESS (confidence: low)
    __forceinline CalledText_0083fce0() { m_pszData = (char*)SaveString_0083fce0::GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~CalledText_0083fce0() { ((FStringRef_0040a6b0*)this)->Release(); }
    // src: GUESS (confidence: low)
    __forceinline const char* c_str() const { return m_pszData; }
};
// src: GUESS (confidence: low)
class Text_0045da80;
// src: GUESS (confidence: low)
class FixedBuffer_0045da80
{
public:
    // src: GUESS (confidence: low) [0x0045da80]
    FixedBuffer_0045da80(Text_0045da80& kText);
    int m_ai[0x44];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Text_0045d690;
// src: GUESS (confidence: low)
class FixedBuffer_0045d690
{
public:
    // src: GUESS (confidence: low) [0x0045d690]
    FixedBuffer_0045d690(Text_0045d690& kText);
    int m_ai[0x13];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Text_00466be0;
// src: GUESS (confidence: low)
class FixedBuffer_00466be0
{
public:
    // src: GUESS (confidence: low) [0x00466be0]
    FixedBuffer_00466be0(Text_00466be0& kText);
    int m_ai[0x83];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00422eb0]
bool AlwaysFalse_007f35a0(int iLevel, const char* szFormat, ...);
// src: GUESS (confidence: low) [0x004620b0]
bool FileExists_0087f420(const char* szFile);

// A file to read and what it is.
// src: GUESS (confidence: low)
struct Entry_00841170
{
    // src: GUESS (confidence: low) [0x0083e6d0]
    Entry_00841170(int iValue, const char* szName);
    // src: GUESS (confidence: low)
    __forceinline ~Entry_00841170() {}
    int m_iValue;                   // src: GUESS (confidence: low)
    SaveString_0083fce0 m_strName;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct NewEntry_0083fce0
{
    // src: GUESS (confidence: low)
    __forceinline NewEntry_0083fce0(int iValue, const char* szName) : m_iValue(iValue), m_strName(szName) {}
    // src: GUESS (confidence: low)
    __forceinline ~NewEntry_0083fce0() {}
    int m_iValue;                   // src: GUESS (confidence: low)
    SaveString_0083fce0 m_strName;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Elem_0083fce0
{
    // src: GUESS (confidence: low) [0x0083e6d0]
    Elem_0083fce0(int iValue, const char* szName);
    // src: GUESS (confidence: low) [0x0083e980]
    ~Elem_0083fce0();
    int m_iValue;      // src: GUESS (confidence: low)
    char* m_pszName;   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct EntryNode_00841170
{
    EntryNode_00841170* m_pkNext;  // src: GUESS (confidence: low)
    EntryNode_00841170* m_pkPrev;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class EntryList_00841170
{
public:
    // src: GUESS (confidence: low)
    __forceinline void Add(const Entry_00841170& k)
    {
        EntryNode_00841170* pkHead = m_pkHead;
        EntryNode_00841170* pkNode = MakeNode(pkHead, pkHead->m_pkPrev, k);
        Grow(1);
        pkHead->m_pkPrev = pkNode;
        pkNode->m_pkPrev->m_pkNext = pkNode;
    }
    // src: GUESS (confidence: low) [0x0083f5c0]
    EntryNode_00841170* MakeNode(EntryNode_00841170* pkNext, EntryNode_00841170* pkPrev, const Entry_00841170& k);
    // src: GUESS (confidence: low) [0x00622a90]
    void Grow(unsigned int uiCount);
    // src: GUESS (confidence: low) [0x0083f9b0]
    void PushBack_0083f9b0(const Entry_00841170& k);
    int m_i00;                     // src: GUESS (confidence: low)
    EntryNode_00841170* m_pkHead;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;        // src: GUESS (confidence: low)
};
// A list of numbers.
// src: GUESS (confidence: low)
class Kinds_0083fce0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Kinds_0083fce0() : m_piFirst(0), m_piLast(0), m_piEnd(0) {}
    // src: GUESS (confidence: low)
    __forceinline ~Kinds_0083fce0()
    {
        if (m_piFirst)
            FireFreeAligned(m_piFirst);
    }
    // src: GUESS (confidence: low)
    __forceinline unsigned int size() const { return m_piLast - m_piFirst; }
    // src: GUESS (confidence: low)
    __forceinline unsigned int capacity() const { return m_piFirst == 0 ? 0 : m_piEnd - m_piFirst; }
    // src: GUESS (confidence: low)
    __forceinline void clear()
    {
        if (m_piFirst != m_piLast)
            m_piLast = m_piFirst;
    }
    // src: GUESS (confidence: low)
    __forceinline void push_back(const int& i)
    {
        if (size() < capacity())
        {
            int* piLast = m_piLast;
            *piLast = i;
            ++piLast;
            m_piLast = piLast;
        }
        else
            InsertMany_0084ef50(m_piLast, 1, i);
    }
    // src: GUESS (confidence: low) [0x00856800]
    void Reserve_00856800(unsigned int uiCount);
    // src: GUESS (confidence: low) [0x0084ef50]
    void InsertMany_0084ef50(int* piAt, unsigned int uiCount, const int& i);
    int m_i00;       // src: GUESS (confidence: low)
    int* m_piFirst;  // src: GUESS (confidence: low)
    int* m_piLast;   // src: GUESS (confidence: low)
    int* m_piEnd;    // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Filter_00841170
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Slot0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Slot1();
    // src: GUESS (confidence: low)
    virtual bool Accepts(const char* szFile);
    // src: GUESS (confidence: low)
    virtual void __stdcall Slot3();
    // src: GUESS (confidence: low)
    virtual bool AcceptsKind(int iKind);
    // src: GUESS (confidence: low)
    virtual bool AcceptsPicture(const char* szFile);
};
// src: GUESS (confidence: low)
class Reader_0083e9c0
{
public:
    // src: GUESS (confidence: low)
    virtual bool Knows(const char* szExtension);
};
// src: GUESS (confidence: low) [0x05de5de0]
extern Reader_0083e9c0** g_ppReaders_0083e9c0;
// src: GUESS (confidence: low) [0x05de5de4]
extern Reader_0083e9c0** g_ppReadersEnd_0083e9c0;

// src: GUESS (confidence: low)
class String_004e53a0;
// src: GUESS (confidence: low)
class XmlAttributeRef_0047a6d0
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlAttributeRef_0047a6d0();
    // src: GUESS (confidence: low) [0x0047a370]
    bool ReadString(String_004e53a0& kOut);
    int m_ai[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Unk_00b8971c
{
public:
    // src: GUESS (confidence: low) [0x0047a500]
    void Destroy();
};
// src: GUESS (confidence: low)
struct Attribute_0083fce0 : public XmlAttributeRef_0047a6d0
{
    // src: GUESS (confidence: low)
    __forceinline ~Attribute_0083fce0() { ((Unk_00b8971c*)this)->Destroy(); }
};
// src: GUESS (confidence: low)
class XmlReader_0047a6d0
{
public:
    // src: GUESS (confidence: low) [0x0047a6d0]
    bool FirstAttribute(XmlAttributeRef_0047a6d0* pkOut, const char* szName, unsigned int uiLength) const;
};
// src: GUESS (confidence: low)
class XmlNode_004e53a0
{
public:
    // src: GUESS (confidence: low) [0x004e2b70]
    bool GetAttribute(String_004e53a0& kOut, const char* szName, unsigned int uiLength) const;
};
// One "file" element of the model's table.
// src: GUESS (confidence: low)
class Element_0083fce0
{
public:
    // src: GUESS (confidence: low)
    virtual void Slot0();
    // src: GUESS (confidence: low)
    virtual void Slot1();
    // src: GUESS (confidence: low)
    virtual ~Element_0083fce0();
    int m_i04;  // src: GUESS (confidence: low)
};
// The elements, the first 512 in the list itself.
// src: GUESS (confidence: low)
struct Elements_0083fce0
{
    // src: GUESS (confidence: low)
    __forceinline Elements_0083fce0() : m_uiSize(0), m_uiMax(0x200) { m_pkData = (Element_0083fce0*)m_ac0c; }
    // src: GUESS (confidence: low)
    __forceinline ~Elements_0083fce0()
    {
        Element_0083fce0* pkData = m_pkData;
        const unsigned int uiSize = m_uiSize;
        for (unsigned int ui = 0; ui < uiSize; ++ui)
            pkData[ui].~Element_0083fce0();
        if (pkData != (Element_0083fce0*)m_ac0c)
            FireFreeAligned(pkData);
    }
    // src: GUESS (confidence: low)
    __forceinline unsigned int Size() const { return m_uiSize; }
    // src: GUESS (confidence: low)
    __forceinline Element_0083fce0* begin() { return m_pkData; }
    // src: GUESS (confidence: low)
    __forceinline Element_0083fce0* end() { return m_pkData + m_uiSize; }
    Element_0083fce0* m_pkData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;       // src: GUESS (confidence: low)
    unsigned int m_uiMax;        // src: GUESS (confidence: low)
    char m_ac0c[0x1000];         // src: GUESS (confidence: low)
    int m_i100c;                 // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Finder_0082c630;
// src: GUESS (confidence: low)
struct List_0083fc50;
// src: GUESS (confidence: low) [0x0083fc50]
void CollectFiles_0083fc50(const Finder_0082c630* pDocument, List_0083fc50* pList);
// src: GUESS (confidence: low)
class Model_00841170;

// Whether the filter lets one of the kinds through; without a filter or kinds, everything passes.
// src: GUESS (confidence: low) [0x0083da70]
static __declspec(noinline) bool AcceptsAny_0083da70(const Kinds_0083fce0& kKinds, Filter_00841170* pkFilter)
{
    if (pkFilter && kKinds.size() != 0)
    {
        for (unsigned int ui = 0; ui < kKinds.size(); ++ui)
        {
            if (pkFilter->AcceptsKind(kKinds.m_piFirst[ui]))
                return true;
        }
        return false;
    }
    return true;
}

// Reads a text of numbers with commas between them.
// src: GUESS (confidence: low) [0x0083f9f0]
static __declspec(noinline) void ReadKinds_0083f9f0(const char* szText, Kinds_0083fce0& kKinds)
{
    SaveString_0083fce0 strText;
    FixedBuffer_00466be0 kTextBuffer((Text_00466be0&)strText);
    strText = szText;
    const int iLength = strText.GetLength();
    if (iLength > 0)
    {
        int iFrom = 0;
        SaveString_0083fce0 strNumber;
        FixedBuffer_0045d690 kNumberBuffer((Text_0045d690&)strNumber);
        int iEnd;
        do
        {
            iEnd = strText.FStringA::Find(',', iFrom);
            if (iEnd < 0)
                iEnd = iLength;
            ((const String_0045eb70&)strText).Tokenize((String_0045eb70*)&strNumber, &iFrom, (char)(iEnd - 1));
            kKinds.push_back(atoi(strNumber.c_str()));
            iFrom = iEnd + 1;
        } while (iEnd < iLength);
    }
}

// src: GUESS (confidence: low)
__forceinline bool IsPicture(const SaveString_0083fce0& k)
{
    return _stricmp(k.c_str(), g_szDds_009c8e20) == 0 || _stricmp(k.c_str(), ".bmp") == 0 || _stricmp(k.c_str(),
            ".tga") == 0;
}
// src: GUESS (confidence: low)
__forceinline bool IsModel(const SaveString_0083fce0& k)
{
    return _stricmp(k.c_str(), g_szGr2_009c8e38) == 0 || _stricmp(k.c_str(), g_szDge_009c8e40) == 0;
}
// src: GUESS (confidence: low)
__forceinline bool IsKnown(const SaveString_0083fce0& k)
{
    for (Reader_0083e9c0** pp = g_ppReaders_0083e9c0; pp != g_ppReadersEnd_0083e9c0; ++pp)
    {
        if ((*pp)->Knows(k.c_str()))
            return true;
    }
    return false;
}
// src: GUESS (confidence: low)
__forceinline bool ReadAttribute(const Element_0083fce0* pk, const char* szName, unsigned int uiLength,
                                 SaveString_0083fce0& kOut)
{
    Attribute_0083fce0 kAttribute;
    if (((const XmlReader_0047a6d0*)pk)->FirstAttribute(&kAttribute, szName, uiLength) &&
        kAttribute.ReadString((String_004e53a0&)kOut))
        return true;
    return false;
}
// src: GUESS (confidence: low)
class Loader_00841170
{
public:
    // src: GUESS (confidence: low) [0x0083fce0]
    void AddModel(Model_00841170* pkModel, const char* szFile, unsigned int uiFlags, Filter_00841170* pkFilter,
                  EntryList_00841170* pkEntries);
};
// src: GUESS (confidence: low) [0x0083fce0]
void Loader_00841170::AddModel(Model_00841170* pkModel, const char* szFile, unsigned int uiFlags,
                               Filter_00841170* pkFilter,
                               EntryList_00841170* pkEntries)
{
    SaveString_0083fce0 strModel;
    FixedBuffer_0045da80 kModelBuffer((Text_0045da80&)strModel);
    strModel = szFile;
    SaveString_0083fce0 strTable;
    FixedBuffer_0045da80 kTableBuffer((Text_0045da80&)strTable);
    strTable = ((const String_0045e860&)SaveString_0083fce0(szFile)).GetFileTitle('\\') + g_szCsv_009c8ec8;
    if (FileExists_0087f420(strTable.c_str()))
        pkEntries->Add((const Entry_00841170&)Entry_00841170(10, strTable.c_str()));
    Elements_0083fce0 kElements;
    CollectFiles_0083fc50((const Finder_0082c630*)pkModel, (List_0083fc50*)&kElements);
    SaveString_0083fce0 strFile;
    FixedBuffer_0045da80 kFileBuffer((Text_0045da80&)strFile);
    SaveString_0083fce0 strExtension;
    FixedBuffer_0045da80 kExtensionBuffer((Text_0045da80&)strExtension);
    Kinds_0083fce0 kKinds;
    if (kElements.Size() != 0)
        kKinds.Reserve_00856800(8);
    for (Element_0083fce0* pk = kElements.begin(); pk != kElements.end(); ++pk)
    {
        if (!ReadAttribute(pk, "file", 4, strFile))
            continue;
        ((const FStringRef_0045ecf0&)strFile).GetExtension((FStringRef_0045ecf0*)&strExtension, '\\');
        if (IsPicture(strExtension))
        {
            if (pkFilter && !pkFilter->AcceptsPicture(strFile.c_str()))
            {
                AlwaysFalse_007f35a0(2, g_szRejected_009c8ed8, strFile.c_str());
                continue;
            }
            pkEntries->Add((const Entry_00841170&)NewEntry_0083fce0(8, strFile.c_str()));
        }
        else
        {
            if (pkFilter && !pkFilter->Accepts(strFile.c_str()))
                continue;
            if (IsModel(strExtension))
            {
                kKinds.clear();
                SaveString_0083fce0 strKinds;
                FixedBuffer_0045da80 kKindsBuffer((Text_0045da80&)strKinds);
                if (((const XmlNode_004e53a0*)pk)->GetAttribute((String_004e53a0&)strKinds, g_szEc_009c8ee4, 2))
                    ReadKinds_0083f9f0(strKinds.c_str(), kKinds);
                if (!AcceptsAny_0083da70(kKinds, pkFilter))
                {
                    AlwaysFalse_007f35a0(2, g_szRejected_009c8ee8, strFile.c_str());
                }
                else
                {
                    pkEntries->Add((const Entry_00841170&)Elem_0083fce0(1, strFile.c_str()));
                    if (strFile.Find("_model", 0) >= 0)
                    {
                        CalledText_0083fce0 strMesh;
                        FixedBuffer_0045da80 kMeshBuffer((Text_0045da80&)strMesh);
                        ((const String_00560d60&)strFile).GetFileName((String_00560d60&)strMesh, '\\');
                        ((String_00621d80&)strMesh).Append(".nxb");
                        pkEntries->PushBack_0083f9b0((const Entry_00841170&)Elem_0083fce0(11, strMesh.c_str()));
                    }
                }
            }
            else
            {
                if (IsKnown(strExtension))
                    pkEntries->Add((const Entry_00841170&)NewEntry_0083fce0(11, strFile.c_str()));
            }
        }
    }
}
