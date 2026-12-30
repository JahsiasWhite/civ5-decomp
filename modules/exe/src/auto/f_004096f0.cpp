// c5d-cflags: -/EHsc +/Oy-
// c5d-review: the exported caller at the end stands in for the undecompiled one, so that LTCG picks the calling convention.
// stdext::_Hash::lower_bound (the entry with a key, or the end; find is folded into it) for std::tr1::unordered_map
// with string keys.
#include <string>
#include <unordered_map>

// src: LIB (Visual C++ 2008 SP1 <functional>)
class StringHash_0040a510
{
public:
    // src: LIB [0x0040a510]
    size_t operator()(const std::string& strKey) const;
};
// src: LIB
typedef std::tr1::unordered_map<std::string, int, StringHash_0040a510> Table_004096f0;

// Stands in for the caller.
__declspec(dllexport) int CallFind_004096f0(Table_004096f0& kTable, const std::string& strKey)
{
    Table_004096f0::iterator it = kTable.lower_bound(strKey);
    return it == kTable.end() ? 0 : it->second;
}
