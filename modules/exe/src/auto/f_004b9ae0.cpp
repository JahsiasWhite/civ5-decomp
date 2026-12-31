// Deleting destructors of classes that have nothing to destroy. The destructor itself is inlined: it only sets
// the table of virtual functions again.

// src: LIB [0x0045e060]
void FStringFree(void* pMemory);

#define DELETING_DESTRUCTOR(CLASS)                          \
    class CLASS                                             \
    {                                                       \
    public:                                                 \
        virtual void Unused0();                             \
        ~CLASS() {}                                         \
        void* DeletingDestructor(unsigned int uiFlags);     \
    };                                                      \
    void* CLASS::DeletingDestructor(unsigned int uiFlags)   \
    {                                                       \
        this->~CLASS();                                     \
        if (uiFlags & 1)                                    \
            FStringFree(this);                              \
        return this;                                        \
    }

DELETING_DESTRUCTOR(Object_004b9ae0)
DELETING_DESTRUCTOR(Object_005b0080)
DELETING_DESTRUCTOR(Object_005d5d10)
DELETING_DESTRUCTOR(Object_00666340)
DELETING_DESTRUCTOR(Object_00674730)
DELETING_DESTRUCTOR(Object_0067ada0)
DELETING_DESTRUCTOR(Object_0067c9c0)
DELETING_DESTRUCTOR(Object_006c6ed0)
DELETING_DESTRUCTOR(Object_007953c0)
DELETING_DESTRUCTOR(Object_007ba8f0)
DELETING_DESTRUCTOR(Object_007c2cf0)
DELETING_DESTRUCTOR(Object_007da730)
DELETING_DESTRUCTOR(Object_007da770)
DELETING_DESTRUCTOR(Object_008415b0)
DELETING_DESTRUCTOR(Object_0084ccc0)
DELETING_DESTRUCTOR(Object_0084d1c0)
DELETING_DESTRUCTOR(Object_0084da20)
DELETING_DESTRUCTOR(Object_00859d00)
DELETING_DESTRUCTOR(Object_00859d20)
DELETING_DESTRUCTOR(Object_00859d40)
DELETING_DESTRUCTOR(Object_00859f70)
DELETING_DESTRUCTOR(Object_00859f90)
DELETING_DESTRUCTOR(Object_00860a40)
DELETING_DESTRUCTOR(Object_00864800)
DELETING_DESTRUCTOR(Object_00864b50)
DELETING_DESTRUCTOR(Object_0087c010)
