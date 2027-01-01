// c5d-cflags: -/EHsc
// A settings file (.ini) that holds nothing yet: no groups, no comments, and marked as changed.
#include <stddef.h>
#include <vector>

// src: GUESS (confidence: low)
struct Entry_0046aac0;
// src: GUESS (confidence: low)
struct Group_0046aac0;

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
};
// A vector that can also grow by a fixed step.
// src: GUESS (confidence: medium)
template <typename T>
class Array_0046aac0 : public std::vector<T, Allocator_0046aac0<T> >
{
public:
    // src: GUESS (confidence: medium)
    __forceinline explicit Array_0046aac0(int iReserve = 0, int iGrow = 0)
    {
        Reserve(iReserve);
        m_iGrow = iGrow;
    }
    // src: GUESS (confidence: low)
    __forceinline ~Array_0046aac0() {}
    // Makes room for some elements.
    // src: GUESS (confidence: medium) [0x0046c5b0]
    void Reserve(size_t uiCount);

    int m_iGrow;  // +0x10, src: GUESS (confidence: medium)
};

// src: GUESS (confidence: low)
struct Text_0046aac0;
// A list of texts.
// src: GUESS (confidence: low)
class List_0046a9f0
{
public:
    // src: GUESS (confidence: low) [0x00464fe0]
    void Reserve(int iCount);

protected:
    int m_iAllocator;          // src: GUESS (confidence: low)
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

    int m_iGrow;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00a1a704]
class Owner_0046a960 : public TextArray_0046aac0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Owner_0046a960() : TextArray_0046aac0(0, 1) {}
    // src: GUESS (confidence: low) [0x0046ca20]
    virtual ~Owner_0046a960();
};

// A settings file.
// src: GUESS (confidence: medium)
class IniFile_0046b580
{
public:
    // src: GUESS (confidence: medium) [0x0046ab70]
    IniFile_0046b580();

private:
    // src: GUESS (confidence: medium) [0x0046ac40]
    void DeleteGroups();

    Array_0046aac0<Entry_0046aac0*> m_kGroups;  // +0x00, holds groups; one Reserve serves both, src: GUESS (confidence: medium)
    Group_0046aac0* m_pkGroup;                  // +0x14, src: GUESS (confidence: medium)
    Owner_0046a960 m_kComments;                 // +0x18, src: GUESS (confidence: medium)
    bool m_bChanged;                            // +0x30, src: GUESS (confidence: medium)
    int m_iError;                               // +0x34, src: GUESS (confidence: medium)
};

IniFile_0046b580::IniFile_0046b580()
{
    m_pkGroup = 0;
    m_bChanged = true;
    m_iError = 0;
    DeleteGroups();
}
