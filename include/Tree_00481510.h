#pragma once

// src: GUESS (confidence: low)
struct Node_00481510 {
    Node_00481510* m_pkLeft;  // src: GUESS (confidence: low)
    Node_00481510* m_pkParent;  // src: GUESS (confidence: low)
    Node_00481510* m_pkRight;  // src: GUESS (confidence: low)
    int m_aiC[2];  // src: GUESS (confidence: low)
    char m_cColor;  // src: GUESS (confidence: low)
    char m_cIsNil;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Tree_00481510 {
    // src: GUESS (confidence: medium)
    Tree_00481510()
    {
        m_pkHead = BuyNode();
        m_pkHead->m_cIsNil = 1;
        m_pkHead->m_pkParent = m_pkHead;
        m_pkHead->m_pkLeft = m_pkHead;
        m_pkHead->m_pkRight = m_pkHead;
        m_uiSize = 0;
    }
    // src: GUESS (confidence: low) [0x004824b0]
    static Node_00481510* BuyNode();
    int m_i00;  // src: GUESS (confidence: low)
    Node_00481510* m_pkHead;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
};
