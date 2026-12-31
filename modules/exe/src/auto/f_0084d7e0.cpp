// c5d-cflags: -/EHsc -/arch:SSE2
// Parts of the Granny model: finding a node and an attribute, the frame's update, and lists asked by index.
#include <map>
#include <string.h>
#include <vector>

// src: GUESS (confidence: low)
struct Node_0091f6b0;
// src: GUESS (confidence: low)
struct Obj_009bbf80;
// src: GUESS (confidence: low)
struct Node_0091f670;
// src: GUESS (confidence: low)
struct Source_004f2750;
// src: GUESS (confidence: low)
struct Unk_009bbf70;

// src: GUESS (confidence: low) [0x0091f360]
char CheckField_009bbf80(Obj_009bbf80* pkNode);
// src: GUESS (confidence: low) [0x0091f670]
int GetChildCount_0091f670(const Node_0091f670* pkNode);
// src: GUESS (confidence: low) [0x0091f660]
Node_0091f6b0* GetNode_0091f660(Source_004f2750* pkNode, int iChild);
// src: GUESS (confidence: low) [0x0091f350]
void* GetField18_009bbf70(Unk_009bbf70* pkNode);

// src: GUESS (confidence: low)
class Model_0084d7e0
{
public:
    // src: GUESS (confidence: low) [0x0084d7e0]
    Node_0091f6b0* GetFreeChild(Node_0091f6b0* pkNode, unsigned char ucIndex);
};

// The child with this number among those without a value of their own; the node itself when there is none.
Node_0091f6b0* Model_0084d7e0::GetFreeChild(Node_0091f6b0* pkNode, unsigned char ucIndex)
{
    if (!CheckField_009bbf80((Obj_009bbf80*)pkNode))
    {
        unsigned int uiChildren = GetChildCount_0091f670((Node_0091f670*)pkNode);
        int iFree = 0;
        for (unsigned int ui = 0; ui < uiChildren; ++ui)
        {
            Node_0091f6b0* pkChild = GetNode_0091f660((Source_004f2750*)pkNode, ui);
            if (!GetField18_009bbf70((Unk_009bbf70*)pkChild) && iFree++ == ucIndex)
                return pkChild;
        }
    }
    return pkNode;
}

// src: GUESS (confidence: low)
class Target_0084d8a0
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused0(); virtual void Unused1(); virtual void Unused2(); virtual void Unused3();
    // src: GUESS (confidence: low)
    virtual void Unused4(); virtual void Unused5();
    // src: GUESS (confidence: low)
    virtual void Set(int iValue, int iFirst, int iSecond);  // +0x18
};

// src: GUESS (confidence: low) [0x0084d8a0]
void Forward_0084d8a0(int iFirst, int iSecond, Target_0084d8a0* pkTarget, int iValue)
{
    pkTarget->Set(iValue, iFirst, iSecond);
}

// src: GUESS (confidence: low)
struct Record_008ed380
{
    char m_szName[0x40];  // src: GUESS (confidence: low)
    int m_iValue;         // +0x40, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Records_008ed380
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused0(); virtual void Unused1(); virtual void Unused2(); virtual void Unused3();
    // src: GUESS (confidence: low)
    virtual void Unused4(); virtual void Unused5(); virtual void Unused6(); virtual void Unused7();
    // src: GUESS (confidence: low)
    virtual void Unused8(); virtual void Unused9(); virtual void Unused10(); virtual void Unused11();
    // src: GUESS (confidence: low)
    virtual void Unused12(); virtual void Unused13(); virtual void Unused14(); virtual void Unused15();
    // src: GUESS (confidence: low)
    virtual void Unused16(); virtual void Unused17();
    // src: GUESS (confidence: low)
    virtual int GetCount(int iKind);  // +0x48
    // src: GUESS (confidence: low) [0x00852e10]
    Record_008ed380* Get(unsigned int uiIndex);
};

// src: GUESS (confidence: low)
class Lookup_0084dcf0
{
public:
    // src: GUESS (confidence: low) [0x0084dcf0]
    bool Find(Records_008ed380** ppkRecords, const char* szName, int* piValue);
};

bool Lookup_0084dcf0::Find(Records_008ed380** ppkRecords, const char* szName, int* piValue)
{
    Records_008ed380* pkRecords = *ppkRecords;
    int iRecords = pkRecords->GetCount(5);
    for (int i = 0; i < iRecords; ++i)
    {
        Record_008ed380* pkRecord = pkRecords->Get(i);
        if (pkRecord && _stricmp(pkRecord->m_szName, szName) == 0)
        {
            if (piValue)
                *piValue = pkRecord->m_iValue;
            return true;
        }
    }
    return false;
}

// src: GUESS (confidence: low)
class List_0084f550
{
public:
    // src: GUESS (confidence: low) [0x0084f550]
    int Has(unsigned int uiIndex);

private:
    int m_i00;                 // src: GUESS (confidence: low)
    std::vector<int> m_kItems;  // +0x04, src: GUESS (confidence: low)
};

int List_0084f550::Has(unsigned int uiIndex)
{
    return uiIndex < m_kItems.size();
}
