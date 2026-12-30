// c5d-cflags: -/GL -/EHsc +/GS-
// Loads the audio defines and the 2D and 3D audio scripts of every active mod that has some, and remembers which scripts
// belong to which mod.
#include <new>
#include <string>
#include <vector>

// src: EXE [0x009a2d6c]
extern const char g_szAudioscripts2d_009a2d6c[];
// src: EXE [0x009a2d7c]
extern const char g_szAudioscripts3d_009a2d7c[];
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x00621850]
unsigned int GetItemCount_00621850();
// src: GUESS (confidence: low) [0x00625200]
int QueryItem_00625200(unsigned int uiItem, int iFirst, int iSecond, int iThird);

// Measures the time of a block.
// src: GUESS (confidence: low)
class Timer_004a5ad0
{
public:
    // src: GUESS (confidence: low) [0x004d6fc0]
    Timer_004a5ad0(const char* szName, int iFlags);
    // src: GUESS (confidence: low) [0x004d7080]
    ~Timer_004a5ad0();
    char m_ac00[0x120];  // src: GUESS (confidence: low)
};

// FireWorks container pieces (FFastVector.h), only what this needs.
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    T* m_pData;
    // src: SDK
    unsigned int m_uiCurrSize;
    // src: SDK
    unsigned int m_uiCurrMaxSize;
};
// src: SDK
template <class T, unsigned int L, bool bPODType, unsigned int AllocPool, unsigned int nSubID>
class FStaticVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK
    __forceinline unsigned int push_back(const T& element)
    {
        m_bIsResized = false;
        if (this->m_uiCurrSize == this->m_uiCurrMaxSize)
            GrowSize(this->m_uiCurrMaxSize);
        new ((void*)&this->m_pData[this->m_uiCurrSize]) T(element);
        return this->m_uiCurrSize++;
    }
    // src: SDK [0x00782cf0]
    void GrowSize(unsigned int uiFit);
    // src: SDK
    char m_acStorage[L * sizeof(T)];
    // src: SDK
    bool m_bIsResized;
};

// A std::vector of strings that gives its memory back with FStringFree.
// src: GUESS (confidence: low)
class StringList_00783720
{
public:
    // src: GUESS (confidence: low)
    __forceinline StringList_00783720() : m_pFirst(0), m_pLast(0), m_pEnd(0) {}
    // src: GUESS (confidence: low)
    __forceinline ~StringList_00783720()
    {
        if (m_pFirst != 0)
        {
            for (std::string* p = m_pFirst, *pLast = m_pLast; p != pLast; ++p)
                p->~basic_string();
            FStringFree(m_pFirst);
        }
        m_pFirst = 0;
        m_pLast = 0;
        m_pEnd = 0;
    }
    // src: GUESS (confidence: low)
    __forceinline unsigned int size() const { return m_pLast - m_pFirst; }
    // src: GUESS (confidence: low)
    __forceinline void clear() { reinterpret_cast<std::vector<std::string>*>(this)->clear(); }
    int m_i00;  // src: GUESS (confidence: low)
    std::string* m_pFirst;  // src: GUESS (confidence: low)
    std::string* m_pLast;  // src: GUESS (confidence: low)
    std::string* m_pEnd;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Elem_0086cba0
{
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Struct_0086cba0
{
    // src: GUESS (confidence: low) [0x0086cba0]
    Elem_0086cba0* fn_0086cba0(unsigned int index);
};
// src: GUESS (confidence: low)
class Engine_00665d50
{
public:
    // src: GUESS (confidence: low) [0x00873e40]
    Elem_0086cba0* AddEntry();
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_00665d50* g_pkEngine_00665d50;

// src: GUESS (confidence: low)
class AudioManager_00783720
{
public:
    // src: GUESS (confidence: low) [0x007834d0]
    void LoadExtraContentScripts();
    char m_ac0000[0x4180];  // src: GUESS (confidence: low)
    FStaticVector<unsigned int, 32, true, 12, 0> m_kScripts;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0087ba70]
bool ConvertAll_0087ba70(AudioManager_00783720* pkManager, StringList_00783720* pkFiles, int iScript);
// src: GUESS (confidence: low) [0x00879110]
bool LoadScripts_00879110(AudioManager_00783720* pkManager, StringList_00783720* pkFiles, int iScript);
// src: GUESS (confidence: low) [0x00879290]
bool LoadScripts_00879290(AudioManager_00783720* pkManager, StringList_00783720* pkFiles, int iScript);

void AudioManager_00783720::LoadExtraContentScripts()
{
    Timer_004a5ad0 kTimer("cvAudioManager::LoadExtraContentScripts", 0);
    StringList_00783720 kFiles;
    const unsigned int uiItems = GetItemCount_00621850();
    for (unsigned int i = 0; i < uiItems; ++i)
    {
        Elem_0086cba0* pkScript = 0;
        if (i < m_kScripts.m_uiCurrSize)
        {
            const unsigned int uiScript = m_kScripts.m_pData[i];
            if (uiScript > 0)
                pkScript = reinterpret_cast<Struct_0086cba0*>(this)->fn_0086cba0(uiScript);
        }
        kFiles.clear();
        QueryItem_00625200(i, reinterpret_cast<int>("AudioDefines"), reinterpret_cast<int>(&kFiles), 1);
        if (kFiles.size() != 0)
        {
            if (pkScript == 0)
                pkScript = g_pkEngine_00665d50->AddEntry();
            if (pkScript != 0)
                ConvertAll_0087ba70(this, &kFiles, pkScript->m_i00);
        }
        kFiles.clear();
        QueryItem_00625200(i, reinterpret_cast<int>(g_szAudioscripts2d_009a2d6c), reinterpret_cast<int>(&kFiles), 1);
        if (kFiles.size() != 0)
        {
            if (pkScript == 0)
                pkScript = g_pkEngine_00665d50->AddEntry();
            if (pkScript != 0)
                LoadScripts_00879110(this, &kFiles, pkScript->m_i00);
        }
        kFiles.clear();
        QueryItem_00625200(i, reinterpret_cast<int>(g_szAudioscripts3d_009a2d7c), reinterpret_cast<int>(&kFiles), 1);
        if (kFiles.size() != 0)
        {
            if (pkScript == 0)
                pkScript = g_pkEngine_00665d50->AddEntry();
            if (pkScript != 0)
                LoadScripts_00879290(this, &kFiles, pkScript->m_i00);
        }
        if (i >= m_kScripts.m_uiCurrSize)
            m_kScripts.push_back(pkScript != 0 ? pkScript->m_i00 : 0);
    }
}
