// c5d-cflags: -/EHsc +/GS- -/arch:SSE2 +/arch:SSE
// What the interface does when the game tells it that something changed: messages to the graphics side, warnings to the
// players, the unit that is selected, and starting a saved game.
#include <algorithm>
#include <list>
#include <string>
#include <string.h>
#include <vector>
#include "FCriticalSection.h"
#include "FrameAllocator_004c4620.h"
#include "MessageHandlers.h"
#include "Localization/String.h"

namespace Localization
{
// src: SDK
CVLOCALIZATION_API String Lookup(const char* szTag);
}

// src: GUESS (confidence: low)
class Player_0066fc60
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Func000();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func008();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func00c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func010();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func014();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func018();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func01c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func020();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func024();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func028();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func02c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func030();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func034();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func038();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func03c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func040();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func044();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func048();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func04c();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsAlive();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func054();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func058();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func05c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func060();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func064();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func068();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func06c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func070();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func074();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func078();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func07c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func080();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func084();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func088();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetCities();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func090();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func094();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func098();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func09c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0a0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0a4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0a8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0ac();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0b0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0b4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0b8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0bc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0c0();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetGold();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetIncome();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0cc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0d0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0d4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0d8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0dc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0e0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0e4();
    // src: GUESS (confidence: low)
    virtual int __stdcall AddNotification(unsigned int uiKind, const char* szText, const char* szSummary, int iX,
                                          int iY, int iData, int iExtra);
};
// src: GUESS (confidence: low)
class Game_0066b060
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Func000();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func008();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetActivePlayer();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func010();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func014();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func018();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func01c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func020();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func024();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func028();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func02c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func030();
    // src: GUESS (confidence: low)
    virtual void __stdcall OnTurnEnd();
    // src: GUESS (confidence: low)
    virtual void __stdcall OnTurnStart();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func03c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func040();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func044();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func048();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func04c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func050();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func054();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetPhase();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func05c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func060();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func064();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func068();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func06c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func070();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func074();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func078();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func07c();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetWinner();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func084();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetVictory();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func08c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func090();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func094();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func098();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func09c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0a0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0a4();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsOver();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0ac();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0b0();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsRunning();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0b8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0bc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0c0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0c4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0c8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0cc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0d0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0d4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0d8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0dc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0e0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0e4();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsReady();
};
// src: GUESS (confidence: low)
class PreGame_0066cc90
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Func000();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func008();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func00c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func010();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func014();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func018();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func01c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func020();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func024();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func028();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func02c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func030();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func034();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func038();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func03c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func040();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func044();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func048();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func04c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func050();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func054();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func058();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func05c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func060();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func064();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func068();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func06c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func070();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func074();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func078();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func07c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func080();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func084();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func088();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func08c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func090();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func094();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func098();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func09c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0a0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0a4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0a8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0ac();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0b0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0b4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0b8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0bc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0c0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0c4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0c8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0cc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0d0();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsHotSeat();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0d8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0dc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0e0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0e4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0e8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0ec();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0f0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0f4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0f8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0fc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func100();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func104();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func108();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func10c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func110();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func114();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func118();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func11c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func120();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func124();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func128();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func12c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func130();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func134();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func138();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func13c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func140();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func144();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func148();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func14c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func150();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func154();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func158();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func15c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func160();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func164();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func168();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func16c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func170();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func174();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func178();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func17c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func180();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func184();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func188();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func18c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func190();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func194();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func198();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func19c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func1a0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func1a4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func1a8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func1ac();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func1b0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func1b4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func1b8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func1bc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func1c0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func1c4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func1c8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func1cc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func1d0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func1d4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func1d8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func1dc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func1e0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func1e4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func1e8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func1ec();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func1f0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func1f4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func1f8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func1fc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func200();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func204();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func208();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func20c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func210();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func214();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func218();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func21c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func220();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func224();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func228();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func22c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func230();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func234();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func238();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func23c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func240();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func244();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func248();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func24c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func250();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func254();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetTransfer(bool bOn);
    // src: GUESS (confidence: low)
    virtual void __stdcall SetLoading(bool bOn);
    // src: GUESS (confidence: low)
    virtual void __stdcall SetFile(const std::string& strFile);
};
// src: GUESS (confidence: low)
class Map_0066b640
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Func000();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func008();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func00c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Update();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func014();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func018();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func01c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func020();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetPlot(int iX, int iY);
};
// src: GUESS (confidence: low)
class Victory_00671550
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Func000();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual const char* __stdcall GetType();
};
// src: GUESS (confidence: low)
class Civilization_00669c80
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Func000();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func008();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func00c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func010();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func014();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func018();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func01c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func020();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func024();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func028();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func02c();
    // src: GUESS (confidence: low)
    virtual const char* __stdcall GetSpeech();
};
// src: GUESS (confidence: low)
class Info_00669c80
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Func000();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func008();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func00c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func010();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func014();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func018();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func01c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func020();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func024();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func028();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func02c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func030();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func034();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func038();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func03c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func040();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func044();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func048();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func04c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func050();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func054();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func058();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func05c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func060();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func064();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func068();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func06c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func070();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func074();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func078();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func07c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func080();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func084();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func088();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func08c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func090();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func094();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func098();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func09c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0a0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0a4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0a8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0ac();
    // src: GUESS (confidence: low)
    virtual Civilization_00669c80* __stdcall GetCivilization(int iCivilization);
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0b4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0b8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0bc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0c0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0c4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0c8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0cc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0d0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0d4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0d8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0dc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0e0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0e4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0e8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0ec();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0f0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0f4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0f8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func0fc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func100();
    // src: GUESS (confidence: low)
    virtual Victory_00671550* __stdcall GetVictory(int iVictory);
    // src: GUESS (confidence: low)
    virtual int __stdcall GetText(char* szText, int iSize, const char* szTag, int iUnused);
    // src: GUESS (confidence: low)
    virtual void __stdcall Func10c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func110();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func114();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func118();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func11c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func120();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func124();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func128();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetDeficitLimit();
};
// src: GUESS (confidence: low)
class Plot_0066adf0
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Func000();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func008();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func00c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func010();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func014();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func018();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func01c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func020();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func024();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func028();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func02c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func030();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func034();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func038();
    // src: GUESS (confidence: low)
    virtual void __stdcall GetPosition(int* piX, int* piY);
};
// src: GUESS (confidence: low)
class Unit_0066fed0
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Func000();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func008();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func00c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func010();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func014();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func018();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func01c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func020();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func024();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func028();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func02c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func030();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func034();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func038();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func03c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func040();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func044();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func048();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func04c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func050();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func054();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func058();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func05c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func060();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func064();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func068();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func06c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func070();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func074();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func078();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func07c();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsBusy();
};
// src: GUESS (confidence: low)
class Selection_00671f70
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Func000();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetPlayer();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetId();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func010();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func014();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsValid();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func01c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func020();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func024();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func028();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func02c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func030();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func034();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func038();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func03c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func040();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func044();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func048();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func04c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func050();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func054();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func058();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetX();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetY();
};
// src: GUESS (confidence: low)
struct IdPair_00668f20
{
    int m_a;  // src: GUESS (confidence: low)
    int m_b;  // src: GUESS (confidence: low)

