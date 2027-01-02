#pragma once

// src: GUESS (confidence: low)
struct Node_0091f6b0 {
    Node_0091f6b0* m_pkParent;      // src: GUESS (confidence: medium)
    int m_iChildren;                // src: GUESS (confidence: medium)
    Node_0091f6b0** m_ppkChildren;  // src: GUESS (confidence: medium)
    int m_ai0c[3];                  // src: GUESS (confidence: low)
    int m_iType;  // src: GUESS (confidence: low)
    int m_iBlend;  // src: GUESS (confidence: low)

    // src: GUESS (confidence: medium) [0x00915f30]
    void ClearParents();
};
