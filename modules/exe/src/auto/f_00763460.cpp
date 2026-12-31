// c5d-cflags: -/EHsc +/GS-
// Lua functions of the Locale table that write a number out in one of the styles of the text system:
// each one formats its argument with a text of the form "{1: style}".
#include <string.h>
#include "LuaApi.h"
#include "Localization/String.h"

#define LOCALE_FORMAT_NUMBER(NAME, FORMAT)                                      \
    int NAME(lua_State* L)                                                      \
    {                                                                           \
        const char* szFormat = FORMAT;                                          \
        Localization::String strNumber(szFormat, strlen(szFormat));             \
        strNumber.PushArgument(lua_tonumber(L, 1));                             \
        unsigned int uiLength;                                                  \
        const char* szText = strNumber.toUTF8(uiLength, 1);                     \
        lua_pushlstring(L, szText, uiLength);                                   \
        return 1;                                                               \
    }

// "ToCurrency"; src: EXE [0x00763460]
LOCALE_FORMAT_NUMBER(l_ToCurrency_0043d290, "{1: currency}")
// "ToPercent"; src: EXE [0x00763580]
LOCALE_FORMAT_NUMBER(l_ToPercent_005f7640, "{1: percent}")
// "ToRomanNumeral"; src: EXE [0x00763600]
LOCALE_FORMAT_NUMBER(l_ToRomanNumeral_0064c650, "{1: roman}")
// "ToSpellout"; src: EXE [0x00763680]
LOCALE_FORMAT_NUMBER(l_ToSpellout_006c4110, "{1: spellout}")
// "ToOrdinal"; src: EXE [0x00763700]
LOCALE_FORMAT_NUMBER(l_ToOrdinal_0075a020, "{1: ordinal}")
