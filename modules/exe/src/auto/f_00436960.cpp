// c5d-cflags: -/EHsc
// Adds a mark at the place that the owner gives for the unit.
#include <hash_map>

// src: GUESS (confidence: low)
struct Place_00436960
{
    int m_iX;     // src: GUESS (confidence: low)
    int m_iY;     // src: GUESS (confidence: low)
    int m_ai[1];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Marks_00436960;
// src: GUESS (confidence: low) [0x00435f80]
void __stdcall AddMark_00435f80(Marks_00436960* pkMarks, int iUnit, int iA, int iB, int iX, int iY);
// src: GUESS (confidence: low)
class Board_00436960
{
public:
    // src: GUESS (confidence: low)
    Marks_00436960* GetMarks() { return (Marks_00436960*)(m_ac10 + 0xb4); }

    char m_ac00[0xc];  // src: GUESS (confidence: low)
    int m_iOwner;      // src: GUESS (confidence: low)
    char m_ac10[0xc0]; // src: GUESS (confidence: low)
};
// Only the slot used here is named.
// src: GUESS (confidence: low)
class Owner_00436960
{
public:
    virtual void v00();  // src: GUESS (confidence: low)
    virtual void v01();  // src: GUESS (confidence: low)
    virtual void v02();  // src: GUESS (confidence: low)
    virtual void v03();  // src: GUESS (confidence: low)
    virtual void v04();  // src: GUESS (confidence: low)
    virtual void v05();  // src: GUESS (confidence: low)
    virtual void v06();  // src: GUESS (confidence: low)
    virtual void v07();  // src: GUESS (confidence: low)
    virtual void v08();  // src: GUESS (confidence: low)
    virtual void v09();  // src: GUESS (confidence: low)
    virtual void v10();  // src: GUESS (confidence: low)
    virtual void v11();  // src: GUESS (confidence: low)
    virtual void v12();  // src: GUESS (confidence: low)
    virtual void v13();  // src: GUESS (confidence: low)
    virtual void v14();  // src: GUESS (confidence: low)
    virtual void v15();  // src: GUESS (confidence: low)
    virtual void v16();  // src: GUESS (confidence: low)
    virtual void v17();  // src: GUESS (confidence: low)
    virtual void v18();  // src: GUESS (confidence: low)
    virtual void v19();  // src: GUESS (confidence: low)
    virtual void v20();  // src: GUESS (confidence: low)
    virtual void v21();  // src: GUESS (confidence: low)
    virtual void v22();  // src: GUESS (confidence: low)
    virtual void v23();  // src: GUESS (confidence: low)
    virtual void v24();  // src: GUESS (confidence: low)
    virtual void v25();  // src: GUESS (confidence: low)
    virtual void v26();  // src: GUESS (confidence: low)
    virtual void v27();  // src: GUESS (confidence: low)
    virtual void v28();  // src: GUESS (confidence: low)
    virtual void v29();  // src: GUESS (confidence: low)
    virtual void v30();  // src: GUESS (confidence: low)
    virtual void v31();  // src: GUESS (confidence: low)
    virtual void v32();  // src: GUESS (confidence: low)
    virtual void v33();  // src: GUESS (confidence: low)
    virtual void v34();  // src: GUESS (confidence: low)
    virtual void v35();  // src: GUESS (confidence: low)
    virtual void v36();  // src: GUESS (confidence: low)
    virtual void v37();  // src: GUESS (confidence: low)
    virtual void v38();  // src: GUESS (confidence: low)
    virtual void v39();  // src: GUESS (confidence: low)
    virtual void v40();  // src: GUESS (confidence: low)
    virtual void v41();  // src: GUESS (confidence: low)
    virtual void v42();  // src: GUESS (confidence: low)
    virtual void v43();  // src: GUESS (confidence: low)
    virtual void v44();  // src: GUESS (confidence: low)
    virtual void v45();  // src: GUESS (confidence: low)
    virtual void v46();  // src: GUESS (confidence: low)
    virtual void v47();  // src: GUESS (confidence: low)
    virtual void v48();  // src: GUESS (confidence: low)
    virtual void v49();  // src: GUESS (confidence: low)
    virtual void v50();  // src: GUESS (confidence: low)
    virtual void v51();  // src: GUESS (confidence: low)
    virtual void v52();  // src: GUESS (confidence: low)
    virtual void v53();  // src: GUESS (confidence: low)
    virtual void v54();  // src: GUESS (confidence: low)
    virtual void v55();  // src: GUESS (confidence: low)
    virtual void v56();  // src: GUESS (confidence: low)
    virtual void v57();  // src: GUESS (confidence: low)
    virtual void v58();  // src: GUESS (confidence: low)
    virtual void v59();  // src: GUESS (confidence: low)
    virtual void v60();  // src: GUESS (confidence: low)
    virtual void v61();  // src: GUESS (confidence: low)
    virtual void v62();  // src: GUESS (confidence: low)
    virtual void v63();  // src: GUESS (confidence: low)
    virtual void v64();  // src: GUESS (confidence: low)
    virtual void v65();  // src: GUESS (confidence: low)
    virtual void v66();  // src: GUESS (confidence: low)
    virtual void v67();  // src: GUESS (confidence: low)
    virtual void v68();  // src: GUESS (confidence: low)
    virtual void v69();  // src: GUESS (confidence: low)
    virtual void v70();  // src: GUESS (confidence: low)
    virtual void GetPlace(Place_00436960* pkPlace, int iUnit);  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Host_007d3e70
{
public:
    // src: GUESS (confidence: low)
    Owner_00436960* Find(int iOwner)
    {
        Owner_00436960* pkOwner = 0;
        stdext::hash_map<int, Owner_00436960*>::iterator it = m_kOwners.find(iOwner);
        if (it != m_kOwners.end())
            pkOwner = it->second;
        return pkOwner;
    }

    stdext::hash_map<int, Owner_00436960*> m_kOwners;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x060273e8]
extern Host_007d3e70* g_pkHost_007d3e70;
// src: GUESS (confidence: low)
inline Host_007d3e70* GetHost_00436960() { return g_pkHost_007d3e70; }

// src: GUESS (confidence: low) [0x00436960]
int __stdcall Mark_00436960(Board_00436960* pkBoard, int iUnit, int iA, int iB)
{
    Owner_00436960* pkOwner = GetHost_00436960()->Find(pkBoard->m_iOwner);
    Place_00436960 kPlace;
    pkOwner->GetPlace(&kPlace, iUnit);
    AddMark_00435f80(pkBoard->GetMarks(), iUnit, iA, iB, kPlace.m_iX, kPlace.m_iY);
    return 1;
}
