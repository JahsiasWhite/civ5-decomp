// c5d-cflags: -/EHsc +/GS-
// Finds an entry of a table by its name: the library's hash_map with FireWorks strings as keys.
#include <hash_map>
#include <string.h>

// FireWorks' narrow string (FString.h); only what this file needs.
// src: SDK (FString.h)
class StringA_00421270
{
public:
    // The hashing and the order of strings in a hash map.
    // src: SDK (FString.h)
    class HashTraits_00421270
    {
    public:
        // src: GUESS (confidence: low)
        enum
        {
            bucket_size = 4,
            min_buckets = 8
        };
        // src: SDK (FString.h) [0x00421870]
        size_t operator()(const StringA_00421270& str) const;
        // src: SDK (FString.h)
        bool operator()(const StringA_00421270& str1, const StringA_00421270& str2) const
        {
            return strcmp(str1.m_pszString, str2.m_pszString) < 0;
        }
    };

    char* m_pszString;  // src: SDK (FString.h)
};

// Makes one kind of entry. src: GUESS (confidence: medium)
typedef void* (*CreateEntry_00421270)();

typedef stdext::hash_map<StringA_00421270, CreateEntry_00421270, StringA_00421270::HashTraits_00421270> EntryMap_00421270;
typedef stdext::_Hash<stdext::_Hmap_traits<StringA_00421270, CreateEntry_00421270, StringA_00421270::HashTraits_00421270,
    std::allocator<std::pair<const StringA_00421270, CreateEntry_00421270> >, false> > EntryHash_00421270;  // src: LIB

// Emits the library's function.
template EntryHash_00421270::iterator EntryHash_00421270::lower_bound(const StringA_00421270& strName);  // src: LIB [0x00421270]
