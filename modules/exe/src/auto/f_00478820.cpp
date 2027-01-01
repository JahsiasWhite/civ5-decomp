// c5d-cflags: -/EHsc
// c5d-review: the exported caller only stands in for the real ones (a vector's insert), so the linker picks the calling convention;
// it has an 8-byte aligned frame, which the original's stack layout shows.
// The library's fill for a range of records, each a number and three wide strings.
#include <algorithm>

// src: GUESS (confidence: low)
class String_0045e270
{
public:
    // src: GUESS (confidence: medium) [0x0045e270]
    String_0045e270& operator=(const String_0045e270& kOther);

    wchar_t* m_pszData;  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low)
struct Record_00478820
{
    int m_i00;  // src: GUESS (confidence: low)
    String_0045e270 m_str04;  // src: GUESS (confidence: low)
    String_0045e270 m_str08;  // src: GUESS (confidence: low)
    String_0045e270 m_str0c;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
__declspec(dllexport) void FillCaller_00478820(Record_00478820* pkFirst, Record_00478820* pkLast, const Record_00478820* pkValue, void** ppOut)
{
    __declspec(align(8)) Record_00478820* apkRecords[2];
    apkRecords[0] = pkFirst;
    apkRecords[1] = pkLast;
    std::fill(pkFirst, pkLast, *pkValue);
    ppOut[0] = apkRecords[0];
    ppOut[1] = *(void**)apkRecords;
    ppOut[2] = apkRecords;
}