    // src: GUESS (confidence: low)
    __forceinline bool operator==(const IdPair_00668f20& o) const { return m_a == o.m_a && m_b == o.m_b; }
};
// src: GUESS (confidence: low)
class Item_0066cbc0
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Func000();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func008();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func00c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func010();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func014();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func018();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func01c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func020();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func024();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func028();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func02c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func030();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func034();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func038();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func03c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func040();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func044();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func048();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func04c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func050();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func054();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func058();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func05c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func060();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func064();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func068();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func06c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func070();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func074();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func078();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func07c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func080();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func084();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func088();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func08c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Func090();
    // src: GUESS (confidence: low)
    virtual void __stdcall GetId(IdPair_00668f20* pkId);
};
// src: GUESS (confidence: low)
struct Handle_0042c640
{
    // src: GUESS (confidence: low)
    Handle_0042c640(Handle_0042c640& kOther) : m_pk(kOther.m_pk) { kOther.m_pk = 0; }
    // src: GUESS (confidence: low)
    ~Handle_0042c640()
    {
        if (m_pk)
            m_pk->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Game_0066b060* Detach()
    {
        Game_0066b060* pk = m_pk;
        m_pk = 0;
        return pk;
    }
    // src: GUESS (confidence: low)
    __forceinline Game_0066b060* operator->() const { return m_pk; }
    Game_0066b060* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Handle_0040c140
{
    // src: GUESS (confidence: low)
    Handle_0040c140(Handle_0040c140& kOther) : m_pk(kOther.m_pk) { kOther.m_pk = 0; }
    // src: GUESS (confidence: low)
    ~Handle_0040c140()
    {
        if (m_pk)
            m_pk->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Player_0066fc60* Detach()
    {
        Player_0066fc60* pk = m_pk;
        m_pk = 0;
        return pk;
    }
    // src: GUESS (confidence: low)
    __forceinline Player_0066fc60* operator->() const { return m_pk; }
    Player_0066fc60* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Handle_004455d0
{
    // src: GUESS (confidence: low)
    Handle_004455d0(Handle_004455d0& kOther) : m_pk(kOther.m_pk) { kOther.m_pk = 0; }
    // src: GUESS (confidence: low)
    ~Handle_004455d0()
    {
        if (m_pk)
            m_pk->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline PreGame_0066cc90* Detach()
    {
        PreGame_0066cc90* pk = m_pk;
        m_pk = 0;
        return pk;
    }
    // src: GUESS (confidence: low)
    __forceinline PreGame_0066cc90* operator->() const { return m_pk; }
    PreGame_0066cc90* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct OwnedHandle_005d1de0
{
    // src: GUESS (confidence: low)
    OwnedHandle_005d1de0(OwnedHandle_005d1de0& kOther) : m_pk(kOther.m_pk) { kOther.m_pk = 0; }
    // src: GUESS (confidence: low)
    ~OwnedHandle_005d1de0()
    {
        if (m_pk)
            m_pk->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Map_0066b640* Detach()
    {
        Map_0066b640* pk = m_pk;
        m_pk = 0;
        return pk;
    }
    // src: GUESS (confidence: low)
    __forceinline Map_0066b640* operator->() const { return m_pk; }
    Map_0066b640* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct OwnedUnkHandle_0066a390
{
    // src: GUESS (confidence: low)
    OwnedUnkHandle_0066a390(OwnedUnkHandle_0066a390& kOther) : m_pk(kOther.m_pk) { kOther.m_pk = 0; }
    // src: GUESS (confidence: low)
    ~OwnedUnkHandle_0066a390()
    {
        if (m_pk)
            m_pk->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Info_00669c80* Detach()
    {
        Info_00669c80* pk = m_pk;
        m_pk = 0;
        return pk;
    }
    // src: GUESS (confidence: low)
    __forceinline Info_00669c80* operator->() const { return m_pk; }
    Info_00669c80* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7f30]
Handle_0042c640 CreateHandle_0042c640();
// src: GUESS (confidence: low) [0x006c7fd0]
Handle_0040c140 CreateHandle_0040c140(int iPlayer);
// src: GUESS (confidence: low) [0x006c7ec0]
Handle_004455d0 CreateHandle_004455d0();
// src: GUESS (confidence: low) [0x006c7f60]
OwnedHandle_005d1de0 CreateHandle_005d1de0();
// src: GUESS (confidence: low) [0x006c7ea0]
OwnedUnkHandle_0066a390 MakeHandle_0066a390();

// src: GUESS (confidence: low) [0x00668c70]
void Trace_00668c70();
// src: GUESS (confidence: low) [0x00668cc0]
void Trace_00668cc0();
// src: GUESS (confidence: low) [0x006c8560]
void ResetGame_006c8560();
// src: GUESS (confidence: low) [0x0085b020]
void DefaultFunc_0085b020();
// src: GUESS (confidence: low) [0x007d12b0]
void UpdateRef_00769fb0(bool bOn);

// src: GUESS (confidence: low)
struct FrameSlot_0067fb70
{
    FrameAllocator_004c4620 m_alloc;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    char m_pad[0x800180 - sizeof(FrameAllocator_004c4620)];
};
// src: GUESS (confidence: low) [0x01894600]
extern FrameSlot_0067fb70 g_frameSlots_01894600[];

// src: GUESS (confidence: low)
struct HexVector_004c0190
{
    // src: GUESS (confidence: low)
    __forceinline HexVector_004c0190() {}
    // src: GUESS (confidence: low)
    __forceinline HexVector_004c0190(int iX, int iY) : x(iX), y(iY), z(-(iX + iY)) {}
    // src: GUESS (confidence: low)
    __forceinline HexVector_004c0190(const HexVector_004c0190& o) : x(o.x), y(o.y), z(o.z) {}
    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
    int z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct HexMatrix_004c0190
{
    // src: GUESS (confidence: low) [0x004c0190]
    HexVector_004c0190 Transform(const HexVector_004c0190& v) const;
    int m[4][4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct MapGrid_004b68e0
{
    // src: GUESS (confidence: low) [0x004c03f0]
    HexVector_004c0190 ToHex(int x, int y) const;
};
// src: GUESS (confidence: low) [0x00c166e0]
extern MapGrid_004b68e0 g_kHexGrid_00c166e0;
// src: GUESS (confidence: low) [0x00c16720]
extern HexMatrix_004c0190 g_kFromGrid_00c16720;

// The part of a message that says what it is about.
// src: GUESS (confidence: low)
struct CopyStruct_00490310
{
    // src: GUESS (confidence: low)
    __forceinline CopyStruct_00490310()
        : m_00(-1), m_04(-1), m_10(-1), m_14(0), m_18(-1), m_1c(0), m_20(-1), m_24(0), m_28(0), m_2c(0)
    {
    }
    int m_00;  // src: GUESS (confidence: low)
    int m_04;  // src: GUESS (confidence: low)
    int m_08;  // src: GUESS (confidence: low)
    int m_0c;  // src: GUESS (confidence: low)
    int m_10;  // src: GUESS (confidence: low)
    int m_14;  // src: GUESS (confidence: low)
    int m_18;  // src: GUESS (confidence: low)
    int m_1c;  // src: GUESS (confidence: low)
    int m_20;  // src: GUESS (confidence: low)
    int m_24;  // src: GUESS (confidence: low)
    int m_28;  // src: GUESS (confidence: low)
    int m_2c;  // src: GUESS (confidence: low)
    int m_30;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct MessageRecord_0066f780
{
    // src: GUESS (confidence: low)
    __forceinline MessageRecord_0066f780() : m_lSerial(0), m_b19(false) {}
    long m_lSerial;  // src: GUESS (confidence: low)
    int m_iId;  // src: GUESS (confidence: low)
    int m_iPlayer;  // src: GUESS (confidence: low)
    HexVector_004c0190 m_kHex;  // src: GUESS (confidence: low), +0x0c
    bool m_b18;  // src: GUESS (confidence: low)
    bool m_b19;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct MessageRecord_0066f920
{
    // src: GUESS (confidence: low)
    __forceinline MessageRecord_0066f920(int iA, int iB, const char* szText, int iC, int iD) : m_lSerial(0), m_iA(iA),
        m_iB(iB)
    {
        strncpy(m_szText, szText, 0x400);
        m_iD = iD;
        m_iC = iC;
    }
    // src: GUESS (confidence: low) [0x00671c20]
    long Post();
    long m_lSerial;  // src: GUESS (confidence: low)
    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
    char m_szText[0x400];  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
    int m_iD;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x0066f620]
    long* PushMessage7B_0066f620();
    // src: GUESS (confidence: low) [0x0066f6d0]
    long* PushMessage88_0066f6d0();
    // src: GUESS (confidence: low) [0x0066edf0]
    long* PushMessage97_0066edf0();
    // src: GUESS (confidence: low) [0x0066f780]
    MessageRecord_0066f780* PushMessage5c_0066f780(const MessageRecord_0066f780& kRecord,
                                                   const CopyStruct_00490310* pBody);
    // src: GUESS (confidence: low) [0x0066f920]
    MessageRecord_0066f920* PushMessage76_0066f920(const MessageRecord_0066f920& kRecord,
                                                   const CopyStruct_00490310* pBody);
    char m_pad[0x34];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct NetQueueSlot_007d28b0
{
    MessageQueue_005d9d50 m_queue;  // src: GUESS (confidence: low)
    FCriticalSection m_lock;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02896388]
extern NetQueueSlot_007d28b0 g_netQueues_02896388[];
// src: GUESS (confidence: low)
__forceinline NetQueueSlot_007d28b0& CurrentNetQueue_0066b060()
{
    return g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent];
}

// A file to load, as the lists of files give it.
// src: GUESS (confidence: low)
struct FileEntry_0066afb0
{
    wchar_t m_wszFile[0x104];  // src: GUESS (confidence: low)
    bool m_bTransfer;  // src: GUESS (confidence: low), +0x208
};
// src: GUESS (confidence: low)
class Path_004b2050
{
public:
    // src: GUESS (confidence: low) [0x004d6e50]
    Path_004b2050(const wchar_t* wszPath);
    // src: GUESS (confidence: low) [0x00496290]
    ~Path_004b2050();
    // src: GUESS (confidence: low) [0x004d6b90]
    const char* GetUtf8Path();
    int m_ai00[0x86];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Path_0079aaf0;
// src: GUESS (confidence: low)
class Path_0079a150;
// src: GUESS (confidence: low)
class Settings_007b67e0
{
public:
    // src: GUESS (confidence: low) [0x007b66e0]
    bool LoadTransfer(Path_0079aaf0& kPath);
    // src: GUESS (confidence: low) [0x007b67e0]
    bool Load(Path_0079aaf0& kPath);
};
// src: GUESS (confidence: low)
class QuickLoad_0079a150
{
public:
    // src: GUESS (confidence: low) [0x00799bd0]
    void SendSave(Path_0079a150& kPath, bool bTransfer);
};
// src: GUESS (confidence: low)
class Screen_004d0c00
{
public:
    // src: GUESS (confidence: low) [0x004c9240]
    void EndGame(bool bNow);
};
// src: GUESS (confidence: low)
class Unk_00492c90
{
public:
    // src: GUESS (confidence: low) [0x00492c90]
    int GetValue(int i) const;
};
// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    char m_ac000[0xabc];  // src: GUESS (confidence: low)
    char m_acSettings[0x6c4];  // src: GUESS (confidence: low), +0xabc
    char m_acQuickLoad[4];     // src: GUESS (confidence: low), +0x1180
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;

// src: GUESS (confidence: low)
class Event_007c5d30
{
public:
    // src: GUESS (confidence: low) [0x007c5d30]
    Event_007c5d30();
    // src: GUESS (confidence: low) [0x007c5d80]
    virtual ~Event_007c5d30();
    int m_ai04[12];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Settings_004adc70
{
public:
    // src: GUESS (confidence: low) [0x007ce000]
    Settings_004adc70(int iPlayer);
    // src: GUESS (confidence: low) [0x004adc70]
    virtual ~Settings_004adc70();
    int m_ai04[0x5f];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Host_004976c0
{
    // src: GUESS (confidence: low) [0x007d3130]
    bool IsLobbyReady();
    // src: GUESS (confidence: low) [0x007d79a0]
    int Prepare(int iUnknown);
    // src: GUESS (confidence: low) [0x007d3080]
    void VirtualCall(const void* pkMessage);
    // src: GUESS (confidence: low) [0x007d4940]
    void Start();
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_004976c0* g_pHost_004976c0;
// src: EXE [0x00a13f97]
extern "C" char aDefault_009dea08[];

// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);
// FireWorks' tagged STL allocator (FSTLBlockAllocatorMT.h), only what this needs.
// src: SDK
template <typename T, unsigned int uBlockCountT, unsigned int pool_type, unsigned int uAlignment = __alignof(T)>
class FSTL_Tagged_Allocator
{
public:
    typedef T value_type;
    typedef T* pointer;
    typedef const T* const_pointer;
    typedef T& reference;
    typedef const T& const_reference;
    typedef size_t size_type;
    typedef ptrdiff_t difference_type;
    // src: SDK
    template <typename U> struct rebind
    {
        typedef FSTL_Tagged_Allocator<U, uBlockCountT, pool_type, uAlignment> other;
    };
    // src: SDK
    FSTL_Tagged_Allocator() {}
    // src: SDK
    FSTL_Tagged_Allocator(const FSTL_Tagged_Allocator&) {}
    // src: SDK
    template <typename U, unsigned int uBlockCountU, unsigned int pool_typeU, unsigned int uAlignmentU>
    FSTL_Tagged_Allocator(const FSTL_Tagged_Allocator<U, uBlockCountU, pool_typeU, uAlignmentU>&) {}
    // src: SDK
    pointer allocate(size_type nCount);
    // src: SDK
    void deallocate(pointer pMemory, size_type) { FireFreeAligned(pMemory); }
    // src: SDK
    void construct(pointer pMemory, const T& rValue) { ::new (pMemory) T(rValue); }
    // src: SDK
    void destroy(pointer pObject) { pObject->~T(); }
    // src: SDK
    size_type max_size() const
    {
        const size_type nMost = (size_type)-1 / sizeof(T);
        return nMost != 0 ? nMost : 1;
    }
};
// src: GUESS (confidence: low)
struct Elem_0066b4d0
{
    int m_iId;  // src: GUESS (confidence: low)
    int m_ai04[0x86];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Elem_0066d030;
// src: GUESS (confidence: low)
struct Elem_00669f70
{
    int m_ai[0x105];  // src: GUESS (confidence: low)
};
typedef std::list<Elem_0066b4d0, FSTL_Tagged_Allocator<Elem_0066b4d0, 0, 19> > ChangeList_00672560;
typedef std::list<Elem_00669f70, FSTL_Tagged_Allocator<Elem_00669f70, 0, 19> > TextList_00672850;
// Emitted elsewhere.
// src: GUESS (confidence: low)
extern template ChangeList_00672560::_Nodeptr ChangeList_00672560::_Buynode(ChangeList_00672560::_Nodeptr,
                                                                          ChangeList_00672560::_Nodeptr,
                                                                          const Elem_0066b4d0&);
// src: GUESS (confidence: low)
extern template void ChangeList_00672560::_Incsize(ChangeList_00672560::size_type);
// src: GUESS (confidence: low)
extern template void TextList_00672850::_Insert(TextList_00672850::const_iterator, const Elem_00669f70&);

// src: GUESS (confidence: low)
struct Buffer_00672560
{
    // src: GUESS (confidence: low)
    __forceinline ~Buffer_00672560() { FireFreeAligned(m_pData); }
    void* m_pData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Record_0066a490;
// src: GUESS (confidence: low)
struct Object_0066a490
{
    // src: GUESS (confidence: low) [0x0066a490]
    Object_0066a490(const Record_0066a490& kRecord);
    int m_iId;  // src: GUESS (confidence: low)
    Buffer_00672560 m_kValues;  // src: GUESS (confidence: low)
    Buffer_00672560 m_kFlags;  // src: GUESS (confidence: low)
    char m_acName[0x200];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_0066a540
{
public:
    // src: GUESS (confidence: low) [0x0066a540]
    Object_0066a540(int iId, int iInts, const int* piInts, int iBytes, const char* pcBytes);
    int m_iId;  // src: GUESS (confidence: low)
    Buffer_00672560 m_kInts;  // src: GUESS (confidence: low)
    Buffer_00672560 m_kBytes;  // src: GUESS (confidence: low)
    char m_acName[0x200];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_006741c0
{
public:
    // src: GUESS (confidence: low) [0x0066dc20]
    void SetPlayer(Player_0066fc60* pkPlayer);
    // src: GUESS (confidence: low) [0x006708b0]
    void DoChange(Elem_0066d030& kChange);
};
// src: GUESS (confidence: low)
class TraceSource_0066aa40
{
public:
    // src: GUESS (confidence: low) [0x0066aa40]
    void PostVisibleItems();
};
// src: GUESS (confidence: low)
class List_00669200
{
public:
    // src: GUESS (confidence: low) [0x00669200]
    bool HasActive();
};
// src: GUESS (confidence: low)
class UnitPanel_0066fe20
{
public:
    // src: GUESS (confidence: low) [0x0066fe20]
    bool AddUnit(Unit_0066fed0* pkUnit);
};

// src: GUESS (confidence: low)
struct Color_0066adf0
{
    // src: GUESS (confidence: low)
    __forceinline Color_0066adf0(float fR, float fG, float fB, float fA) : r(fR), g(fG), b(fB), a(fA) {}
    float r;  // src: GUESS (confidence: low)
    float g;  // src: GUESS (confidence: low)
    float b;  // src: GUESS (confidence: low)
    float a;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Cell_0066adf0
{
    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct PlotRecord_0066adf0
{
    HexVector_004c0190 m_kHex;  // src: GUESS (confidence: low)
    Color_0066adf0 m_kColor;  // src: GUESS (confidence: low), +0x0c
    bool m_bOn;               // src: GUESS (confidence: low), +0x1c
};
// src: GUESS (confidence: low)
__forceinline HexVector_004c0190 ToHex_0066adf0(Cell_0066adf0 k)
{
    k.x -= k.y >> 1;
    HexVector_004c0190 kCell(k.x, k.y);
    HexVector_004c0190 kHex = g_kFromGrid_00c16720.Transform(kCell);
    return HexVector_004c0190(kHex.x, kHex.y);
}
// src: GUESS (confidence: low)
struct TextMessage_00671480
{
    int m_i00;  // src: GUESS (confidence: low)
    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
    char m_szText[0x100];  // src: GUESS (confidence: low), +0x0c
    int m_iC;              // src: GUESS (confidence: low), +0x10c
    int m_iD;  // src: GUESS (confidence: low)
    int m_iE;  // src: GUESS (confidence: low)
    int m_i118;  // src: GUESS (confidence: low)
    int m_iF;  // src: GUESS (confidence: low)
};
// Holds a counted object.
// src: GUESS (confidence: low)
template <class T> class Ref_0066b060
{
public:
    // src: GUESS (confidence: low)
    __forceinline explicit Ref_0066b060(T* pk) : m_pk(pk) {}
    // src: GUESS (confidence: low)
    __forceinline ~Ref_0066b060()
    {
        if (m_pk)
            m_pk->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline T* operator->() const { return m_pk; }
    T* m_pk;  // src: GUESS (confidence: low)
};
// The screen of a running game.
// src: GUESS (confidence: low)
class ScreenBase_0066b060
{
public:
    // src: GUESS (confidence: low)
    virtual void Func000();
    // src: GUESS (confidence: low)
    virtual void Func004();
    // src: GUESS (confidence: low)
    virtual void Func008();
    // src: GUESS (confidence: low)
    virtual void Func00c();
    // src: GUESS (confidence: low)
    virtual void Func010();
    // src: GUESS (confidence: low)
    virtual void Func014();
    // src: GUESS (confidence: low)
    virtual void Func018();
    // src: GUESS (confidence: low)
    virtual void Func01c();
    // src: GUESS (confidence: low)
    virtual void Func020();
    // src: GUESS (confidence: low)
    virtual void Func024();
    // src: GUESS (confidence: low)
    virtual void Func028();
    // src: GUESS (confidence: low)
    virtual void Func02c();
    // src: GUESS (confidence: low)
    virtual void Func030();
    // src: GUESS (confidence: low)
    virtual void Func034();
    // src: GUESS (confidence: low)
    virtual void Func038();
    // src: GUESS (confidence: low)
    virtual bool IsSelected(Unit_0066fed0* pkUnit);
    // src: GUESS (confidence: low)
    virtual void UpdateUnits();
    // src: GUESS (confidence: low)
    virtual bool CanAct();
    // src: GUESS (confidence: low)
    virtual void Func048();
    // src: GUESS (confidence: low)
    virtual void Func04c();
    // src: GUESS (confidence: low)
    virtual void Func050();
    // src: GUESS (confidence: low)
    virtual void Func054();
    // src: GUESS (confidence: low)
    virtual void ClearUnits();
    // src: GUESS (confidence: low)
    virtual void Func05c();
    // src: GUESS (confidence: low)
    virtual int GetUnitCount();
    // src: GUESS (confidence: low)
    virtual void Func064();
    // src: GUESS (confidence: low)
    virtual void Func068();
    // src: GUESS (confidence: low)
    virtual void Func06c();
    // src: GUESS (confidence: low)
    virtual void Func070();
    // src: GUESS (confidence: low)
    virtual void Func074();
    // src: GUESS (confidence: low)
    virtual void Func078();
    // src: GUESS (confidence: low)
    virtual void Func07c();
    // src: GUESS (confidence: low)
    virtual int GetSelected();
    // src: GUESS (confidence: low)
    virtual void Func084();
    // src: GUESS (confidence: low)
    virtual void Func088();
    // src: GUESS (confidence: low)
    virtual void Func08c();
    // src: GUESS (confidence: low)
    virtual void Func090();
    // src: GUESS (confidence: low)
    virtual void Func094();
    // src: GUESS (confidence: low)
    virtual void Func098();
    // src: GUESS (confidence: low)
    virtual void Func09c();
    // src: GUESS (confidence: low)
    virtual void Func0a0();
    // src: GUESS (confidence: low)
    virtual void Func0a4();
    // src: GUESS (confidence: low)
    virtual void Func0a8();
    // src: GUESS (confidence: low)
    virtual void Func0ac();
    // src: GUESS (confidence: low)
    virtual void Func0b0();
    // src: GUESS (confidence: low)
    virtual void Func0b4();
    // src: GUESS (confidence: low)
    virtual void Func0b8();
    // src: GUESS (confidence: low)
    virtual void Func0bc();
    // src: GUESS (confidence: low)
    virtual void Func0c0();
    // src: GUESS (confidence: low)
    virtual void Func0c4();
    // src: GUESS (confidence: low)
    virtual void Func0c8();
    // src: GUESS (confidence: low)
    virtual void Func0cc();
    // src: GUESS (confidence: low)
    virtual void Func0d0();
    // src: GUESS (confidence: low)
    virtual void SetInterfaceModeUnit(int iMode);
    // src: GUESS (confidence: low)
    virtual void Func0d8();
    // src: GUESS (confidence: low)
    virtual void Func0dc();
    // src: GUESS (confidence: low)
    virtual void Func0e0();
    // src: GUESS (confidence: low)
    virtual void Func0e4();
    // src: GUESS (confidence: low)
    virtual void Func0e8();
    // src: GUESS (confidence: low)
    virtual void Func0ec();
    // src: GUESS (confidence: low)
    virtual void Func0f0();
    // src: GUESS (confidence: low)
    virtual void Func0f4();
    // src: GUESS (confidence: low)
    virtual void Func0f8();
    // src: GUESS (confidence: low)
    virtual void SetDirty(int iItem, bool bDirty);
    // src: GUESS (confidence: low)
    virtual void Func100();
    // src: GUESS (confidence: low)
    virtual void Func104();
    // src: GUESS (confidence: low)
    virtual void Func108();
    // src: GUESS (confidence: low)
    virtual void Func10c();
    // src: GUESS (confidence: low)
    virtual void Func110();
    // src: GUESS (confidence: low)
    virtual void Func114();
    // src: GUESS (confidence: low)
    virtual void Func118();
    // src: GUESS (confidence: low)
    virtual void Func11c();
    // src: GUESS (confidence: low)
    virtual void Func120();
    // src: GUESS (confidence: low)
    virtual void Func124();
    // src: GUESS (confidence: low)
    virtual void Func128();
    // src: GUESS (confidence: low)
    virtual void Func12c();
    // src: GUESS (confidence: low)
    virtual void Func130();
    // src: GUESS (confidence: low)
    virtual void Func134();
    // src: GUESS (confidence: low)
    virtual void Func138();
    // src: GUESS (confidence: low)
    virtual void Func13c();
    // src: GUESS (confidence: low)
    virtual void Func140();
    // src: GUESS (confidence: low)
    virtual void Func144();
    // src: GUESS (confidence: low)
    virtual void ClearSelected(int iFlags);
    // src: GUESS (confidence: low)
    virtual void Func14c();
    // src: GUESS (confidence: low)
    virtual void Func150();
    // src: GUESS (confidence: low)
    virtual void Func154();
    // src: GUESS (confidence: low)
    virtual void Func158();
    // src: GUESS (confidence: low)
    virtual void Func15c();
    // src: GUESS (confidence: low)
    virtual void Func160();
    // src: GUESS (confidence: low)
    virtual void Func164();
    // src: GUESS (confidence: low)
    virtual void Func168();
    // src: GUESS (confidence: low)
    virtual void Func16c();
    // src: GUESS (confidence: low)
    virtual void Func170();
    // src: GUESS (confidence: low)
    virtual void Func174();
    // src: GUESS (confidence: low)
    virtual void Func178();
    // src: GUESS (confidence: low)
    virtual void Func17c();
    // src: GUESS (confidence: low)
    virtual void Func180();
    // src: GUESS (confidence: low)
    virtual void Func184();
    // src: GUESS (confidence: low)
    virtual void CenterOnUnit();
    // src: GUESS (confidence: low)
    virtual void Func18c();
    // src: GUESS (confidence: low)
    virtual void Func190();
    // src: GUESS (confidence: low)
    virtual void Func194();
    // src: GUESS (confidence: low)
    virtual void Func198();
    // src: GUESS (confidence: low)
    virtual void Func19c();
    // src: GUESS (confidence: low)
    virtual void Func1a0();
    // src: GUESS (confidence: low)
    virtual void Func1a4();
    // src: GUESS (confidence: low)
    virtual void Func1a8();
    // src: GUESS (confidence: low)
    virtual void Func1ac();
    // src: GUESS (confidence: low)
    virtual void Func1b0();
    // src: GUESS (confidence: low)
    virtual void Func1b4();
    // src: GUESS (confidence: low)
    virtual void Func1b8();
    // src: GUESS (confidence: low)
    virtual void Func1bc();
    // src: GUESS (confidence: low)
    virtual void Func1c0();
    // src: GUESS (confidence: low)
    virtual void Func1c4();
    // src: GUESS (confidence: low)
    virtual void Func1c8();
    // src: GUESS (confidence: low)
    virtual void Func1cc();
    // src: GUESS (confidence: low)
    virtual void Func1d0();
    // src: GUESS (confidence: low)
    virtual void Func1d4();
    // src: GUESS (confidence: low)
    virtual void SetInterfaceMode(int iMode);
    // src: GUESS (confidence: low)
    virtual void Func1dc();
    // src: GUESS (confidence: low)
    virtual void Func1e0();
    // src: GUESS (confidence: low)
    virtual void SetHovered(int iItem);
    // src: GUESS (confidence: low)
    virtual void Func1e8();
    // src: GUESS (confidence: low)
    virtual void Func1ec();
    // src: GUESS (confidence: low)
    virtual void Func1f0();
    // src: GUESS (confidence: low)
    virtual void Func1f4();
    // src: GUESS (confidence: low)
    virtual void Func1f8();
    // src: GUESS (confidence: low)
    virtual void Func1fc();
    // src: GUESS (confidence: low)
    virtual void Func200();
    // src: GUESS (confidence: low)
    virtual void Func204();
    // src: GUESS (confidence: low)
    virtual void Func208();
    // src: GUESS (confidence: low)
    virtual void Func20c();
    // src: GUESS (confidence: low)
    virtual void Func210();
    // src: GUESS (confidence: low)
    virtual void Func214();
    // src: GUESS (confidence: low)
    virtual void Func218();
    // src: GUESS (confidence: low)
    virtual void Func21c();
    // src: GUESS (confidence: low)
    virtual bool IsMoving();
};
// Is told about changed models.
// src: GUESS (confidence: low)
class ModelListener_006725f0
{
public:
    // src: GUESS (confidence: low)
    virtual void OnChange(int iId, int iInts, const int* piInts, int iBytes, const char* pcBytes);
};
// src: GUESS (confidence: low)
class GameScreen_0066b060 : public ScreenBase_0066b060, public ModelListener_006725f0
{
public:
    // src: GUESS (confidence: low) [0x006725f0]
    virtual void OnChange(int iId, int iInts, const int* piInts, int iBytes, const char* pcBytes);
    // src: GUESS (confidence: low) [0x0066adf0]
    void ShowPlot(Plot_0066adf0* pkPlot, bool bOn);
    // src: GUESS (confidence: low) [0x0066afb0]
    void LoadGame(const FileEntry_0066afb0* pkFile);
    // src: GUESS (confidence: low) [0x0066b060]
    void SetTurnActive(bool bActive);
    // src: GUESS (confidence: low) [0x0066b640]
    void OnPlayerChanged(int iUnused);
    // src: GUESS (confidence: low) [0x0066cbc0]
    bool RemoveItem(Item_0066cbc0* pkItem);
    // src: GUESS (confidence: low) [0x0066cc90]
    void HostSavedGame(const FileEntry_0066afb0* pkFile);
    // src: GUESS (confidence: low) [0x0066fc60]
    void OnTurnStart();
    // src: GUESS (confidence: low) [0x0066fed0]
    void SelectUnit(Unit_0066fed0* pkUnit, bool bClear, bool bToggle, bool bUnused4, bool bUnused5, bool bQuiet);
    // src: GUESS (confidence: low) [0x00671480]
    void PostText(int iA, int iB, const char* szText, int iC, int iD, int iE, int iUnused, int iF);
    // src: GUESS (confidence: low) [0x00671550]
    void PostVictory();
    // src: GUESS (confidence: low) [0x00671f70]
    void ShowSelection(Selection_00671f70* pkUnit);
    // src: GUESS (confidence: low) [0x00672560]
    void ChangeModel(const Record_0066a490& kRecord);
    // src: GUESS (confidence: low) [0x00672850]
    void ShowText(int iA, int iB, const char* szText, int iC, int iD);

    char m_ac008[0x9c];  // src: GUESS (confidence: low)
    std::vector<IdPair_00668f20> m_kItems;  // src: GUESS (confidence: low), +0xa4
    char m_ac0b4[0x108];  // src: GUESS (confidence: low)
    bool m_bTurnActive;  // src: GUESS (confidence: low), +0x1bc
    char m_ac1bd[0x27];  // src: GUESS (confidence: low)
    int m_iTextPlayer;  // src: GUESS (confidence: low), +0x1e4
    TextList_00672850 m_kTexts;  // src: GUESS (confidence: low), +0x1e8
    char m_ac1f4[0xc];  // src: GUESS (confidence: low)
    ChangeList_00672560 m_kChanges;  // src: GUESS (confidence: low), +0x200
};
// src: GUESS (confidence: low) [0x0066adf0]
void GameScreen_0066b060::ShowPlot(Plot_0066adf0* pkPlot, bool bOn)
{
    PlotRecord_0066adf0* pkRecord =
        (PlotRecord_0066adf0*)g_frameSlots_01894600[g_kMessageHandlers_01893980.m_iCurrent].m_alloc.AllocCommandA();
    Cell_0066adf0 kCell;
    pkPlot->GetPosition(&kCell.x, &kCell.y);
    pkRecord->m_kColor = Color_0066adf0(0.8f, 0.8f, 0.8f, 0.65f);
    pkRecord->m_kHex = ToHex_0066adf0(kCell);
    pkRecord->m_bOn = bOn;
}
// src: GUESS (confidence: low) [0x0066afb0]
void GameScreen_0066b060::LoadGame(const FileEntry_0066afb0* pkFile)
{
    Screen_004d0c00* pkScreen = (Screen_004d0c00*)((Unk_00492c90*)g_pEngineOwner_0076c1c0)->GetValue(1);
    if (pkScreen)
        pkScreen->EndGame(true);
    ResetGame_006c8560();
    DefaultFunc_0085b020();
    Path_004b2050 kPath(pkFile->m_wszFile);
    if (pkFile->m_bTransfer)
        ((Settings_007b67e0*)g_pEngineOwner_0076c1c0->m_acSettings)->LoadTransfer((Path_0079aaf0&)kPath);
    else
        ((Settings_007b67e0*)g_pEngineOwner_0076c1c0->m_acSettings)->Load((Path_0079aaf0&)kPath);
    ((QuickLoad_0079a150*)g_pEngineOwner_0076c1c0->m_acQuickLoad)->SendSave((Path_0079a150&)kPath, pkFile->m_bTransfer);
}
// src: GUESS (confidence: low) [0x0066b060]
void GameScreen_0066b060::SetTurnActive(bool bActive)
{
    Ref_0066b060<Game_0066b060> pkGame(CreateHandle_0042c640().Detach());
    if (pkGame->IsOver())
        return;
    if (m_bTurnActive != bActive)
    {
        if (bActive)
        {
            pkGame->OnTurnStart();
            Trace_00668c70();
        }
        else
        {
            pkGame->OnTurnEnd();
            Trace_00668cc0();
        }
        m_bTurnActive = bActive;
    }
    ((TraceSource_0066aa40*)this)->PostVisibleItems();
}
// src: GUESS (confidence: low) [0x0066b640]
void GameScreen_0066b060::OnPlayerChanged(int iUnused)
{
    int iSelected = GetSelected();
    SetDirty(2, true);
    SetDirty(1, true);
    SetDirty(3, true);
    SetDirty(4, true);
    SetDirty(7, true);
    SetDirty(8, true);
    SetDirty(0xb, true);
    SetDirty(0xe, true);
    SetDirty(0xc, true);
    SetDirty(0x13, true);
    SetDirty(0x15, true);
    SetDirty(0x18, true);
    Ref_0066b060<Map_0066b640> pkMap(CreateHandle_005d1de0().Detach());
    pkMap->Update();
    if (iSelected)
        ClearSelected(1);
    ((TraceSource_0066aa40*)this)->PostVisibleItems();
}
// src: GUESS (confidence: low) [0x0066cbc0]
bool GameScreen_0066b060::RemoveItem(Item_0066cbc0* pkItem)
{
    IdPair_00668f20 kId;
    pkItem->GetId(&kId);
    unsigned int uiOld = m_kItems.size();
    m_kItems.erase(std::remove(m_kItems.begin(), m_kItems.end(), kId), m_kItems.end());
    return m_kItems.size() != uiOld;
}
// src: GUESS (confidence: low) [0x0066cc90]
void GameScreen_0066b060::HostSavedGame(const FileEntry_0066afb0* pkFile)
{
    if (!g_pHost_004976c0->IsLobbyReady())
        g_pHost_004976c0->Prepare(0);
    Path_004b2050 kPath(pkFile->m_wszFile);
    const char* szPath = kPath.GetUtf8Path();
    {
        std::string strFile(szPath ? szPath : aDefault_009dea08);
        CreateHandle_004455d0()->SetFile(strFile);
    }
    CreateHandle_004455d0()->SetTransfer(pkFile->m_bTransfer);
    CreateHandle_004455d0()->SetLoading(false);
    Event_007c5d30 kEvent;
    g_pHost_004976c0->VirtualCall(&kEvent);
    for (int i = 0; i < 0x3f; ++i)
    {
        Settings_004adc70 kSettings(i);
        g_pHost_004976c0->VirtualCall(&kSettings);
    }
    g_pHost_004976c0->Start();
}
// src: GUESS (confidence: low) [0x0066fc60]
void GameScreen_0066b060::OnTurnStart()
{
    SetInterfaceMode(0);
    SetHovered(0);
    Ref_0066b060<Game_0066b060> pkGame(CreateHandle_0042c640().Detach());
    int iActive = pkGame->GetActivePlayer();
    for (int i = 0; i < 22; ++i)
    {
        Ref_0066b060<Player_0066fc60> pkPlayer(CreateHandle_0040c140(i).Detach());
        if (pkPlayer.m_pk && pkPlayer->IsAlive() && pkPlayer->GetCities() > 0)
        {
            if (i == iActive)
                ((Object_006741c0*)this)->SetPlayer(pkPlayer.m_pk);
            if (pkPlayer->GetGold() <= 0 && pkPlayer->GetIncome() <= 0)
            {
                Localization::String strText = Localization::Lookup("TXT_KEY_NTFN_INCOME_DEFICIT");
                strText.PushArgument(MakeHandle_0066a390()->GetDeficitLimit());
                Localization::String strSummary = Localization::Lookup("TXT_KEY_NTFN_INCOME_DEFICIT_S");
                pkPlayer->AddNotification(0xbe9725c6, strText.toUTF8(), strSummary.toUTF8(), -1, -1, -1, -1);
            }
        }
    }
}
// src: GUESS (confidence: low) [0x0066fed0]
void GameScreen_0066b060::SelectUnit(Unit_0066fed0* pkUnit, bool bClear, bool bToggle, bool bUnused4, bool bUnused5,
                                     bool bQuiet)
{
    bool bReady = false;
    bool bHasUnit = false;
    bool bHasActive = false;
    if (pkUnit && pkUnit->IsBusy())
        return;
    if (!bQuiet)
    {
        Ref_0066b060<Game_0066b060> pkGame(CreateHandle_0042c640().Detach());
        bReady = pkGame->IsReady();
        bHasUnit = CanAct();
        bHasActive = ((List_00669200*)this)->HasActive();
    }
    if (bClear)
        ClearUnits();
    else if (IsSelected(pkUnit) && bToggle)
        return;
    ((UnitPanel_0066fe20*)this)->AddUnit(pkUnit);
    UpdateUnits();
    SetInterfaceModeUnit(0);
    if (GetUnitCount() == 1)
        CenterOnUnit();
    if (!bQuiet)
    {
        Ref_0066b060<Game_0066b060> pkGame(CreateHandle_0042c640().Detach());
        if (bReady != pkGame->IsReady())
            SetDirty(0x12, true);
        if (bHasUnit != CanAct() || bHasActive != ((List_00669200*)this)->HasActive())
        {
            Ref_0066b060<Map_0066b640> pkMap(CreateHandle_005d1de0().Detach());
            pkMap->Update();
        }
    }
}
// src: GUESS (confidence: low) [0x00671480]
void GameScreen_0066b060::PostText(int iA, int iB, const char* szText, int iC, int iD, int iE, int iUnused, int iF)
{
    TextMessage_00671480* pkMessage = (TextMessage_00671480*)CurrentNetQueue_0066b060().m_queue.PushMessage7B_0066f620();
    pkMessage->m_iB = iB;
    pkMessage->m_iE = iE;
    pkMessage->m_iA = iA;
    pkMessage->m_iC = iC;
    pkMessage->m_iD = iD;
    pkMessage->m_iF = iF;
    if (szText)
    {
        strncpy(pkMessage->m_szText, szText, 0x100);
        pkMessage->m_szText[0xff] = 0;
    }
    else
        pkMessage->m_szText[0] = 0;
    CurrentNetQueue_0066b060().m_lock.Leave();
}
// src: GUESS (confidence: low) [0x00671550]
void GameScreen_0066b060::PostVictory()
{
    long* plMessage = CurrentNetQueue_0066b060().m_queue.PushMessage88_0066f6d0();
    Ref_0066b060<Game_0066b060> pkGame(CreateHandle_0042c640().Detach());
    int iWinner = pkGame->GetWinner();
    if (iWinner != -1)
    {
        Ref_0066b060<Victory_00671550> pkVictory(MakeHandle_0066a390()->GetVictory(iWinner));
        const char* szType = pkVictory->GetType();
        if (strncmp(szType, "VICTORY_TIME", 0x100) == 0)
            plMessage[1] = 4;
        else if (strncmp(szType, "VICTORY_SPACE_RACE", 0x100) == 0)
            plMessage[1] = 0;
        else if (strncmp(szType, "VICTORY_DOMINATION", 0x100) == 0)
            plMessage[1] = 2;
        else if (strncmp(szType, "VICTORY_CULTURAL", 0x100) == 0)
            plMessage[1] = 1;
        else if (strncmp(szType, "VICTORY_DIPLOMATIC", 0x100) == 0)
            plMessage[1] = 3;
        else
            plMessage[1] = 4;
        plMessage[2] = pkGame->GetVictory();
    }
    else
    {
        plMessage[1] = 10;
        plMessage[2] = pkGame->GetVictory();
    }
    plMessage[-1] |= 2;
    CurrentNetQueue_0066b060().m_lock.Leave();
}
// src: GUESS (confidence: low) [0x00672560]
void GameScreen_0066b060::ChangeModel(const Record_0066a490& kRecord)
{
    Object_0066a490 kChange(kRecord);
    if (IsMoving())
        m_kChanges.push_back((const Elem_0066b4d0&)kChange);
    else
        ((Object_006741c0*)this)->DoChange((Elem_0066d030&)kChange);
}
// src: GUESS (confidence: low) [0x006725f0]
void GameScreen_0066b060::OnChange(int iId, int iInts, const int* piInts, int iBytes, const char* pcBytes)
{
    Object_0066a540 kChange(iId, iInts, piInts, iBytes, pcBytes);
    if (IsMoving())
        m_kChanges.push_back((const Elem_0066b4d0&)kChange);
    else
        ((Object_006741c0*)this)->DoChange((Elem_0066d030&)kChange);
}
