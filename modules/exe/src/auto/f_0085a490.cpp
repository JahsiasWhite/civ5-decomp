// c5d-cflags: -/EHsc
// Deleting destructor of a class with seven bases and nothing of its own to destroy: every base sets its own
// table of virtual functions again.
// src: GUESS (confidence: low)
class NetEvent_0042afc0
{
public:
    virtual void Unused0();
    __forceinline ~NetEvent_0042afc0() {}
    int m_i04;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class InterfaceA_0048b7f0
{
public:
    virtual void Unused0();
    __forceinline ~InterfaceA_0048b7f0() {}
};
// src: GUESS (confidence: low)
class Object_0084da20
{
public:
    virtual void Unused0();
    __forceinline ~Object_0084da20() {}
};
// src: GUESS (confidence: low)
class Object_00859f90
{
public:
    virtual void Unused0();
    __forceinline ~Object_00859f90() {}
};
// src: GUESS (confidence: low)
class Object_00859d20
{
public:
    virtual void Unused0();
    __forceinline ~Object_00859d20() {}
};
// src: GUESS (confidence: low)
class Object_00859d40
{
public:
    virtual void Unused0();
    __forceinline ~Object_00859d40() {}
};
// src: GUESS (confidence: low)
class Object_00859f70
{
public:
    virtual void Unused0();
    __forceinline ~Object_00859f70() {}
};
// src: LIB [0x0045e060]
void FStringFree(void* pMemory);
// src: GUESS (confidence: low)
class Object_0085a490 : public NetEvent_0042afc0,
    public InterfaceA_0048b7f0,
    public Object_0084da20,
    public Object_00859f90,
    public Object_00859d20,
    public Object_00859d40,
    public Object_00859f70
{
public:
    __forceinline ~Object_0085a490() {}
    // src: GUESS (confidence: low) [0x0085a490]
    void* DeletingDestructor(unsigned int uiFlags);
};

void* Object_0085a490::DeletingDestructor(unsigned int uiFlags)
{
    this->~Object_0085a490();
    if (uiFlags & 1)
        FStringFree(this);
    return this;
}
