// c5d-cflags: -/GL -/EHsc
// c5d-review: Alloc is declared noalias, so that the compiler may move the stores into the new element past the reads before the call.
// Hangs a picture on a model: adds the pair (state, picture) at the front of the model's list. Says false if there's no such
// model or no such picture.

// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    struct FDefaultFastVectorAllocator;
    T* m_pData;                    // src: SDK
    unsigned int m_uiCurrSize;     // src: SDK
    unsigned int m_uiCurrMaxSize;  // src: SDK
};
// An element of the lists: its place in the list and the data.
// src: GUESS (confidence: low)
struct Elem_008531b0
{
    // src: GUESS (confidence: low)
    __forceinline Elem_008531b0() {}
    // src: GUESS (confidence: low)
    __forceinline Elem_008531b0(int iState, unsigned int uiPicture) : m_iState(iState), m_uiPicture(uiPicture) {}
    unsigned int m_uiNext;  // src: GUESS (confidence: low)
    unsigned int m_uiPrev;  // src: GUESS (confidence: low)
    int m_iState;           // src: GUESS (confidence: low)
    unsigned int m_uiPicture;  // src: GUESS (confidence: low)
};
// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class BASE_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
class FFastAllocator
{
public:
    // src: SDK [0x00854820]
    __declspec(noalias) unsigned int Alloc(const T& x);
};
// src: GUESS (confidence: low)
struct Container_00853130;
// src: GUESS (confidence: low)
struct List_00853130
{
    Container_00853130* m_pContainer;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x00853130]
    void InsertAfter(unsigned int idx, unsigned int prev);
};
// A model's list of pictures.
// src: GUESS (confidence: low)
struct Pictures_008558a0
{
    // src: GUESS (confidence: low)
    __forceinline void Add(const Elem_008531b0& kElem)
    {
        const unsigned int uiPlace = ((FFastAllocator<Elem_008531b0, false, 0x1b,
                                       0>*)m_kList.m_pContainer)->Alloc(kElem);
        ++m_uiCount;
        const unsigned int uiLast = m_uiLast;
        m_uiLast = uiPlace;
        if (m_uiFirst == 0x0fffffff)
            m_uiFirst = uiPlace;
        m_kList.InsertAfter(uiPlace, uiLast);
    }
    List_00853130 m_kList;    // src: GUESS (confidence: low)
    unsigned int m_uiCount;   // src: GUESS (confidence: low)
    unsigned int m_uiFirst;   // src: GUESS (confidence: low)
    unsigned int m_uiLast;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Picture_008558a0
{
    int m_ai00[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Target_008404e0
{
public:
    // src: GUESS (confidence: low) [0x008558a0]
    bool SetTexture_008558a0(unsigned int uiModel, int iState, unsigned int uiPicture);
    int m_ai00[4];                  // src: GUESS (confidence: low)
    Pictures_008558a0* m_pkModels;  // src: GUESS (confidence: low)
    unsigned int m_uiModels;        // src: GUESS (confidence: low)
    int m_ai18[26];                 // src: GUESS (confidence: low)
    Picture_008558a0* m_pkFirst;    // src: GUESS (confidence: low)
    Picture_008558a0* m_pkLast;     // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x008558a0]
bool Target_008404e0::SetTexture_008558a0(unsigned int uiModel, int iState, unsigned int uiPicture)
{
    if (uiModel < m_uiModels && uiPicture < (unsigned int)(m_pkLast - m_pkFirst))
    {
        const Elem_008531b0 kElem(iState, uiPicture);
        m_pkModels[uiModel].Add(kElem);
        return true;
    }
    return false;
}
