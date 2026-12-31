// c5d-cflags: -/EHsc
// c5d-review: TryFreeSmallObject is __declspec(noinline): the original has the free helper both in line and as this
// function. The unused aligned local gives its callers the original's 8-byte-aligned frames.
// The free side of FireWorks' small-block allocator (the allocation side is in fsba/). It follows Loki's
// FixedAllocator: find the page near the last one freed from, put the block back, and give an empty page away.
#include "FSmallObjectFree_0045dc20.h"
#include <algorithm>

// src: GUESS (confidence: low)
static void AlignFrame_0045dc20()
{
    __declspec(align(8)) int iUnused = 0;
}

void Region_0045dc20::ReleasePage(char* pSlot)
{
    const unsigned int uiPage = (pSlot - m_pBase) >> m_iPageShift;
    --m_pPageSlots[uiPage];
    if (m_pPageSlots[uiPage] == 0 && uiPage >= m_uiInitialCommit / m_uiPageSize)
    {
        VirtualFree(m_pBase + uiPage * m_uiPageSize, m_uiPageSize, MEM_DECOMMIT);
        --m_uiCommittedPages;
    }
    if (!m_bNoPageReuse)
    {
        if (uiPage < m_uiInitialCommit / m_uiPageSize && m_pPageSlots[uiPage] == m_uiSlotsPerPage - 1)
            ++m_uiFreeInitialPages;
        if (uiPage == m_uiTopPage)
        {
            while (m_pPageSlots[m_uiTopPage] == 0 && m_uiTopPage > 0)
                --m_uiTopPage;
        }
    }
}

void Region_0045dc20::ReleaseSlot(FSmallBlockAllocator::Page& kPage)
{
    char* const pSlot = kPage.pMem;
    Lock_0045dc20 kLock(m_cs);
    const unsigned int uiSlot = (pSlot - m_pBase) >> m_iSlotShift;
    ReleasePage(pSlot);
    m_uiNextSlot = uiSlot < m_uiNextSlot ? uiSlot : m_uiNextSlot;
    m_pSlotBlockSizes[uiSlot] = 0;
    --m_uiUsedSlots;
}

FSmallBlockAllocator::Page* Pool_0045dc20::FindPage(void* pBlock) const
{
    const unsigned int uiPageBytes = m_usBlocksPerPage * m_uiBlockSize;
    Page* pLow = m_pFirstPage;
    Page* pHigh = m_pFirstPage + 1;
    const Page* const pFirst = m_pPages;
    const Page* const pEnd = m_pPages + m_uiNumPages;
    if (pHigh == pEnd)
        pHigh = NULL;
    for (;;)
    {
        if (pLow)
        {
            if (pLow->pMem <= (char*)pBlock && (char*)pBlock < pLow->pMem + uiPageBytes)
                return pLow;
            if (pLow == pFirst)
            {
                pLow = NULL;
                if (!pHigh)
                    break;
            }
            else
            {
                --pLow;
            }
        }
        if (pHigh)
        {
            if (pHigh->pMem <= (char*)pBlock && (char*)pBlock < pHigh->pMem + uiPageBytes)
                return pHigh;
            if (++pHigh == pEnd)
            {
                pHigh = NULL;
                if (!pLow)
                    break;
            }
        }
    }
    return NULL;
}

// src: GUESS (confidence: medium)
inline void PutBack_0045dc20(FSmallBlockAllocator::Page* pPage, void* pBlock, unsigned int uiBlockSize)
{
    *(unsigned short*)pBlock = pPage->usFreeHead;
    pPage->usFreeHead = (unsigned short)(((char*)pBlock - pPage->pMem) / uiBlockSize);
    ++pPage->usFreeCount;
}

void Pool_0045dc20::FreeInPage(void* pBlock)
{
    PutBack_0045dc20(m_pFirstPage, pBlock, m_uiBlockSize);
    if (m_pFirstPage->usFreeCount == m_usBlocksPerPage)
    {
        if (!GetSettings()->m_bKeepNoEmptyPage)
        {
            if (m_pPending)
            {
                Page* const pLast = &m_pPages[m_uiNumPages - 1];
                if (pLast == m_pFirstPage)
                    m_pFirstPage = m_pPending;
                else if (pLast != m_pPending)
                    std::swap(*m_pPending, *pLast);
                ((Region_0045dc20*)m_pRegion)->ReleaseSlot(*pLast);
                --m_uiNumPages;
                m_pCurrent = m_pFirstPage;
            }
            m_pPending = m_pFirstPage;
        }
        else
        {
            Page* const pLast = &m_pPages[m_uiNumPages - 1];
            if (pLast != m_pFirstPage)
                std::swap(*m_pFirstPage, *pLast);
            ((Region_0045dc20*)m_pRegion)->ReleaseSlot(*pLast);
            --m_uiNumPages;
            if (m_pCurrent == pLast)
                m_pCurrent = NULL;
            if (m_uiNumPages > 0)
                m_pFirstPage = m_pPages;
            else
                m_pFirstPage = NULL;
        }
    }
}

void __stdcall Allocator_0045dc20::Free(void* pBlock, unsigned int uiSize, Allocator_0045dc20* pkThis)
{
    AlignFrame_0045dc20();
    ((Pool_0045dc20*)&pkThis->m_pAllocators[pkThis->AlignSize(uiSize) / pkThis->m_uiGranularity - 1])->Free(pBlock);
}

// src: GUESS (confidence: medium) [0x0045dc20]
__declspec(noinline) bool TryFreeSmallObject_0045dc20(void* pBlock)
{
    Allocator_0045dc20* const pkAllocator = (Allocator_0045dc20*)GetSmallObjectAllocator(1);
    if (pkAllocator)
    {
        unsigned int uiSize;
        if (pkAllocator->GetBlockSize(pBlock, uiSize))
        {
            Allocator_0045dc20::Free(pBlock, uiSize, pkAllocator);
            return true;
        }
    }
    return false;
}

