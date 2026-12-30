// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Writes the interface's textures to the log, sorted, with their sizes and how often they are used, and the sum.
// c5d-review: noalias on the list's sort and _Incsize only: without it the compiler reloads the node after the calls; the original keeps it.
#include <list>
#include <map>

// src: GUESS (confidence: low) [0x0045e060]
void FreeBlock_00688200(void* pvBlock);

// The allocator of the game's standard containers.
// src: GUESS (confidence: low)
template <class T>
class Allocator_00688200 : public std::allocator<T>
{
public:
    // src: GUESS (confidence: low)
    template <class U>
    struct rebind
    {
        typedef Allocator_00688200<U> other;
    };

    // src: GUESS (confidence: low)
    Allocator_00688200() {}
    // src: GUESS (confidence: low)
    Allocator_00688200(const Allocator_00688200<T>&) {}
    // src: GUESS (confidence: low)
    template <class U>
    Allocator_00688200(const Allocator_00688200<U>&) {}
    // src: GUESS (confidence: low)
    T* allocate(size_t uiCount) { return (T*)::operator new(uiCount * sizeof(T)); }
    // src: GUESS (confidence: low)
    void deallocate(T* pk, size_t) { FreeBlock_00688200(pk); }
};

// src: GUESS (confidence: low)
struct Item_00688200
{
    int m_iItem;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
typedef bool (*Before_00688200)(Item_00688200, Item_00688200);
// src: GUESS (confidence: low)
typedef std::list<Item_00688200, Allocator_00688200<Item_00688200> > List_00688200;

// src: LIB [0x00688200]
template <> template <> __declspec(noalias) void List_00688200::sort(Before_00688200);
// src: LIB [0x006278e0]
template <> __declspec(noalias) void List_00688200::_Incsize(size_type);
// src: GUESS (confidence: low) [0x0067cc80]
bool IsLarger_0067cc80(Item_00688200 kFirst, Item_00688200 kSecond);
// src: GUESS (confidence: low) [0x00422eb0]
bool Log_00422eb0(int iLevel, const char* szFormat, ...);
// src: GUESS (confidence: low)
struct Texture_006885f0
{
    int m_ai000[2];  // src: GUESS (confidence: low)
    char m_acName[0x120];  // +0x008, src: GUESS (confidence: low)
    int m_iSize;           // +0x128, src: GUESS (confidence: low)
    int m_iUses;           // +0x12c, src: GUESS (confidence: low)
    bool m_bKept;          // +0x130, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class UIManager_004d3970
{
public:
    // src: GUESS (confidence: low) [0x006885f0]
    void PrintTextureInfo();
private:
    char m_ac0000[0x96e4];  // src: GUESS (confidence: low)
    std::map<int, int> m_kTextures;  // +0x96e4, src: GUESS (confidence: low)
};

void UIManager_004d3970::PrintTextureInfo()
{
    List_00688200 kSorted;
    for (std::map<int, int>::iterator it = m_kTextures.begin(), itEnd = m_kTextures.end(); it != itEnd; ++it)
        kSorted.push_back((const Item_00688200&)it->second);
    kSorted.sort(IsLarger_0067cc80);
    int iSum = 0;
    for (List_00688200::iterator it = kSorted.begin(), itEnd = kSorted.end(); it != itEnd; ++it)
    {
        iSum += ((const Texture_006885f0*)it->m_iItem)->m_iSize;
        Log_00422eb0(1, "%9d %d \t %5d \t\t %s\n", ((const Texture_006885f0*)it->m_iItem)->m_iSize,
            ((const Texture_006885f0*)it->m_iItem)->m_bKept != 0, ((const Texture_006885f0*)it->m_iItem)->m_iUses,
                ((const Texture_006885f0*)it->m_iItem)->m_acName);
    }
    Log_00422eb0(1, "Total: %9d\n", iSum);
}
