#pragma once

// src: GUESS (confidence: low)
struct Marker_005fe810;

// src: GUESS (confidence: low)
enum { NO_MARKER_005fe810 = 0x0fffffff };

// src: GUESS (confidence: low)
class MarkerPool_005fe810
{
public:
    // src: GUESS (confidence: low) [0x005fdb00]
    unsigned int Alloc_005fdb00(const Marker_005fe810& k);
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    Marker_005fe810* m_pkMarkers;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class MarkerList_005fe810
{
public:
    // src: GUESS (confidence: low)
    MarkerList_005fe810(MarkerPool_005fe810* pkPool)
        : m_pkPool(pkPool), m_uiSize(0), m_uiFirst(NO_MARKER_005fe810), m_uiLast(NO_MARKER_005fe810) {}

    // src: GUESS (confidence: low) [0x005fad80]
    void Unlink_005fad80(unsigned int uiFirst, unsigned int uiEnd);
    // src: GUESS (confidence: low) [0x005faf70]
    void InsertAfter_005faf70(unsigned int uiNew, unsigned int uiAt);

    // src: GUESS (confidence: low)
    __forceinline void Clear() { Unlink_005fad80(m_uiFirst, NO_MARKER_005fe810); }

    // src: GUESS (confidence: low)
    __forceinline void PushBack(const Marker_005fe810& k)
    {
        const unsigned int uiNew = m_pkPool->Alloc_005fdb00(k);
        ++m_uiSize;
        const unsigned int uiLast = m_uiLast;
        m_uiLast = uiNew;
        if (m_uiFirst == NO_MARKER_005fe810)
            m_uiFirst = uiNew;
        InsertAfter_005faf70(uiNew, uiLast);
    }
    MarkerPool_005fe810* m_pkPool;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiFirst;  // src: GUESS (confidence: low)
    unsigned int m_uiLast;  // src: GUESS (confidence: low)
};
