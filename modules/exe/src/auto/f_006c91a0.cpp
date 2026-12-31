// c5d-cflags: -/EHsc
// Hands out the one list of its kind, which is made at the first call.

// src: GUESS (confidence: low)
class ListOwner_006c78a0
{
public:
    // src: GUESS (confidence: low) [0x006c78a0]
    ListOwner_006c78a0();
    // src: GUESS (confidence: low) [0x006c78d0]
    virtual ~ListOwner_006c78a0();
    // src: GUESS (confidence: low)
    int m_ai04[3];
};

// src: GUESS (confidence: low) [0x006c91a0]
ListOwner_006c78a0* GetListOwner_006c91a0()
{
    static ListOwner_006c78a0 s_kOwner;
    return &s_kOwner;
}
