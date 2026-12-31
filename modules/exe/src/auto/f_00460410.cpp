// c5d-cflags: -/EHsc
// c5d-review: __declspec(noalias) on NextScaled tells the compiler what the original's link-time code generation saw in its
// body: it writes nothing but the generator. NextScaled goes by a name of this file's own, as in the other callers of it,
// because a call to f_004603a0.cpp's own function would give that one an aligned stack frame, which the original's hasn't.
// Undoes the scrambling of a text that ends with the mark for it (character 0x7f): takes the mark off and turns every
// printable character back by a random step. The random numbers start from the text's length.

// The random numbers of f_004603a0.cpp.
// src: GUESS (confidence: low)
struct Random_00460410
{
    // src: GUESS (confidence: low)
    __forceinline Random_00460410(unsigned int uiSeed) : m_uiModulus(4294954991u), m_dScale(1.0 / 4294954991.0)
    {
        SetSeed(uiSeed);
    }
    // src: GUESS (confidence: low)
    __forceinline void SetSeed(unsigned int uiSeed)
    {
        m_uiSeed = uiSeed;
        m_uiCalls = 0;
        m_uiFirstSeed = uiSeed;
    }
    // src: GUESS (confidence: low) [0x004603a0]
    __declspec(noalias) unsigned int NextScaled(unsigned int uiMax);

    unsigned int m_uiSeed;       // src: GUESS (confidence: low)
    unsigned int m_uiCalls;      // src: GUESS (confidence: low)
    unsigned int m_uiFirstSeed;  // src: GUESS (confidence: low)
    unsigned int m_uiModulus;    // src: GUESS (confidence: low)
    double m_dScale;             // src: GUESS (confidence: low)
};

// The string class as the caller's file (f_0046af00.cpp) names it.
// src: GUESS (confidence: low)
class String_0046af00;

// FireWorks' narrow string (FString.h), under the name of f_0045f480.cpp; only what this file needs.
// src: SDK (FString.h)
class String_0045f480
{
public:
    // src: SDK (FString.h)
    int GetLength() const { return ((const FStringAData*)m_pszString - 1)->m_iDataLength; }
    // src: SDK (FString.h)
    char GetAt(int iIndex) const { return m_pszString[iIndex]; }
    // src: GUESS (confidence: low)
    char GetLast() const { return GetLength() ? GetAt(GetLength() - 1) : 0; }
    // src: SDK (FString.h)
    char& operator[](int iIndex) { return m_pszString[iIndex]; }
    // src: SDK (FString.h) [0x0045f410]
    int Delete(int iIndex, int iCount);

private:
    // src: SDK (FString.h)
    struct FStringAData
    {
        int m_iAllocLength;        // src: SDK (FString.h)
        int m_iDataLength;         // src: SDK (FString.h)
        unsigned short m_bLocked;  // src: SDK (FString.h)
        unsigned short m_bFixed;   // src: SDK (FString.h)
    };

    // src: SDK (FString.h)
    char* m_pszString;
};

// How many printable characters there are.
// src: GUESS (confidence: medium) [0x00b48820]
extern int g_iPrintable_00460410;

// src: GUESS (confidence: medium) [0x00460410]
void __stdcall Unscramble_00460410(String_0046af00* pkScrambled)
{
    String_0045f480* pkText = (String_0045f480*)pkScrambled;
    int iLength = pkText->GetLength();
    if (iLength != 0 && pkText->GetLast() == 0x7f)
    {
        --iLength;
        pkText->Delete(iLength, 1);
        Random_00460410 kRandom(iLength + 1234);
        for (int i = 0; i < iLength; ++i)
        {
            int iChar = (*pkText)[i];
            char* pcText = &(*pkText)[i];
            if (iChar >= 0x20 && iChar <= 0x7e)
            {
                iChar -= kRandom.NextScaled(g_iPrintable_00460410);
                if (iChar < 0x20)
                    iChar += g_iPrintable_00460410;
                *pcText = (char)iChar;
            }
        }
    }
}
