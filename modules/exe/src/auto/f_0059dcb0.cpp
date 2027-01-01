// c5d-cflags: -/EHsc -/GL
// stdext::_Hash constructor (the base of hash_map) for a map of int keys to 20-byte values whose
// list nodes and bucket vector come from FireWorks' FSTL_Tagged_Allocator in pool 52, emitted on
// its own: copy the traits, make the empty list and bucket vector, size the buckets
// (_Vec.assign, 0x005a4850), set the mask, index and bucket size. The key and value types are
// stand-ins of the right size. The allocator's block count isn't used by its code, so the 0 in
// the name is a stand-in too.
#include "ParticleMaps_0059dcb0.h"

// src: LIB [0x0059dcb0]
template stdext::_Hash<stdext::_Hmap_traits<int, Value_0059dcb0, stdext::hash_compare<int, std::less<int> >,
    FSTL_Tagged_Allocator<std::pair<const int, Value_0059dcb0>, 0, 52>, false> >::_Hash(
    const key_compare&, const allocator_type&);
