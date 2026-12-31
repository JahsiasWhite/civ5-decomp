// Moves the object from its owner to another.
// src: GUESS (confidence: low)
class Object_0069dbf0;
// src: GUESS (confidence: low)
class Owner_0069dbf0
{
public:
    // src: GUESS (confidence: low)
    virtual void Slot00();
    // src: GUESS (confidence: low)
    virtual void Slot01();
    // src: GUESS (confidence: low)
    virtual void Slot02();
    // src: GUESS (confidence: low)
    virtual void Slot03();
    // src: GUESS (confidence: low)
    virtual void Slot04();
    // src: GUESS (confidence: low)
    virtual void Slot05();
    // src: GUESS (confidence: low)
    virtual void Slot06();
    // src: GUESS (confidence: low)
    virtual void Slot07();
    // src: GUESS (confidence: low)
    virtual void Slot08();
    // src: GUESS (confidence: low)
    virtual void Slot09();
    // src: GUESS (confidence: low)
    virtual void Slot10();
    // src: GUESS (confidence: low)
    virtual void Slot11();
    // src: GUESS (confidence: low)
    virtual void Slot12();
    // src: GUESS (confidence: low)
    virtual void Slot13();
    // src: GUESS (confidence: low)
    virtual void Add(Object_0069dbf0* pkObject);
    // src: GUESS (confidence: low) [0x0069b920]
    void Remove(Object_0069dbf0* pkObject);
};
// src: GUESS (confidence: low)
class Object_0069dbf0
{
public:
    // src: GUESS (confidence: low) [0x0069dbf0]
    void SetOwner(Owner_0069dbf0* pkOwner);
private:
    char m_ac00[56];  // src: GUESS (confidence: low)
    Owner_0069dbf0* m_pkOwner;  // src: GUESS (confidence: low)
};

void Object_0069dbf0::SetOwner(Owner_0069dbf0* pkOwner)
{
    if (pkOwner)
    {
        if (m_pkOwner)
            m_pkOwner->Remove(this);
        pkOwner->Add(this);
    }
}
