// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE +/GS-
// The notices for the player on the screen: each kind goes into the queue with its text and what it is about.
#include <string.h>

// src: GUESS (confidence: low)
class Game_00672080
{
public:
    virtual void __stdcall V00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall V02();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetActivePlayer();
};
// Holds an object of the game's interface and lets it go at the end.
// src: GUESS (confidence: low)
struct Handle_00672080
{
    // src: GUESS (confidence: low)
    __forceinline ~Handle_00672080()
    {
        if (m_pkObject)
            m_pkObject->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Game_00672080* Detach()
    {
        Game_00672080* pkObject = m_pkObject;
        m_pkObject = 0;
        return pkObject;
    }
    Game_00672080* m_pkObject;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7f30]
Handle_00672080 CreateHandle_00672080();
// src: GUESS (confidence: low)
struct Ids_00493090
{
    int m_iFirst;   // src: GUESS (confidence: low)
    int m_iSecond;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Pair_00493090
{
    int m_iId;     // src: GUESS (confidence: low)
    int m_iCount;  // src: GUESS (confidence: low)
};
// What a notice is about.
// src: GUESS (confidence: low)
struct Record_00493090
{
    // src: GUESS (confidence: low) [0x00493090]
    Record_00493090();

    Ids_00493090 m_kIds;      // src: GUESS (confidence: low)
    Pair_00493090 m_kFirst;   // src: GUESS (confidence: low)
    Pair_00493090 m_kSecond;  // src: GUESS (confidence: low)
    Pair_00493090 m_kThird;   // src: GUESS (confidence: low)
    Pair_00493090 m_kFourth;  // src: GUESS (confidence: low)
    int m_iUnk28;             // src: GUESS (confidence: low)
    int m_iUnk2c;             // src: GUESS (confidence: low)
    int m_iUnk30;             // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct CopyStruct_00490310;
// src: GUESS (confidence: low)
struct MessageRecord_0066f850
{
    // src: GUESS (confidence: low)
    __forceinline MessageRecord_0066f850(const char* szText) : m_serial(0)
    {
        strncpy(m_szText, szText, 0x100);
        m_szText[0xff] = 0;
    }
    // src: GUESS (confidence: low) [0x00671be0]
    long Post(const CopyStruct_00490310* pBody);

    long m_serial;         // src: GUESS (confidence: low)
    char m_szText[0x100];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Notices_00672080
{
public:
    // src: GUESS (confidence: low) [0x00672080]
    long PostGeneral(int iKind, int iPlayer, int iTime, int iFlags,
        const char* szText,
        int iUnused1, int iUnused2, int iUnused3, int iUnused4, int iUnused5, int iUnused6, int iUnused7, int iUnused8);
    // src: GUESS (confidence: low) [0x00672180]
    long PostAboutFirst(int iKind, const Pair_00493090& kFirst, int iPlayer, int iTime, int iFlags,
        const char* szText,
        int iUnused1, int iUnused2, int iUnused3, int iUnused4, int iUnused5, int iUnused6, int iUnused7, int iUnused8);
    // src: GUESS (confidence: low) [0x00672280]
    long PostAboutFourth(int iKind, const Pair_00493090& kFourth, int iPlayer, int iTime, int iFlags,
        const char* szText,
        int iUnused1, int iUnused2, int iUnused3, int iUnused4, int iUnused5, int iUnused6, int iUnused7, int iUnused8);
    // src: GUESS (confidence: low) [0x00672380]
    long PostAboutId(int iKind, int iId, int iPlayer, int iTime, int iFlags,
        const char* szText,
        int iUnused1, int iUnused2, int iUnused3, int iUnused4, int iUnused5, int iUnused6, int iUnused7, int iUnused8);
};

long Notices_00672080::PostGeneral(int iKind, int iPlayer, int, int,
    const char* szText,
    int, int, int, int, int, int, int, int)
{
    if (iPlayer == -1)
        return 0;
    if (szText && *szText)
    {
        Game_00672080* pkGame = CreateHandle_00672080().Detach();
        if (pkGame->GetActivePlayer() == iPlayer)
        {
            MessageRecord_0066f850 kMessage(szText);
            Record_00493090 kAbout;
            if (iKind == -1)
                kAbout.m_iUnk30 |= 2;
            else
                kAbout.m_iUnk28 = iKind;
            const long lSerial = kMessage.Post((const CopyStruct_00490310*)&kAbout);
            pkGame->Release();
            return lSerial;
        }
        pkGame->Release();
        return 0;
    }
    return 0;
}

long Notices_00672080::PostAboutFirst(int iKind, const Pair_00493090& kFirst, int iPlayer, int, int,
    const char* szText,
    int, int, int, int, int, int, int, int)
{
    if (iPlayer == -1)
        return 0;
    if (szText && *szText)
    {
        Game_00672080* pkGame = CreateHandle_00672080().Detach();
        if (pkGame->GetActivePlayer() == iPlayer)
        {
            MessageRecord_0066f850 kMessage(szText);
            Record_00493090 kAbout;
            kAbout.m_iUnk28 = iKind;
            kAbout.m_kFirst = kFirst;
            const long lSerial = kMessage.Post((const CopyStruct_00490310*)&kAbout);
            pkGame->Release();
            return lSerial;
        }
        pkGame->Release();
        return 0;
    }
    return 0;
}

long Notices_00672080::PostAboutFourth(int iKind, const Pair_00493090& kFourth, int iPlayer, int, int,
    const char* szText,
    int, int, int, int, int, int, int, int)
{
    if (iPlayer == -1)
        return 0;
    if (szText && *szText)
    {
        Game_00672080* pkGame = CreateHandle_00672080().Detach();
        if (pkGame->GetActivePlayer() == iPlayer)
        {
            MessageRecord_0066f850 kMessage(szText);
            Record_00493090 kAbout;
            kAbout.m_iUnk28 = iKind;
            kAbout.m_kFourth = kFourth;
            const long lSerial = kMessage.Post((const CopyStruct_00490310*)&kAbout);
            pkGame->Release();
            return lSerial;
        }
        pkGame->Release();
        return 0;
    }
    return 0;
}

long Notices_00672080::PostAboutId(int iKind, int iId, int iPlayer, int, int,
    const char* szText,
    int, int, int, int, int, int, int, int)
{
    if (iPlayer == -1)
        return 0;
    if (szText && *szText)
    {
        Game_00672080* pkGame = CreateHandle_00672080().Detach();
        if (pkGame->GetActivePlayer() == iPlayer)
        {
            MessageRecord_0066f850 kMessage(szText);
            Record_00493090 kAbout;
            kAbout.m_iUnk28 = iKind;
            kAbout.m_kIds.m_iSecond = iId;
            const long lSerial = kMessage.Post((const CopyStruct_00490310*)&kAbout);
            pkGame->Release();
            return lSerial;
        }
        pkGame->Release();
        return 0;
    }
    return 0;
}
