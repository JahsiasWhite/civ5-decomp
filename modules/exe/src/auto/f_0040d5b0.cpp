// c5d-cflags: -/EHsc +/Oy-   (this area of the exe keeps frame pointers)
// Destructor of a list of strings: destroys the strings and frees their store.
#include <string>
#include <stdlib.h>

// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* p);

// The FireWorks free, inlined here: small-object blocks go back to their allocator, the rest to free().
// src: GUESS (confidence: low)
inline void FireFree_0045dc20(void* p)
{
    if (!TryFreeSmallObject_0045dc20(p))
        free(p);
}

// Strings, as a std::vector holds them. Declared as in f_004b36e0.cpp.
// src: GUESS (confidence: low)
class StringList_004b36e0
{
public:
    // src: GUESS (confidence: low) [0x0040d5b0]
    ~StringList_004b36e0();

    int m_i00;              // src: GUESS (confidence: low)
    std::string* m_pFirst;  // src: GUESS (confidence: low)
    std::string* m_pLast;   // src: GUESS (confidence: low)
    std::string* m_pEnd;    // src: GUESS (confidence: low)
};

StringList_004b36e0::~StringList_004b36e0()
{
    if (m_pFirst != 0)
    {
        std::string* const pLast = m_pLast;
        for (std::string* p = m_pFirst; p != pLast; ++p)
            p->~basic_string();
        FireFree_0045dc20(m_pFirst);
    }
    m_pFirst = 0;
    m_pLast = 0;
    m_pEnd = 0;
}
