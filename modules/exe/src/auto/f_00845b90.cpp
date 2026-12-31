// Deletes an object and forgets it.
// src: GUESS (confidence: low)
class Object_00845b90
{
public:
    // src: GUESS (confidence: low)
    virtual void Slot00();
    // src: GUESS (confidence: low)
    virtual void Slot01();
    // src: GUESS (confidence: low)
    virtual void Delete(int iFlag);
};

// src: GUESS (confidence: low) [0x00845b90]
void __stdcall Delete_00845b90(Object_00845b90** ppkObject)
{
    if (*ppkObject)
        (*ppkObject)->Delete(1);
    *ppkObject = 0;
}
