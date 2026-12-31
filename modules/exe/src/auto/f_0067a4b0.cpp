// Adds an object at a place and makes this one its owner.
// src: GUESS (confidence: low)
class Object_0067a4b0;
// src: GUESS (confidence: low)
struct Child_0067a4b0
{
    char m_ac00[60];  // src: GUESS (confidence: low)
    Object_0067a4b0* m_pkOwner;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_0067a4b0
{
public:
    // src: GUESS (confidence: low) [0x0067a4b0]
    void Add(Child_0067a4b0* pkChild, int iPlace);
    // src: GUESS (confidence: low) [0x0069ec90]
    void DoAdd(Child_0067a4b0* pkChild, int iPlace);
};

void Object_0067a4b0::Add(Child_0067a4b0* pkChild, int iPlace)
{
    DoAdd(pkChild, iPlace);
    pkChild->m_pkOwner = this;
}
