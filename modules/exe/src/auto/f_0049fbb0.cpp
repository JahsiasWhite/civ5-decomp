// Sets the four values the caller asks for to 0; the object itself isn't used.

// src: GUESS (confidence: low)
class Object_0049fb00
{
public:
    // Virtual slot 26.
    // src: GUESS (confidence: low) [0x0049fbb0]
    void GetValues_0049fbb0(int* piFirst, int* piSecond, int* piThird, int* piFourth);
};

void Object_0049fb00::GetValues_0049fbb0(int* piFirst, int* piSecond, int* piThird, int* piFourth)
{
    *piFirst = 0;
    *piSecond = 0;
    *piThird = 0;
    *piFourth = 0;
}
