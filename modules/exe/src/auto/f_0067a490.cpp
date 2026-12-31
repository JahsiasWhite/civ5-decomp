// Adds an object and makes this one its owner.
// src: GUESS (confidence: low)
class Object_0067a490;
// src: GUESS (confidence: low)
struct Child_0067a490
{
    char m_ac00[60];  // src: GUESS (confidence: low)
    Object_0067a490* m_pkOwner;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_0067a490
{
public:
    // src: GUESS (confidence: low) [0x0067a490]
    void Add(Child_0067a490* pkChild);
    // src: GUESS (confidence: low) [0x0069ec30]
    void DoAdd(Child_0067a490* pkChild);
};

void Object_0067a490::Add(Child_0067a490* pkChild)
{
    DoAdd(pkChild);
    pkChild->m_pkOwner = this;
}
