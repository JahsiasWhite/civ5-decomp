// c5d-cflags: -/O2 -/Ob1 +/Od +/GF +/GS
#include <windows.h>

extern "C" {
// src: LIB
void* __cdecl malloc(unsigned int size);
// src: LIB
int __cdecl atoi(const char* str);
}

// src: GUESS (confidence: low) [0x007f81a0]
void* __stdcall AllocCallback_00892110(unsigned int uiSize);
// src: GUESS (confidence: low) [0x007f81c0]
void __stdcall FreeAndClear_00892130(void** ppBlock);

// These five texts exist a second time next to f_007f8010, so they are named by address.
// "atiadlxx.dll"
// src: GUESS (confidence: medium) [0x009c7880]
extern const char g_szText_009c7880[];
// "atiadlxy.dll"
// src: GUESS (confidence: medium) [0x009c7890]
extern const char g_szText_009c7890[];
// "ADL_Main_Control_Create"
// src: GUESS (confidence: medium) [0x009c78bc]
extern const char g_szText_009c78bc[];
// "ADL_Main_Control_Destroy"
// src: GUESS (confidence: medium) [0x009c78d4]
extern const char g_szText_009c78d4[];
// "ADL_Graphics_Versions_Get"
// src: GUESS (confidence: medium) [0x009c79a8]
extern const char g_szText_009c79a8[];

// src: SDK
struct AdapterInfo
{
    int iSize;
    int iAdapterIndex;
    char strUDID[256];
    int iBusNumber;
    int iDeviceNumber;
    int iFunctionNumber;
    int iVendorID;
    char strAdapterName[256];
    char strDisplayName[256];
    int iPresent;
    int iExist;
    char strDriverPath[256];
    char strDriverPathExt[256];
    char strPNPString[256];
    int iOSDisplayIndex;
};

// src: SDK
struct ADLDisplayID
{
    int iDisplayLogicalIndex;
    int iDisplayPhysicalIndex;
    int iDisplayLogicalAdapterIndex;
    int iDisplayPhysicalAdapterIndex;
};

// src: SDK
struct ADLMode
{
    int iAdapterIndex;
    ADLDisplayID displayID;
    int iXPos;
    int iYPos;
    int iXRes;
    int iYRes;
    int iColourDepth;
    float fRefreshRate;
    int iOrientation;
    int iModeFlag;
    int iModeMask;
    int iModeValue;
};

// src: SDK
struct ADLDisplayTarget
{
    ADLDisplayID displayID;
    int iDisplayMapIndex;
    int iDisplayTargetMask;
    int iDisplayTargetValue;
};

// src: SDK
struct ADLDisplayMap;

// src: SDK
struct ADLSLSGrid
{
    int iAdapterIndex;
    int iSLSGridIndex;
    int iSLSGridRow;
    int iSLSGridColumn;
    int iSLSGridMask;
    int iSLSGridValue;
};

// src: SDK
struct ADLSLSMap
{
    int iAdapterIndex;
    int iSLSMapIndex;
    ADLSLSGrid grid;
    int iSurfaceMapIndex;
    int iOrientation;
    int iNumSLSTarget;
    int iFirstSLSTargetArrayIndex;
    int iNumNativeMode;
    int iFirstNativeModeArrayIndex;
    int iNumBezelMode;
    int iFirstBezelModeArrayIndex;
    int iNumBezelOffset;
    int iFirstBezelOffsetArrayIndex;
    int iSLSMapMask;
    int iSLSMapValue;
};

// src: SDK
struct ADLSLSTarget
{
    int iAdapterIndex;
    int iSLSMapIndex;
    ADLDisplayTarget displayTarget;
    int iSLSGridPositionX;
    int iSLSGridPositionY;
    ADLMode viewSize;
    int iSLSTargetMask;
    int iSLSTargetValue;
};

// src: SDK
struct ADLSLSMode
{
    int iAdapterIndex;
    int iSLSMapIndex;
    int iSLSModeIndex;
    ADLMode displayMode;
    int iSLSNativeModeMask;
    int iSLSNativeModeValue;
};

