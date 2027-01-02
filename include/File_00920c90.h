#pragma once

// What the file says about one of its sections.
// src: GUESS (confidence: medium)
struct Section_00920c90
{
    int m_ai00[3];                  // src: GUESS (confidence: low)
    unsigned int m_uiSize;          // +0x0c, src: GUESS (confidence: medium)
    int m_ai10[4];                  // src: GUESS (confidence: low)
    unsigned int m_uiFixups;        // +0x20, src: GUESS (confidence: medium)
    int m_ai24[2];                  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: medium)
struct Header_00920c90
{
    int m_ai00[3];           // src: GUESS (confidence: low)
    int m_iSectionsOffset;   // +0x0c, from the header's start, src: GUESS (confidence: medium)
    unsigned int m_uiSections;  // +0x10, src: GUESS (confidence: medium)
};
// src: GUESS (confidence: medium)
struct File_00920c90
{
    int m_i00;                    // src: GUESS (confidence: low)
    Header_00920c90* m_pkHeader;  // src: GUESS (confidence: medium)
    int m_i08;                    // src: GUESS (confidence: low)
    int m_iSections;              // src: GUESS (confidence: medium)
    char** m_ppcSections;         // +0x10, src: GUESS (confidence: medium)
    bool* m_pabLoaded;            // +0x14, src: GUESS (confidence: low)
    bool* m_pabUserMemory;        // +0x18, src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium)
static __forceinline Section_00920c90* GetSections_00920c90(Header_00920c90* pkHeader)
{
    return (Section_00920c90*)((char*)pkHeader + pkHeader->m_iSectionsOffset);
}
