// c5d-cflags: -/EHsc -/GL +/GS-
// Writes out what the interface's memory pool, its kinds of controls and its control trees take. Only the lines are
// built; nothing prints them in this version of the game.
#include <list>
#include <map>
#include <set>
#include <stdio.h>

// src: GUESS (confidence: low)
template <class T, bool bPODType> class BaseVector
{
public:
    // src: GUESS (confidence: low)
    T* m_pData;
    // src: GUESS (confidence: low)
    unsigned int m_uiCurrSize;
    // src: GUESS (confidence: low)
    unsigned int m_uiCurrMaxSize;
};

// src: GUESS (confidence: low)
template <class T, unsigned int L, bool bPODType, unsigned int AllocPool, unsigned int nSubID>
// src: GUESS (confidence: low)
class FStaticVector : public BaseVector<T, bPODType>
{
public:
    // src: GUESS (confidence: low)
    unsigned char m_aData[L * sizeof(T)];
    // src: GUESS (confidence: low)
    bool m_bIsResized;
};

// src: GUESS (confidence: low)
struct Elem_0067ebf0
{
    // src: GUESS (confidence: low)
    char* m_pcStart;
    // src: GUESS (confidence: low)
    char* m_pcFree;
    // src: GUESS (confidence: low)
    unsigned int m_uiSize;
    // src: GUESS (confidence: low)
    unsigned int m_uiLeft;
};
// src: GUESS (confidence: low) [0x00b21d88]
extern FStaticVector<Elem_0067ebf0, 4, false, 0x13, 1> g_kBlocks_00b21d88;
// src: GUESS (confidence: low) [0x02c59424]
extern unsigned int g_uiPoolSize_02c59424;
// src: GUESS (confidence: low) [0x02c59420]
extern int g_iPoolAllocs_02c59420;

// src: GUESS (confidence: low)
class ControlKind_00687d90
{
public:
    // src: GUESS (confidence: low)
    virtual void Func000();
    // src: GUESS (confidence: low)
    virtual int GetCount();
    // src: GUESS (confidence: low)
    virtual void Func008();
    // src: GUESS (confidence: low)
    virtual int GetAllocated();
    // src: GUESS (confidence: low)
    virtual const char* GetName();
    // src: GUESS (confidence: low)
    virtual unsigned int GetSize();
};
// src: GUESS (confidence: low) [0x02c5942c]
extern std::set<ControlKind_00687d90*> g_kControlKinds_02c5942c;

// src: GUESS (confidence: low)
class Class_00672d20;

// src: GUESS (confidence: low)
class Visitor_00682990
{
public:
    // src: GUESS (confidence: low)
    virtual ~Visitor_00682990();
};

// src: GUESS (confidence: low)
class Object_00687c50 : public Visitor_00682990
{
public:
    // src: GUESS (confidence: low) [0x00687c50]
    Object_00687c50();
    // src: GUESS (confidence: low) [0x00687210]
    virtual ~Object_00687c50();
    // src: GUESS (confidence: low)
    int m_iNodes;
    // src: GUESS (confidence: low)
    std::map<int, int> m_kChildren;
    // src: GUESS (confidence: low)
    std::map<int, int> m_kShowOnMouseOver;
    // src: GUESS (confidence: low)
    std::map<int, int> m_kHideOnMouseOver;
    // src: GUESS (confidence: low)
    std::map<int, int> m_kIds;
};

// src: GUESS (confidence: low) [0x00682990]
void VisitControls_00682990(Class_00672d20* pkControl, Visitor_00682990* pkVisitor);

// src: GUESS (confidence: low)
class UIManager
{
public:
    // src: GUESS (confidence: low) [0x00687d90]
    void PrintAllocationInfo();
    // src: GUESS (confidence: low)
    char m_ac0000[0x28];
    // src: GUESS (confidence: low)
    char m_ac0028[0x96d4];
    // src: GUESS (confidence: low)
    std::list<Class_00672d20*> m_kFirst;
    // src: GUESS (confidence: low)
    std::list<Class_00672d20*> m_kSecond;
};

// src: GUESS (confidence: low)
void UIManager::PrintAllocationInfo()
{
    char acLine[256];
    sprintf(acLine, "\nNumBlocks:   %i \n", g_kBlocks_00b21d88.m_uiCurrSize);
    sprintf(acLine, "Used Size:   %i \n", g_uiPoolSize_02c59424);
    int uiFree = 0;
    for (unsigned int i = 0; i < g_kBlocks_00b21d88.m_uiCurrSize; ++i)
        uiFree += g_kBlocks_00b21d88.m_pData[i].m_uiLeft;
    sprintf(acLine, "Size:        %i, Total %i, Free %i \n", g_uiPoolSize_02c59424, uiFree,
            uiFree - g_uiPoolSize_02c59424);
    sprintf(acLine, "\nNumControls: %i \n", g_iPoolAllocs_02c59420);
    sprintf(acLine, "\nControlBase Size: %i \n\n", 0x84);
    for (std::set<ControlKind_00687d90*>::const_iterator it = g_kControlKinds_02c5942c.begin(); it != g_kControlKinds_02c5942c.end(); ++it)
    {
        ControlKind_00687d90* pkKind = *it;
        unsigned int uiSize = pkKind->GetSize();
        const unsigned int uiCount = pkKind->GetAllocated();
        uiSize += 16 - (uiSize & 15);
        sprintf(acLine, "%5d, \t\t %5d, \t\t %5d, \t\t %9d, \t\t %s\n", pkKind->GetCount(), uiCount, uiSize,
            uiCount * uiSize, pkKind->GetName());
    }
    Object_00687c50 kVisitor;
    for (std::list<Class_00672d20*>::iterator it = m_kFirst.begin(), itEnd = m_kFirst.end(); it != itEnd; ++it)
        VisitControls_00682990(*it, &kVisitor);
    for (std::list<Class_00672d20*>::iterator it = m_kSecond.begin(), itEnd = m_kSecond.end(); it != itEnd; ++it)
        VisitControls_00682990(*it, &kVisitor);
    VisitControls_00682990((Class_00672d20*)m_ac0028, &kVisitor);
    sprintf(acLine, "\nNum Child Nodes: %d\n", kVisitor.m_iNodes);
    for (std::map<int, int>::const_iterator it = kVisitor.m_kChildren.begin(); it != kVisitor.m_kChildren.end(); ++it)
        sprintf(acLine, "%5d nodes have %5d children\n", it->second, it->first);
    for (std::map<int, int>::const_iterator it = kVisitor.m_kShowOnMouseOver.begin(); it != kVisitor.m_kShowOnMouseOver.end(); ++it)
        sprintf(acLine, "%5d nodes have %5d Show On Mouse Over Controls\n", it->second, it->first);
    for (std::map<int, int>::const_iterator it = kVisitor.m_kHideOnMouseOver.begin(); it != kVisitor.m_kHideOnMouseOver.end(); ++it)
        sprintf(acLine, "%5d nodes have %5d Hide On Mouse Over Controls\n", it->second, it->first);
    for (std::map<int, int>::const_iterator it = kVisitor.m_kIds.begin(); it != kVisitor.m_kIds.end(); ++it)
        sprintf(acLine, "%5d nodes have control IDs with %5d characters\n", it->second, it->first);
}
