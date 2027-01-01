// c5d-review: Reset uses the same release store as Start to clear the flag shared with the file notification callback.
#include "FileWatch_0067a690.h"

// src: GUESS (confidence: high) [0x00795040]
void FileWatch_0067a690::Reset()
{
    m_bChanged = false;
    WIN32_FILE_ATTRIBUTE_DATA kData;
    if (GetFileAttributesExW(m_kPath.c_str(), GetFileExInfoStandard, &kData))
        m_ftLastWrite = kData.ftLastWriteTime;
}
