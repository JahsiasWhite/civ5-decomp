// Whether the given entry is one of the object's.
// src: GUESS (confidence: low)
struct Entry_004701d0
{
    char m_ac00[12];  // src: GUESS (confidence: low)
    int m_iOwner;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_004701d0
{
public:
    // src: GUESS (confidence: low) [0x004701d0]
    int IsOwn(const Entry_004701d0* pkEntry);
private:
    char m_ac00[4];  // src: GUESS (confidence: low)
    int m_iOwner;  // src: GUESS (confidence: low)
};

int Object_004701d0::IsOwn(const Entry_004701d0* pkEntry)
{
    return m_iOwner == -1 || pkEntry->m_iOwner == m_iOwner;
}
