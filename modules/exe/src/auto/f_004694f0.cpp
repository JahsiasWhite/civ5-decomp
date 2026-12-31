// tbb::concurrent_vector's allocator callback: gets cache-aligned memory for k elements of 128 bytes each.

// src: GUESS (confidence: low) [0x004019a0]
void* Allocate_004094e0(unsigned int uiCount, int iElementSize, int iHint);

namespace tbb {
namespace internal {
// src: LIB
class concurrent_vector_base_v3;
}  // namespace internal
}  // namespace tbb

// src: LIB (TBB concurrent_vector::internal_allocator) [0x004694f0]
void* internal_allocator_004694f0(tbb::internal::concurrent_vector_base_v3&, unsigned int k)
{
    return Allocate_004094e0(k, 128, 0);
}
