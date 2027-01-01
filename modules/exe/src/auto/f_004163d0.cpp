// c5d-cflags: -/EHsc +/GS- +/Oy-
// c5d-review: The exported caller stands in for 0x00415396 so LTCG keeps the map's _Eqrange helper.
#include <map>
#include <string>

// The payload follows the 64-bit ID in Value_00416080.
// src: GUESS (confidence: low)
struct Item_004163d0
{
    int m_ai08[2];         // src: GUESS (confidence: low)
    std::wstring m_kFirst; // src: GUESS (confidence: low)
    std::string m_kSecond; // src: GUESS (confidence: low)
    std::string m_kThird;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: medium)
typedef std::map<unsigned __int64, Item_004163d0> Tree_004163d0;
// src: LIB
typedef std::pair<Tree_004163d0::iterator, Tree_004163d0::iterator> Range_004163d0;

// src: GUESS (confidence: medium)
__declspec(dllexport) Range_004163d0* __stdcall EqualRange_004163d0(
    Tree_004163d0* tree, Range_004163d0* result, const unsigned __int64& id)
{
    // src: LIB [0x004163d0]
    *result = tree->equal_range(id);
    return result;
}
