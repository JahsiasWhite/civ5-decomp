#pragma once

// src: GUESS (confidence: low)
struct Entry_00860020
{
    int m_iUnk00;  // src: GUESS (confidence: low)
    int m_iUnk04;  // src: GUESS (confidence: low)
    int m_iEnd;    // src: GUESS (confidence: low)
    int m_iUnk0c;  // src: GUESS (confidence: low)
    int m_iUnk10;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct EntryList_00860020
{
    void PopBack() { --m_iCount; }
    Entry_00860020& Back() { return m_pEntries[m_iCount - 1]; }

    Entry_00860020* m_pEntries;  // src: GUESS (confidence: low)
    int m_iCount;          // src: GUESS (confidence: low)
    int m_iCapacity;       // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Builder_00860020
{
public:
    // src: GUESS (confidence: low) [0x00860020]
    void FinishEntry(int iList);
    // src: GUESS (confidence: medium) [0x008603b0]
    void SetMode(int iMode);
    // src: GUESS (confidence: medium) [0x008602c0]
    void AddEntry(int iList);

private:
    void StartEntry()
    {
        m_iCurrentCount = 0;
        m_iCurrentFirst = m_iUnkbc;
        m_iCurrentSecond = m_iUnkb8;
    }

    int m_iUnk00;               // src: GUESS (confidence: low)
    int m_iUnk04;               // src: GUESS (confidence: low)
    EntryList_00860020* m_pLists;     // src: GUESS (confidence: low)
    char m_pad0c[0xb8 - 0xc];   // src: GUESS (confidence: low)
    int m_iUnkb8;               // src: GUESS (confidence: low)
    int m_iUnkbc;               // src: GUESS (confidence: low)
    int m_aiC0[3];                // src: GUESS (confidence: low)
    int m_iList;                  // src: GUESS (confidence: medium)
    int m_iTexture;               // src: GUESS (confidence: medium)
    int m_iState;                 // src: GUESS (confidence: medium)
    int m_iMode;                  // src: GUESS (confidence: low)
    int m_iCurrentCount;        // src: GUESS (confidence: low)
    int m_iCurrentFirst;        // src: GUESS (confidence: low)
    int m_iCurrentSecond;       // src: GUESS (confidence: low)
    int m_aiStates[8];         // src: GUESS (confidence: medium)
};
