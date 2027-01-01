// c5d-review: the exported caller only stands in for the real ones (0x008f92a0 and others), so the compiler picks the calling convention.
// Appends a record of two vectors and a number to an array, if it still has room (Granny).

// src: GUESS (confidence: medium)
struct Vec3_008f6580
{
    float x, y, z;  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low)
struct Record_008f6580
{
    Vec3_008f6580 m_kFirst;   // src: GUESS (confidence: low)
    Vec3_008f6580 m_kSecond;  // src: GUESS (confidence: low)
    int m_iNumber;            // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Owner_008f6580
{
    int m_ai00[10];               // src: GUESS (confidence: low)
    Record_008f6580* m_pkRecords; // +0x28, src: GUESS (confidence: medium)
    int m_iCount;                 // src: GUESS (confidence: medium)
    int m_iMaxCount;              // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium) [0x008f6580]
static void AddRecord_008f6580(Owner_008f6580* pkOwner, const Vec3_008f6580& kFirst, const Vec3_008f6580& kSecond, int iNumber)
{
    if (pkOwner->m_iCount < pkOwner->m_iMaxCount)
    {
        Record_008f6580& kRecord = pkOwner->m_pkRecords[pkOwner->m_iCount++];
        kRecord.m_kFirst = kFirst;
        kRecord.m_kSecond = kSecond;
        kRecord.m_iNumber = iNumber;
    }
}

// src: GUESS (confidence: low)
__declspec(dllexport) void CallAddRecord_008f6580(Owner_008f6580* pkOwner, int iA, int iB, const Vec3_008f6580* pkFirst,
                                                  const Vec3_008f6580* pkSecond, void (*pfn)(Owner_008f6580*, const Vec3_008f6580*))
{
    if (iA & (iA - 1))
        AddRecord_008f6580(pkOwner, *pkFirst, *pkSecond, 1);
    pfn(pkOwner, pkFirst);
    if (iB & (iB - 1))
        AddRecord_008f6580(pkOwner, *pkSecond, *pkFirst, iB);
}
