// c5d-cflags: -/EHsc -/GL
// A network session takes note of a member that is to be let go.
#include <vector>

// It is in the exe; only its declaration is needed here.
// src: LIB [0x0040e0f0]
template <> void std::vector<int>::_Insert_n(const_iterator itWhere, size_type nCount, const int& value);

// src: GUESS (confidence: low)
class FNetSession_004455a0
{
public:
    // src: GUESS (confidence: low)
    virtual void AddLeaver_00446850(int iMember);

private:
    char m_ac04[0x9c];              // src: GUESS (confidence: low)
    std::vector<int> m_kLeavers;    // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00446850]
void FNetSession_004455a0::AddLeaver_00446850(int iMember)
{
    m_kLeavers.push_back(iMember);
}
