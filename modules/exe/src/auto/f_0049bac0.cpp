// c5d-cflags: -/EHsc -/GL
// Destructor of a network object: leaves the network, then its set and its base part.
// src: GUESS (confidence: low)
struct First_0049cc90 {
  
    // src: GUESS (confidence: low)
    First_0049cc90();
    // src: GUESS (confidence: low) [0x00465de0]
    ~First_0049cc90();
    int m_ai00[9];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Handle_0049cc90 {
  
    // src: GUESS (confidence: low)
    Handle_0049cc90();
    // src: GUESS (confidence: low) [0x00465cd0]
    ~Handle_0049cc90();
    int m_iHandle;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Value_0049cc90 {
  
    // src: GUESS (confidence: low)
    Value_0049cc90();
    // src: GUESS (confidence: low) [0x0049b1e0]
    ~Value_0049cc90();
    int m_ai00[5];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Root_0049cc90 {
  
    // src: GUESS (confidence: low)
    Root_0049cc90();
    // src: GUESS (confidence: low) [0x00493f80]
    ~Root_0049cc90();
    int m_ai00[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Pair_0049cc90 : public Root_0049cc90 {
    Value_0049cc90 m_kFirst;  // src: GUESS (confidence: low)
    Value_0049cc90 m_kSecond;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Last_0049cc90 {
  
    // src: GUESS (confidence: low)
    Last_0049cc90();
    // src: GUESS (confidence: low) [0x0040a5f0]
    ~Last_0049cc90();
    int m_iLast;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Vtbl_0093e4cc
{
public:
    // src: GUESS (confidence: low) [0x0046a430]
    void Quit(int iReason);
};
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
struct Node_0049bac0
{
    Node_0049bac0* m_pLeft;  // src: GUESS (confidence: low)
    Node_0049bac0* m_pParent;  // src: GUESS (confidence: low)
    Node_0049bac0* m_pRight;  // src: GUESS (confidence: low)
};
struct Iterator_0049bac0
{
    __forceinline Iterator_0049bac0(Node_0049bac0* pNode) : m_pNode(pNode) {}

    Node_0049bac0* m_pNode;
};
// The part of a std::set of numbers that letting go of it needs.
// src: GUESS (confidence: low)
class Set_0049bac0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Iterator_0049bac0 begin() { return m_pHead->m_pLeft; }
    __forceinline Iterator_0049bac0 end() { return m_pHead; }
    __forceinline ~Set_0049bac0()
    {
        erase(begin(), end());
        FStringFree(m_pHead);
        m_pHead = 0;
        m_uiSize = 0;
    }
    // src: GUESS (confidence: low) [0x00499c00]
    Iterator_0049bac0 erase(Iterator_0049bac0 itFirst, Iterator_0049bac0 itLast);

    int m_i00;  // src: GUESS (confidence: low)
    Node_0049bac0* m_pHead;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Owner_0049cc90
{
public:
  
    // src: GUESS (confidence: low)
    __forceinline virtual ~Owner_0049cc90() { Close(); }
    // Gives the memory back through the game's plain free hook.
    // src: GUESS (confidence: low)
    __forceinline void operator delete(void* pBlock) { FStringFree(pBlock); }
private:
    // src: GUESS (confidence: low) [0x00465eb0]
    void Close();

    int m_i04;  // src: GUESS (confidence: low)
    First_0049cc90 m_kFirst;  // src: GUESS (confidence: low)
    Handle_0049cc90 m_kHandle;  // src: GUESS (confidence: low)
    Pair_0049cc90 m_kPair;  // src: GUESS (confidence: low)
    Last_0049cc90 m_kLast;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_0049cd90 : public Owner_0049cc90
{
public:
    // src: GUESS (confidence: low) [0x0049bac0]
    virtual ~Object_0049cd90();
private:
    int m_ai64[17];  // src: GUESS (confidence: low)
    Set_0049bac0 m_kItems;  // +0xa8, src: GUESS (confidence: low), src: GUESS (confidence: low)
};
Object_0049cd90::~Object_0049cd90()
{
    ((Vtbl_0093e4cc*)this)->Quit(0);
}
