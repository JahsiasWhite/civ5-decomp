// Notes a piece's new value.
// src: GUESS (confidence: low)
struct Piece_007a6be0
{
    char m_ac00[968];  // src: GUESS (confidence: low)
    int m_iValue;  // src: GUESS (confidence: low)
    char m_ac3cc[412];  // src: GUESS (confidence: low)
    int m_i568;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Owner_007a6be0
{
    char m_ac00[340];  // src: GUESS (confidence: low)
    Piece_007a6be0* m_pkPieces;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_007a6be0
{
public:
    // src: GUESS (confidence: low) [0x007a6be0]
    void SetValue(int iValue);
    // src: GUESS (confidence: low) [0x007a61a0]
    void SetChanged(int iPiece);
private:
    char m_ac00[85440];  // src: GUESS (confidence: low)
    Owner_007a6be0* m_pkOwner;  // src: GUESS (confidence: low)
    char m_ac14dc4[2096];  // src: GUESS (confidence: low)
    int m_iPiece;  // src: GUESS (confidence: low)
};

void Object_007a6be0::SetValue(int iValue)
{
    iValue++;
    if (m_iPiece != -1)
    {
        Piece_007a6be0& kPiece = m_pkOwner->m_pkPieces[m_iPiece];
        if (kPiece.m_iValue != iValue)
        {
            kPiece.m_iValue = iValue;
            SetChanged(m_iPiece);
        }
    }
}
