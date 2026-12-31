// Passes two different values on to a function.
// src: GUESS (confidence: low) [0x0091f0b0]
int Call_00849050(int iFirst, int iSecond);

// src: GUESS (confidence: low) [0x00849050]
int CallIfDifferent_00849050(int iFirst, int iSecond)
{
    if (iFirst == iSecond)
        return 0;
    return Call_00849050(iFirst, iSecond);
}
