// c5d-cflags: -/EHsc -/GL
// Tells whether every package of a list is installed, adding the ones that aren't to a second list if given.
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <list>

// src: GUESS (confidence: low)
typedef std::list<GUID> GuidList_006239f0;
// The list's insert is compiled elsewhere, so it is only declared here.
// src: LIB [0x00622fa0]
template <> void GuidList_006239f0::_Insert(_Const_iterator<false>, const GUID&);

// src: GUESS (confidence: medium) [0x006218c0]
int FindEntry_006218c0(const GUID& guid, bool bEnabledOnly);

// src: GUESS (confidence: medium) [0x006239f0]
bool AreInstalled_006239f0(GuidList_006239f0& kList, GuidList_006239f0* pMissing)
{
    bool bAll = true;
    for (GuidList_006239f0::iterator it = kList.begin(); it != kList.end(); ++it)
    {
        if (FindEntry_006218c0(*it, true) == -1)
        {
            if (!pMissing)
                return false;
            pMissing->push_back(*it);
            bAll = false;
        }
    }
    return bAll;
}