// src: SDK
struct ADLBezelTransientMode
{
    int iAdapterIndex;
    int iSLSMapIndex;
    int iSLSModeIndex;
    ADLMode displayMode;
    int iNumBezelOffset;
    int iFirstBezelOffsetArrayIndex;
    int iSLSBezelTransientModeMask;
    int iSLSBezelTransientModeValue;
};

// src: SDK
struct ADLSLSOffset
{
    int iAdapterIndex;
    int iSLSMapIndex;
    ADLDisplayID displayID;
    int iBezelModeIndex;
    int iBezelOffsetX;
    int iBezelOffsetY;
    int iDisplayWidth;
    int iDisplayHeight;
    int iBezelOffsetMask;
    int iBezelffsetValue;
};

// src: SDK
struct ADLVersionsInfo
{
    char strDriverVer[256];
    char strCatalystVersion[256];
    char strCatalystWebLink[256];
};

// src: GUESS (confidence: medium)
struct DisplayRect_007f81f0
{
    int iX;       // src: GUESS (confidence: medium)
    int iY;       // src: GUESS (confidence: medium)
    int iWidth;   // src: GUESS (confidence: medium)
    int iHeight;  // src: GUESS (confidence: medium)
};

// One screen of the group.
// src: GUESS (confidence: medium)
struct DisplayInfo_007f81f0
{
    int iGridX;                        // src: GUESS (confidence: medium)
    int iGridY;                        // src: GUESS (confidence: medium)
    DisplayRect_007f81f0 kFull;        // src: GUESS (confidence: medium)
    DisplayRect_007f81f0 kVisible;     // src: GUESS (confidence: medium)
    int bPreferred;                    // src: GUESS (confidence: medium)
};

// The group of screens as a whole.
// src: GUESS (confidence: medium)
struct GroupInfo_007f81f0
{
    int bActive;            // src: GUESS (confidence: medium)
    int iColumns;           // src: GUESS (confidence: medium)
    int iRows;              // src: GUESS (confidence: medium)
    int iWidth;             // src: GUESS (confidence: medium)
    int iHeight;            // src: GUESS (confidence: medium)
    int bBezelCompensated;  // src: GUESS (confidence: medium)
};

// src: SDK
typedef int (*ADL_MAIN_CONTROL_CREATE)(void* (__stdcall* callback)(unsigned int), int iEnumConnectedAdapters);
// src: SDK
typedef int (*ADL_MAIN_CONTROL_DESTROY)();
// src: SDK
typedef int (*ADL_ADAPTER_NUMBEROFADAPTERS_GET)(int* lpNumAdapters);
// src: SDK
typedef int (*ADL_ADAPTER_ADAPTERINFO_GET)(AdapterInfo* lpInfo, int iInputSize);
// src: SDK
typedef int (*ADL_DISPLAY_SLSMAPINDEX_GET)(int iAdapterIndex, int iNumDisplayTarget,
                                           ADLDisplayTarget* lpDisplayTarget, int* lpSLSMapIndex);
// src: SDK
typedef int (*ADL_DISPLAY_SLSMAPCONFIG_GET)(int iAdapterIndex, int iSLSMapIndex, ADLSLSMap* lpSLSMap,
                                            int* lpNumSLSTarget, ADLSLSTarget** lppSLSTarget,
    int* lpNumNativeMode, ADLSLSMode** lppNativeMode, int* lpNumBezelMode, ADLBezelTransientMode** lppBezelMode,
        int* lpNumTransientMode,
    ADLBezelTransientMode** lppTransientMode, int* lpNumSLSOffset, ADLSLSOffset** lppSLSOffset, int iOption);
// src: SDK
typedef int (*ADL_DISPLAY_MODES_GET)(int iAdapterIndex, int iDisplayIndex, int* lpNumModes, ADLMode** lppModes);
// src: SDK
typedef int (*ADL_DISPLAY_DISPLAYMAPCONFIG_GET)(int iAdapterIndex, int* lpNumDisplayMap,
                                                ADLDisplayMap** lppDisplayMap, int* lpNumDisplayTarget,
    ADLDisplayTarget** lppDisplayTarget, int iOptions);
