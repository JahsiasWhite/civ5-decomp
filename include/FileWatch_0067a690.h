#pragma once

#include "Path_004b2050.h"

#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#ifndef _WIN32_WINNT
#define _WIN32_WINNT 0x0500
#endif
#include <windows.h>
#include <intrin.h>

#pragma intrinsic(_ReadWriteBarrier)

// A flag that threads share, with what this file needs of TBB's atomic<bool>: a store is never moved ahead of the ones before it.
// src: GUESS (confidence: medium)
class AtomicBool_00795120
{
public:
    // src: GUESS (confidence: medium)
    bool operator=(bool bValue)
    {
        _ReadWriteBarrier();
        m_bValue = bValue;
        return bValue;
    }

private:
    volatile bool m_bValue;  // src: GUESS (confidence: medium)
};
// Watches one file. The wait's callback runs on a thread of the system's pool and sets the flag there.
// src: GUESS (confidence: low)
class FileWatch_0067a690
{
public:
    // src: GUESS (confidence: low) [0x00795120]
    bool Start(const Path_004b2050& kPath, unsigned int uiFilter);
    // src: GUESS (confidence: high) [0x00795040]
    void Reset();
private:
    // src: GUESS (confidence: low)
    __forceinline void Stop()
    {
        HANDLE& hWait = m_hWait;
        if (hWait != INVALID_HANDLE_VALUE)
            UnregisterWait(hWait);
        if (m_hChange != INVALID_HANDLE_VALUE)
            FindCloseChangeNotification(m_hChange);
    }

    HANDLE m_hChange;        // +0x000, src: GUESS (confidence: low)
    HANDLE m_hWait;          // +0x004, src: GUESS (confidence: low)
    AtomicBool_00795120 m_bChanged;  // +0x008, src: GUESS (confidence: medium)
    Path_004b2050 m_kPath;   // +0x00c, src: GUESS (confidence: low)
    FILETIME m_ftLastWrite;  // +0x224, src: GUESS (confidence: low)
};
