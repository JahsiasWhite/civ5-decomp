// c5d-cflags: -/EHsc -/GL
// The end of the records' bytes. An empty list gets room for a byte first, so that there is a place to give.
#include <vector>

// src: LIB [0x0049a900]
template <> void std::vector<char>::_Insert_n(const_iterator, size_type, const char&);

// src: GUESS (confidence: low)
struct Record_0049b590 { char m_c; };
// src: GUESS (confidence: low)
class Records_0049b590
{
public:
    // src: GUESS (confidence: low) [0x0049b490]
    Record_0049b590* End();
    // src: GUESS (confidence: low)
    __forceinline char* Begin()
    {
        if (m_kBytes.size() == 0)
        {
            m_kBytes.push_back(0);
            m_kBytes.pop_back();
            return &m_kBytes[0];
        }
        return &m_kBytes[0];
    }
    std::vector<char> m_kBytes;  // src: GUESS (confidence: low)
};

Record_0049b590* Records_0049b590::End()
{
    return (Record_0049b590*)(Begin() + m_kBytes.size());
}