// src: SDK
typedef int (*ADL_GRAPHICS_VERSIONS_GET)(ADLVersionsInfo* lpVersionsInfo);

// Asks AMD's display library how several screens are joined into one large desktop: the
// grid, its resolution, and where each screen (with and without its bezel) lies in it.
// src: GUESS (confidence: medium) [0x007f81f0]
int GetDisplayGroup_007f81f0(int iOSDisplayIndex, GroupInfo_007f81f0* lpGroup, int* lpNumDisplays,
                             DisplayInfo_007f81f0** lppDisplays)
{
    ADL_MAIN_CONTROL_CREATE ADL_Main_Control_Create = 0;
    ADL_MAIN_CONTROL_DESTROY ADL_Main_Control_Destroy = 0;
    ADL_ADAPTER_NUMBEROFADAPTERS_GET ADL_Adapter_NumberOfAdapters_Get = 0;
    ADL_ADAPTER_ADAPTERINFO_GET ADL_Adapter_AdapterInfo_Get = 0;
    ADL_DISPLAY_SLSMAPINDEX_GET ADL_Display_SLSMapIndex_Get = 0;
    ADL_DISPLAY_SLSMAPCONFIG_GET ADL_Display_SLSMapConfig_Get = 0;
    ADL_DISPLAY_MODES_GET ADL_Display_Modes_Get = 0;
    ADL_DISPLAY_DISPLAYMAPCONFIG_GET ADL_Display_DisplayMapConfig_Get = 0;
    ADL_GRAPHICS_VERSIONS_GET ADL_Graphics_Versions_Get = 0;
    int iNumberAdapters = 0;
    int iCurrentAdapter = 0;
    AdapterInfo* lpAdapterInfo = 0;
    int iNumDisplayTarget = 0;
    ADLDisplayTarget* lpDisplayTarget = 0;
    int iNumDisplayMap = 0;
    ADLDisplayMap* lpDisplayMap = 0;
    int iSLSMapIndex = 0;
    int iNumSLSTarget = 0;
    int iCurrentSLSTarget = 0;
    ADLSLSTarget* lpSLSTarget = 0;
    int iNumNativeMode = 0;
    int iCurrentNativeMode = 0;
    ADLSLSMode* lpSLSModes = 0;
    int iNumBezelMode = 0;
    int iCurrentBezelMode = 0;
    ADLBezelTransientMode* lpBezelMode = 0;
    int iNumTransientMode = 0;
    ADLBezelTransientMode* lpTransientMode = 0;
    int iNumSLSOffset = 0;
    int iCurrentSLSOffset = 0;
    ADLSLSOffset* lpSLSOffset = 0;
    int iNumModes = 0;
    ADLMode* lpModes = 0;
    ADLSLSMap SLSMap = {0};
    DisplayInfo_007f81f0* lpThisDisplay = 0;
    int iSucceeded = 1;
    int iThisDisplay = 0;
    int iFoundMaskNow = 0;
    int iModeXRes = 0;
    int iDisplayHeight = 0;
    int iTurned = 0;
    int iMainGridX = 0;
    int iHomeRow = 0;
    int bBezelCompensated = 0;
    int iFound = 0;
    int iNoModesMask = 0;
    HMODULE hInstance;

    if (!lpNumDisplays)
        return 0;
    hInstance = LoadLibraryA(g_szText_009c7880);
    if (!hInstance)
        hInstance = LoadLibraryA(g_szText_009c7890);
    if (!hInstance)
        return 0;
    ADL_Main_Control_Create = (ADL_MAIN_CONTROL_CREATE)GetProcAddress(hInstance, g_szText_009c78bc);
    ADL_Main_Control_Destroy = (ADL_MAIN_CONTROL_DESTROY)GetProcAddress(hInstance, g_szText_009c78d4);
    ADL_Adapter_NumberOfAdapters_Get = (ADL_ADAPTER_NUMBEROFADAPTERS_GET)GetProcAddress(hInstance,
            "ADL_Adapter_NumberOfAdapters_Get");
    ADL_Adapter_AdapterInfo_Get = (ADL_ADAPTER_ADAPTERINFO_GET)GetProcAddress(hInstance, "ADL_Adapter_AdapterInfo_Get");
    ADL_Display_SLSMapIndex_Get = (ADL_DISPLAY_SLSMAPINDEX_GET)GetProcAddress(hInstance, "ADL_Display_SLSMapIndex_Get");
    ADL_Display_SLSMapConfig_Get = (ADL_DISPLAY_SLSMAPCONFIG_GET)GetProcAddress(hInstance,
            "ADL_Display_SLSMapConfig_Get");
    ADL_Display_Modes_Get = (ADL_DISPLAY_MODES_GET)GetProcAddress(hInstance, "ADL_Display_Modes_Get");
    ADL_Display_DisplayMapConfig_Get = (ADL_DISPLAY_DISPLAYMAPCONFIG_GET)GetProcAddress(hInstance,
            "ADL_Display_DisplayMapConfig_Get");
    ADL_Graphics_Versions_Get = (ADL_GRAPHICS_VERSIONS_GET)GetProcAddress(hInstance, g_szText_009c79a8);
    if (!ADL_Main_Control_Create || !ADL_Main_Control_Destroy || !ADL_Adapter_NumberOfAdapters_Get || !ADL_Adapter_AdapterInfo_Get || !ADL_Display_SLSMapIndex_Get || !ADL_Display_SLSMapConfig_Get || !ADL_Display_Modes_Get || !ADL_Display_DisplayMapConfig_Get)
        return 0;
    if (ADL_Main_Control_Create(AllocCallback_00892110, 1))
        return 0;
    if (ADL_Adapter_NumberOfAdapters_Get(&iNumberAdapters))
        return 0;
    if (iNumberAdapters)
    {
        lpAdapterInfo = (AdapterInfo*)malloc(sizeof(AdapterInfo) * iNumberAdapters);
        if (!lpAdapterInfo)
            return 0;
        memset(lpAdapterInfo, 0, sizeof(AdapterInfo) * iNumberAdapters);
        if (ADL_Adapter_AdapterInfo_Get(lpAdapterInfo, sizeof(AdapterInfo) * iNumberAdapters))
            return 0;
    }
    else
    {
        return 0;
    }
    for (iCurrentAdapter = 0; iCurrentAdapter < iNumberAdapters; iCurrentAdapter++)
    {
        if (iOSDisplayIndex != lpAdapterInfo[iCurrentAdapter].iOSDisplayIndex || !lpAdapterInfo[iCurrentAdapter].iPresent || !lpAdapterInfo[iCurrentAdapter].iExist)
            continue;
        if (ADL_Display_DisplayMapConfig_Get(lpAdapterInfo[iCurrentAdapter].iAdapterIndex, &iNumDisplayMap,
                                             &lpDisplayMap, &iNumDisplayTarget, &lpDisplayTarget, 1))
        {
            iSucceeded = 0;
            break;
        }
        if (!lppDisplays)
        {
            *lpNumDisplays = iNumDisplayTarget;
            break;
        }
        if (!lpGroup || !lpNumDisplays || !lppDisplays)
            return 0;
        if (iNumDisplayTarget < 2 || *lpNumDisplays < 2)
            break;
        if (ADL_Display_SLSMapIndex_Get(lpAdapterInfo[iCurrentAdapter].iAdapterIndex, iNumDisplayTarget,
                                        lpDisplayTarget, &iSLSMapIndex))
            break;
        if (ADL_Display_SLSMapConfig_Get(lpAdapterInfo[iCurrentAdapter].iAdapterIndex, iSLSMapIndex, &SLSMap,
                                         &iNumSLSTarget, &lpSLSTarget, &iNumNativeMode, &lpSLSModes, &iNumBezelMode,
                                             &lpBezelMode, &iNumTransientMode, &lpTransientMode, &iNumSLSOffset,
                                                 &lpSLSOffset, 2))
        {
            iSucceeded = 0;
            break;
        }
        if (iNumDisplayTarget != SLSMap.grid.iSLSGridColumn * SLSMap.grid.iSLSGridRow)
        {
            iSucceeded = 0;
            break;
        }
        if (SLSMap.grid.iSLSGridColumn * SLSMap.grid.iSLSGridRow > 4)
        {
            // more than four screens need Catalyst 10.5 or newer
            ADLVersionsInfo kVersions = {0};
            int iMajor = 0;
            int iMinor = 0;

            if (!ADL_Graphics_Versions_Get)
            {
                iSucceeded = 0;
                break;
            }
            if (ADL_Graphics_Versions_Get(&kVersions))
            {
                iSucceeded = 0;
                break;
            }
            iMajor = atoi(kVersions.strCatalystVersion);
            iMinor = atoi(kVersions.strCatalystVersion + 3);
            if (iMajor < 10 || (iMajor == 10 && iMinor < 5))
            {
                iSucceeded = 0;
                break;
            }
        }
        switch (SLSMap.grid.iSLSGridColumn)
        {
        default:
            iMainGridX = 0;
            break;
        case 3:
        case 4:
            iMainGridX = 1;
            break;
        case 5:
        case 6:
            iMainGridX = 2;
            break;
        }
        iHomeRow = SLSMap.grid.iSLSGridRow - 1;
        for (iThisDisplay = 0; iThisDisplay < iNumDisplayTarget; iThisDisplay++)
        {
            int iNativeXRes = 0;  // never used
            int iNativeYRes = 0;  // never used

            FreeAndClear_00892130((void**)&lpModes);
            if (ADL_Display_Modes_Get(lpAdapterInfo[iCurrentAdapter].iAdapterIndex,
                                      lpDisplayTarget[iThisDisplay].displayID.iDisplayLogicalIndex, &iNumModes,
                                          &lpModes))
            {
                iNoModesMask |= 1 << iThisDisplay;
                continue;
            }
            for (iCurrentNativeMode = 0; iCurrentNativeMode < iNumNativeMode; iCurrentNativeMode++)
            {
                if (lpModes->iXRes == lpSLSModes[iCurrentNativeMode].displayMode.iXRes && lpModes->iYRes == lpSLSModes[iCurrentNativeMode].displayMode.iYRes)
                {
                    iFoundMaskNow |= 1 << iThisDisplay;
                    break;
                }
            }
            if (!(iFoundMaskNow & (1 << iThisDisplay)))
            {
                for (iCurrentBezelMode = 0; iCurrentBezelMode < iNumBezelMode; iCurrentBezelMode++)
                {
                    if (lpModes->iXRes == lpBezelMode[iCurrentBezelMode].displayMode.iXRes && lpModes->iYRes == lpBezelMode[iCurrentBezelMode].displayMode.iYRes)
                    {
                        iFoundMaskNow |= 1 << iThisDisplay;
                        bBezelCompensated = 1;
                        break;
                    }
                }
            }
            if (iFoundMaskNow & (1 << iThisDisplay))
            {
                for (iCurrentSLSTarget = 0; iCurrentSLSTarget < iNumSLSTarget; iCurrentSLSTarget++)
                {
                    if (lpDisplayTarget[iThisDisplay].displayID.iDisplayLogicalIndex == lpSLSTarget[iCurrentSLSTarget].displayTarget.displayID.iDisplayLogicalIndex)
                    {
                        iFound = 1;
                        break;
                    }
                }
                if (!iFound)
                {
                    iSucceeded = 0;
                    break;
                }
                iModeXRes = lpModes->iXRes;
                iDisplayHeight = lpModes->iYRes;
                if (lpModes->iOrientation != 0 && lpModes->iOrientation != 180)
                    iTurned = 1;
                lpThisDisplay = *lppDisplays + iThisDisplay;
                lpThisDisplay->iGridX = lpSLSTarget[iCurrentSLSTarget].iSLSGridPositionX;
                lpThisDisplay->iGridY = lpSLSTarget[iCurrentSLSTarget].iSLSGridPositionY;
                if (!iTurned)
                {
                    lpThisDisplay->kFull.iWidth = lpModes->iXRes / SLSMap.grid.iSLSGridColumn;
                    lpThisDisplay->kFull.iHeight = lpModes->iYRes / SLSMap.grid.iSLSGridRow;
                }
                else
                {
                    lpThisDisplay->kFull.iWidth = lpModes->iYRes / SLSMap.grid.iSLSGridColumn;
                    lpThisDisplay->kFull.iHeight = lpModes->iXRes / SLSMap.grid.iSLSGridRow;
                }
                lpThisDisplay->kFull.iX = lpThisDisplay->kFull.iWidth * lpSLSTarget[iCurrentSLSTarget].iSLSGridPositionX;
                lpThisDisplay->kFull.iY = lpThisDisplay->kFull.iHeight * lpSLSTarget[iCurrentSLSTarget].iSLSGridPositionY;
                if (bBezelCompensated == 1)
                {
                    for (iCurrentSLSOffset = 0; iCurrentSLSOffset < iNumSLSOffset; iCurrentSLSOffset++)
                    {
                        if (lpBezelMode[iCurrentBezelMode].iSLSModeIndex == lpSLSOffset[iCurrentSLSOffset].iBezelModeIndex
                            && lpDisplayTarget[iThisDisplay].displayID.iDisplayLogicalIndex == lpSLSOffset[iCurrentSLSOffset].displayID.iDisplayLogicalIndex)
                        {
                            iFound = 1;
                            break;
                        }
                    }
                    if (!iFound)
                    {
                        iSucceeded = 0;
                        break;
                    }
                    lpThisDisplay->kVisible.iWidth = lpSLSOffset[iCurrentSLSOffset].iDisplayWidth;
                    lpThisDisplay->kVisible.iHeight = lpSLSOffset[iCurrentSLSOffset].iDisplayHeight;
                    lpThisDisplay->kVisible.iX = lpSLSOffset[iCurrentSLSOffset].iBezelOffsetX;
                    lpThisDisplay->kVisible.iY = lpSLSOffset[iCurrentSLSOffset].iBezelOffsetY;
                }
                else
                {
                    lpThisDisplay->kVisible = lpThisDisplay->kFull;
                }
                if (iMainGridX == lpSLSTarget[iCurrentSLSTarget].iSLSGridPositionX && iHomeRow == lpSLSTarget[iCurrentSLSTarget].iSLSGridPositionY)
                    lpThisDisplay->bPreferred = 1;
            }
        }
        if (iFoundMaskNow && iSucceeded == 1)
        {
            lpGroup->bActive = 1;
            lpGroup->iColumns = SLSMap.grid.iSLSGridColumn;
            lpGroup->iRows = SLSMap.grid.iSLSGridRow;
            if (!iTurned)
            {
                lpGroup->iWidth = iModeXRes;
                lpGroup->iHeight = iDisplayHeight;
            }
            else
            {
                lpGroup->iWidth = iDisplayHeight;
                lpGroup->iHeight = iModeXRes;
            }
            if (bBezelCompensated == 1)
                lpGroup->bBezelCompensated = 1;
            *lpNumDisplays = iNumDisplayTarget;
        }
        break;
    }
    // screens whose mode could not be read take the size of one that could
    if (iFoundMaskNow && iNoModesMask)
    {
        DisplayInfo_007f81f0* lpKnown = 0;

        for (iThisDisplay = 0; iThisDisplay < iNumDisplayTarget; iThisDisplay++)
        {
            if (!(iNoModesMask & (1 << iThisDisplay)))
            {
                lpKnown = *lppDisplays + iThisDisplay;
                break;
            }
        }
        if (lpThisDisplay)
        {
            for (iThisDisplay = 0; iThisDisplay < iNumDisplayTarget; iThisDisplay++)
            {
                if (iNoModesMask & (1 << iThisDisplay))
                {
                    for (iCurrentSLSTarget = 0; iCurrentSLSTarget < iNumSLSTarget; iCurrentSLSTarget++)
                    {
                        if (lpDisplayTarget[iThisDisplay].displayID.iDisplayLogicalIndex == lpSLSTarget[iCurrentSLSTarget].displayTarget.displayID.iDisplayLogicalIndex)
                        {
                            iFound = 1;
                            break;
                        }
                    }
                    if (!iFound)
                    {
                        iSucceeded = 0;
                        break;
                    }
                    lpThisDisplay = *lppDisplays + iThisDisplay;
                    lpThisDisplay->iGridX = lpSLSTarget[iCurrentSLSTarget].iSLSGridPositionX;
                    lpThisDisplay->iGridY = lpSLSTarget[iCurrentSLSTarget].iSLSGridPositionY;
                    lpThisDisplay->kFull.iWidth = lpKnown->kFull.iWidth;
                    lpThisDisplay->kFull.iHeight = lpKnown->kFull.iHeight;
                    lpThisDisplay->kFull.iX = lpKnown->kFull.iWidth * lpSLSTarget[iCurrentSLSTarget].iSLSGridPositionX;
                    lpThisDisplay->kFull.iY = lpKnown->kFull.iHeight * lpSLSTarget[iCurrentSLSTarget].iSLSGridPositionY;
                    if (bBezelCompensated == 1)
                    {
                        lpThisDisplay->kVisible.iWidth = lpKnown->kVisible.iWidth;
                        lpThisDisplay->kVisible.iHeight = lpKnown->kVisible.iHeight;
                        if (lpSLSTarget[iCurrentSLSTarget].iSLSGridPositionX == 0)
                            lpThisDisplay->kVisible.iX = 0;
                        else if (lpSLSTarget[iCurrentSLSTarget].iSLSGridPositionX == SLSMap.grid.iSLSGridColumn - 1)
                            lpThisDisplay->kVisible.iX = iModeXRes - lpKnown->kVisible.iWidth;
                        else
                            lpThisDisplay->kVisible.iX = lpThisDisplay->kFull.iX + (lpKnown->kFull.iWidth - lpKnown->kVisible.iWidth) / 2;
                        if (lpSLSTarget[iCurrentSLSTarget].iSLSGridPositionY == 0)
                            lpThisDisplay->kVisible.iY = 0;
                        else if (lpSLSTarget[iCurrentSLSTarget].iSLSGridPositionY == SLSMap.grid.iSLSGridRow - 1)
                            lpThisDisplay->kVisible.iY = iDisplayHeight - lpKnown->kVisible.iHeight;
                        else
                            lpThisDisplay->kVisible.iY = lpThisDisplay->kFull.iY + (lpKnown->kFull.iHeight - lpKnown->kVisible.iHeight) / 2;
                    }
                    else
                    {
                        lpThisDisplay->kVisible = lpThisDisplay->kFull;
                    }
                    if (iMainGridX == lpSLSTarget[iCurrentSLSTarget].iSLSGridPositionX && iHomeRow == lpSLSTarget[iCurrentSLSTarget].iSLSGridPositionY)
                        lpThisDisplay->bPreferred = 1;
                }
            }
        }
        else
        {
            iSucceeded = 0;
        }
    }
    FreeAndClear_00892130((void**)&lpModes);
    FreeAndClear_00892130((void**)&lpSLSTarget);
    FreeAndClear_00892130((void**)&lpSLSModes);
    FreeAndClear_00892130((void**)&lpBezelMode);
    FreeAndClear_00892130((void**)&lpTransientMode);
    FreeAndClear_00892130((void**)&lpSLSOffset);
    FreeAndClear_00892130((void**)&lpDisplayMap);
    FreeAndClear_00892130((void**)&lpDisplayTarget);
    FreeAndClear_00892130((void**)&lpAdapterInfo);
    ADL_Main_Control_Destroy();
    FreeLibrary(hInstance);
    if (!iSucceeded)
    {
        if (lpGroup)
            memset(lpGroup, 0, sizeof(lpGroup));
        if (lppDisplays && lpNumDisplays)
            memset(lppDisplays, 0, *lpNumDisplays * sizeof(lppDisplays));
        if (lpNumDisplays)
            *lpNumDisplays = 0;
    }
    return iSucceeded;
}
