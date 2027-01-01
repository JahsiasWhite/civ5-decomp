#pragma once

// src: GUESS (confidence: low) [0x00915270]
void Report_00915270(int iLevel, int iArea, const char* szFile, int iLine, const char* szFormat, ...);

// src: GUESS (confidence: low)
struct Reader_00904150;
// src: GUESS (confidence: low)
typedef void (*Close_00904150)(Reader_00904150*);
// src: GUESS (confidence: low)
typedef int (*ReadAtMost_00904150)(Reader_00904150*, int, int, void*);
// src: GUESS (confidence: low)
typedef bool (*GetSize_00904150)(Reader_00904150*, int*);
// src: GUESS (confidence: low)
struct Reader_00904150
{
    Close_00904150 m_pfnClose;            // src: GUESS (confidence: low)
    ReadAtMost_00904150 m_pfnReadAtMost;  // src: GUESS (confidence: low)
    GetSize_00904150 m_pfnGetSize;        // src: GUESS (confidence: low)
    // Only the memory reader uses the fields after the three callbacks.
    int m_iMemorySize;                    // src: GUESS (confidence: low)
    const void* m_pMemory;                // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00904150]
bool InitializeReader_00904150(Close_00904150 CloseFileReaderCallback, ReadAtMost_00904150 ReadAtMostCallback,
                               GetSize_00904150 GetReaderSizeCallback, Reader_00904150& Reader);
// src: GUESS (confidence: low) [0x009008b0]
void Close_009008b0(Reader_00904150* pReader);
// src: GUESS (confidence: low) [0x00900910]
int ReadAtMost_00900910(Reader_00904150* pReader, int iAt, int iSize, void* pBuffer);
// src: GUESS (confidence: low) [0x009008d0]
bool GetSize_009008d0(Reader_00904150* pReader, int* piSize);
