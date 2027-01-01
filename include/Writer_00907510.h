#pragma once

#include <windows.h>

// src: GUESS (confidence: low)
struct Writer_00907510;
// src: GUESS (confidence: low)
typedef void (*Function_00907510)(Writer_00907510*);
// src: GUESS (confidence: medium)
typedef int (*Seek_00907510)(Writer_00907510*, int, int);
// src: GUESS (confidence: low)
struct Writer_00907510
{
    Function_00907510 m_pfnDeleteFileWriter;  // src: GUESS (confidence: low)
    Seek_00907510 m_pfnSeekWriter;            // src: GUESS (confidence: low)
    Function_00907510 m_pfnWrite;             // src: GUESS (confidence: low)
    Function_00907510 m_pfnBeginCRC;          // src: GUESS (confidence: low)
    Function_00907510 m_pfnEndCRC;            // src: GUESS (confidence: low)
    bool m_bCRC;                              // src: GUESS (confidence: low)
    int m_iCRC;                               // src: GUESS (confidence: low)
    HANDLE m_hFile;                           // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: low) [0x00903710]
void DeleteFileWriter_00903710(Writer_00907510* pWriter);
// src: GUESS (confidence: low) [0x00903750]
int SeekWriter_00903750(Writer_00907510* pWriter, int iOffset, int iOrigin);
// src: GUESS (confidence: low) [0x00903680]
void Write_00903680(Writer_00907510* pWriter);
// src: GUESS (confidence: low) [0x00903670]
void BeginCRC_00903670(Writer_00907510* pWriter);
// src: GUESS (confidence: low) [0x00903650]
void EndCRC_00903650(Writer_00907510* pWriter);
// src: GUESS (confidence: low) [0x00907510]
bool InitializeWriter_00907510(Function_00907510 pDeleteFileWriter, Seek_00907510 pSeekWriter, Function_00907510 pWrite,
                               Function_00907510 pBeginCRC, Function_00907510 pEndCRC, Writer_00907510& kWriter);
