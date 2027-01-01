#pragma once

#include "Buildings_005fcd90.h"
#include "Host_0052e4a0.h"
#include "MarkerList_005fe810.h"

// src: GUESS (confidence: low)
struct Region_005fe810
{
    // src: GUESS (confidence: low)
    struct Point
    {
        // src: GUESS (confidence: low)
        Point() : x(0), y(0) {}

        short x;  // src: GUESS (confidence: low)
        short y;  // src: GUESS (confidence: low)
    };

    // src: GUESS (confidence: low)
    struct Slot
    {
        // src: GUESS (confidence: low)
        Slot() : m_iId(-1) {}

        int m_iId;    // src: GUESS (confidence: low)
        Point m_kAt;  // src: GUESS (confidence: low)
    };

    // src: GUESS (confidence: low)
    struct City
    {
        // src: GUESS (confidence: low)
        City() : m_iId(-1) {}

        int m_iId;                          // src: GUESS (confidence: low)
        Buildings_005fcd90 m_kBuildings;    // src: GUESS (confidence: low)
    };

    // src: GUESS (confidence: low)
    struct Flags
    {
        char m_acValues[7];  // src: GUESS (confidence: low)
    };

    // src: GUESS (confidence: low) [0x005fcd90]
    Region_005fe810(MarkerPool_005fe810* pkPool);

    MarkerList_005fe810 m_kMarkers;  // src: GUESS (confidence: low)
    char m_ac010[0x14];              // src: GUESS (confidence: low)
    int m_i24;                       // src: GUESS (confidence: low)
    int m_i28;                       // src: GUESS (confidence: low)
    Point m_kAt;                     // src: GUESS (confidence: low)
    unsigned char m_uc30;            // src: GUESS (confidence: low)
    City m_kCity;                    // src: GUESS (confidence: low)
    char m_ac4e4[0x46];              // src: GUESS (confidence: low)
    Flags m_kFlags;                  // src: GUESS (confidence: low)
    char m_c531;                     // src: GUESS (confidence: low)
    unsigned char m_ucLevel;         // src: GUESS (confidence: low)
    unsigned int m_uiState : 2;      // src: GUESS (confidence: low)
    int m_i538;                      // src: GUESS (confidence: low)
    Slot m_akSlots[2];               // src: GUESS (confidence: low)
    char m_ac54c[0x14];              // src: GUESS (confidence: low)
    Slot m_kThird;                   // src: GUESS (confidence: low)
    char m_ac568[0x24];              // src: GUESS (confidence: low)
    int m_i58c;                      // src: GUESS (confidence: low)
    Host_0052e4a0 m_kHost;           // src: GUESS (confidence: low)
    char m_ac696[0x42];              // src: GUESS (confidence: low)
    int m_i6d8;                      // src: GUESS (confidence: low)
    int m_i6dc;                      // src: GUESS (confidence: low)
    int m_i6e0;                      // src: GUESS (confidence: low)
    int m_i6e4;                      // src: GUESS (confidence: low)
    int m_ai6e8[2];                  // src: GUESS (confidence: low)
    int m_i6f0;                      // src: GUESS (confidence: low)
};
