// Passes the arguments on with the last one as an alignment.
// src: GUESS (confidence: low) [0x006cd950]
void Call_006cde20(int iA, int iB, int iC, int iD, int iE, int iFlags);

// src: GUESS (confidence: low) [0x006cde20]
void CallWith_006cde20(int iA, int iB, int iC, int iD, int iE, bool bFlag)
{
    Call_006cde20(iA, iB, iC, iD, iE, bFlag ? 6 : 2);
}
