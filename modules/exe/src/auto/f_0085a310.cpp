// Gives the object when it's the one asked for.
// src: GUESS (confidence: low)
class Info_0085a310
{
public:
    // src: GUESS (confidence: low) [0x00480f40]
    bool Equal(const void* pvOther);
};
// src: GUESS (confidence: low)
class Object_0085a310
{
public:
    // src: GUESS (confidence: low)
    virtual Info_0085a310* GetInfo();
    // src: GUESS (confidence: low) [0x0085a310]
    Object_0085a310* Find(const void* pvOther);
};

Object_0085a310* Object_0085a310::Find(const void* pvOther)
{
    return GetInfo()->Equal(pvOther) ? this : 0;
}
