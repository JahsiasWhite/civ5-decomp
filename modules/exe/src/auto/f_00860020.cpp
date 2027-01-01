#include "Builder_00860020.h"

// Closes the last entry of a list with the count gathered so far, or drops it when it stayed
// empty, and gets ready for the next one.
void Builder_00860020::FinishEntry(int iList)
{
    if (m_iCurrentCount == 0)
        m_pLists[iList].PopBack();
    else
        m_pLists[iList].Back().m_iEnd = m_iCurrentCount;
    StartEntry();
}
