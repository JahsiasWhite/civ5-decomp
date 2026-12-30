// c5d-cflags: -/Ob1 -/EHsc -/D_HAS_EXCEPTIONS=0 +/D_HAS_EXCEPTIONS=1 +/GS-
// Reads the "{...}" parameters out of a localized text, e.g. "{1_Name[2]:textkey}" or
// "{@1_City^'masculine'*3}". The parse functions return -1 on error, 0 if the text at the
// index is something else, and 1 when they have read their part.
#define CVLOCALIZATION_API __declspec(dllexport)
#include "Localization/String.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

namespace Localization {

// src: EXE [0x100021f0]
void LogError(const char* szMessage);

// true for the characters an identifier may contain.
// src: GUESS (confidence: medium) [0x100c3180]
extern bool g_IsIdentifierChar_100c3180[256];

// src: GUESS (confidence: low)
enum NumberType_1000cad0 {
    NUMBER_EMPTY = 0,
    NUMBER_NULL = 1,
    NUMBER_NONE = 2,
    NUMBER_INTEGER = 3,
    NUMBER_REAL = 4
};

// src: GUESS (confidence: medium) [0x1000cad0]
int GetNumberType_1000cad0(const char* szText, unsigned int uiLength)
{
    bool bDigit = false;
    bool bPoint = false;
    if (szText == 0 || uiLength <= 0 || strncmp(szText, "NULL", 4) == 0) {
        return NUMBER_NULL;
    }
    for (unsigned int i = 0; i < uiLength; ++i) {
        char c = szText[i];
        if (i == 0 && c == '-') {
            return NUMBER_NONE;
        }
        if (c >= '0' && c <= '9') {
            bDigit = true;
        } else if (c == '.' && !bPoint) {
            bPoint = true;
        } else {
            return NUMBER_NONE;
        }
    }
    if (bPoint) {
        return NUMBER_REAL;
    }
    if (bDigit) {
        return NUMBER_INTEGER;
    }
    return NUMBER_EMPTY;
}

// Reads the "{...}" parameters out of a text.
// src: GUESS (confidence: low)
class ParameterParser_1000cb60 {
public:
    // src: GUESS (confidence: medium) [0x1000cb60]
    bool ParseParameters(std::vector<String::Parameter>& kParameters);

    ParameterParser_1000cb60(const char* szText, unsigned int uiLength) : m_szText(szText), m_uiLength(uiLength)
    {
        if (m_szText != 0) {
            for (unsigned int i = 0; i < m_uiLength; ++i) {
                if (m_szText[i] == 0) {
                    m_uiLength = i + 1;
                    break;
                }
            }
        }
    }
    const char* m_szText;     // +0x00
    unsigned int m_uiLength;  // +0x04

private:
    // Moves one character on. The callers hold the test, [0x1000d3f0] the error half.
    // src: GUESS (confidence: medium) [0x1000d3f0]
    bool Advance(unsigned int uiLength, unsigned int& ruiIndex);
    // src: GUESS (confidence: medium) [0x1000d450]
    bool SkipSpaces(const char* szText, unsigned int uiLength, unsigned int& ruiIndex);
    // src: GUESS (confidence: medium) [0x1000d500]
    bool NextToken(const char* szText, unsigned int uiLength, unsigned int& ruiIndex);
    // src: GUESS (confidence: medium) [0x1000cfe0]
    int ParseIdentifier(const char* szText, unsigned int uiLength, unsigned int& ruiIndex, unsigned int& ruiStart, unsigned int& ruiEnd);
    // src: GUESS (confidence: medium) [0x1000d040]
    int ParseInteger(const char* szText, unsigned int uiLength, unsigned int& ruiIndex, int& riValue);
    // src: GUESS (confidence: medium) [0x1000d240]
    int ParseNumber(const char* szText, unsigned int uiLength, unsigned int& ruiIndex, ParameterArgument& kValue);
    // src: GUESS (confidence: medium) [0x1000d120]
    int ParseLiteral(const char* szText, unsigned int uiLength, unsigned int& ruiIndex, ParameterArgument& kValue);
    // src: GUESS (confidence: medium) [0x1000d5b0]
    int ParseStyle(String::Parameter& kParameter, const char* szText, unsigned int uiLength, unsigned int& ruiIndex);
    // src: GUESS (confidence: medium) [0x1000d6d0]
    int ParseInjected(String::Parameter& kParameter, const char* szText, unsigned int uiLength, unsigned int& ruiIndex);
    // src: GUESS (confidence: medium) [0x1000da50]
    int ParseForm(String::Parameter& kParameter, const char* szText, unsigned int uiLength, unsigned int& ruiIndex);
    // src: GUESS (confidence: medium) [0x1000de40]
    int ParseGenderSpecifier(String::Parameter& kParameter, const char* szText, unsigned int uiLength, unsigned int& ruiIndex);
    // src: GUESS (confidence: medium) [0x1000dc90]
    int ParsePluralitySpecifier(String::Parameter& kParameter, const char* szText, unsigned int uiLength, unsigned int& ruiIndex);
    // src: GUESS (confidence: medium) [0x1000d980]
    int ParseSpecifiers(String::Parameter& kParameter, const char* szText, unsigned int uiLength, unsigned int& ruiIndex);
    // src: GUESS (confidence: medium) [0x1000ccc0]
    // Parameter numbers start at 1.
    // src: GUESS (confidence: low)
    static bool IsIndexDigit(char c) { return c >= '1' && c <= '9'; }
    int ParseParameter(String::Parameter& kParameter, const char* szText, unsigned int uiLength, unsigned int& ruiIndex);
};

// src: GUESS (confidence: medium) [0x1000d3f0]
bool ParameterParser_1000cb60::Advance(unsigned int uiLength, unsigned int& ruiIndex)
{
    if (ruiIndex + 1 > uiLength) {
        char szMessage[512] = "";
        _snprintf(szMessage, 512, "End of string met while parsing. %.*s", m_uiLength, m_szText);
        LogError(szMessage);
        return false;
    }
    ++ruiIndex;
    return true;
}

// src: GUESS (confidence: medium) [0x1000d450]
bool ParameterParser_1000cb60::SkipSpaces(const char* szText, unsigned int uiLength, unsigned int& ruiIndex)
{
    unsigned int uiIndex = ruiIndex;
    if (uiIndex >= uiLength) {
        return true;
    }
        while (uiIndex < uiLength - 1 && (szText[uiIndex] == ' ' || szText[uiIndex] == '\t' || szText[uiIndex] == '\n')) {
            ++uiIndex;
        }
    if (uiIndex < uiLength) {
        ruiIndex = uiIndex;
        return true;
    }
    char szMessage[512] = "";
    _snprintf(szMessage, 512, "End of string met while parsing. %.*s", m_uiLength, m_szText);
    LogError(szMessage);
    return false;
}

// src: GUESS (confidence: medium) [0x1000d500]
bool ParameterParser_1000cb60::NextToken(const char* szText, unsigned int uiLength, unsigned int& ruiIndex)
{
    unsigned int uiIndex = ruiIndex + 1;
    if (uiIndex >= uiLength) {
        char szMessage[512] = "";
        _snprintf(szMessage, 512, "End of string met while parsing. %.*s", m_uiLength, m_szText);
        LogError(szMessage);
        return false;
    }
    ruiIndex = uiIndex;
    while (uiIndex < uiLength - 1 && (szText[uiIndex] == ' ' || szText[uiIndex] == '\t' || szText[uiIndex] == '\n')) {
        ++uiIndex;
    }
    if (uiIndex >= uiLength) {
        char szMessage[512] = "";
        _snprintf(szMessage, 512, "End of string met while parsing. %.*s", m_uiLength, m_szText);
        LogError(szMessage);
        return false;
    }
    ruiIndex = uiIndex;
    return true;
}

// src: GUESS (confidence: medium) [0x1000cfe0]
int ParameterParser_1000cb60::ParseIdentifier(const char* szText, unsigned int uiLength, unsigned int& ruiIndex, unsigned int& ruiStart, unsigned int& ruiEnd)
{
    unsigned int i = ruiIndex;
    if (g_IsIdentifierChar_100c3180[szText[i]] != true) {
        return 0;
    }
    ruiStart = i;
    for (; ruiIndex < uiLength; ++i) {
        if (g_IsIdentifierChar_100c3180[szText[i]] != true) {
            break;
        }
        ruiIndex = i;
        ruiEnd = i;
        if (i + 1 >= uiLength) {
            break;
        }
    }
    return 1;
}

// src: GUESS (confidence: medium) [0x1000d040]
int ParameterParser_1000cb60::ParseInteger(const char* szText, unsigned int uiLength, unsigned int& ruiIndex, int& riValue)
{
    unsigned int uiStart = ruiIndex;
    while (ruiIndex < uiLength) {
        char c = szText[ruiIndex];
        if (c >= '0' && c <= '9') {
            if (ruiIndex >= uiLength - 1) {
                break;
            }
            ++ruiIndex;
        } else {
            --ruiIndex;
            break;
        }
    }
    unsigned int uiEnd = ruiIndex + 1;
    if (GetNumberType_1000cad0(szText + uiStart, uiEnd - uiStart) != NUMBER_INTEGER) {
        LogError("Expected integer greater than 0.");
        return -1;
    }
    char szNumber[16] = {0};
    unsigned int uiCount = uiEnd - uiStart;
    if (uiCount + 1 >= 16) {
        LogError("Numbers should be under 16 digits long.");
        return -1;
    }
    strncpy_s(szNumber, 16, szText + uiStart, uiCount);
    riValue = atoi(szNumber);
    return 1;
}

// src: GUESS (confidence: medium) [0x1000d240]
int ParameterParser_1000cb60::ParseNumber(const char* szText, unsigned int uiLength, unsigned int& ruiIndex, ParameterArgument& kValue)
{
    unsigned int uiStart = ruiIndex;
    while (ruiIndex < uiLength) {
        char c = szText[ruiIndex];
        if ((c >= '0' && c <= '9') || c == '.' || c == '-') {
            if (ruiIndex >= uiLength - 1) {
                break;
            }
            ++ruiIndex;
        } else {
            --ruiIndex;
            break;
        }
    }
    unsigned int uiEnd = ruiIndex + 1;
    int iType = GetNumberType_1000cad0(szText + uiStart, uiEnd - uiStart);
    if (iType != NUMBER_REAL && iType != NUMBER_INTEGER) {
        LogError("Expected number.");
        return -1;
    }
    char szNumber[16] = {0};
    unsigned int uiCount = uiEnd - uiStart;
    if (uiCount + 1 >= 16) {
        LogError("Numbers should be under 16 digits long.");
        return -1;
    }
    strncpy_s(szNumber, 16, szText + uiStart, uiCount);
    if (iType == NUMBER_INTEGER) {
        kValue = ParameterArgument(atoi(szNumber));
    } else {
        kValue = ParameterArgument((float)atof(szNumber));
    }
    return 1;
}

// A text in single quotes.
// src: GUESS (confidence: medium) [0x1000d120]
int ParameterParser_1000cb60::ParseLiteral(const char* szText, unsigned int uiLength, unsigned int& ruiIndex, ParameterArgument& kValue)
{
    if (szText[ruiIndex] != '\'') {
        return 0;
    }
    if (!Advance(uiLength, ruiIndex)) {
        return -1;
    }
    unsigned int uiStart = ruiIndex;
    char c = szText[ruiIndex];
    while (c != '\'') {
        if (!Advance(uiLength, ruiIndex)) {
            return -1;
        }
        c = szText[ruiIndex];
    }
    unsigned int uiEnd = ruiIndex;
    kValue = ParameterArgument(String(szText + uiStart, uiEnd - uiStart));
    return 1;
}

// ":style options"
// src: GUESS (confidence: medium) [0x1000d5b0]
int ParameterParser_1000cb60::ParseStyle(String::Parameter& kParameter, const char* szText, unsigned int uiLength, unsigned int& ruiIndex)
{
    if (szText[ruiIndex] != ':') {
        return 0;
    }
    if (!NextToken(szText, uiLength, ruiIndex)) {
        return -1;
    }
    if (ParseIdentifier(szText, uiLength, ruiIndex, kParameter.m_uiStyleStart, kParameter.m_uiStyleEnd) == 0) {
        char szMessage[512] = "";
        _snprintf(szMessage, 512, "Expected transform. %.*s", m_uiLength, m_szText);
        LogError(szMessage);
        return -1;
    }
    int iDepth = 1;
    do {
        if (!Advance(uiLength, ruiIndex)) {
            return -1;
        }
        if (szText[ruiIndex] == '{') {
            ++iDepth;
        }
        if (szText[ruiIndex] == '}') {
            --iDepth;
        }
    } while (iDepth > 0);
    return 1;
}

// "<<{...}": arguments handed on to the looked up text.
// src: GUESS (confidence: medium) [0x1000d6d0]
int ParameterParser_1000cb60::ParseInjected(String::Parameter& kParameter, const char* szText, unsigned int uiLength, unsigned int& ruiIndex)
{
    if (szText[ruiIndex] != '<') {
        return 0;
    }
    if (!Advance(uiLength, ruiIndex)) {
        return -1;
    }
    if (szText[ruiIndex] != '<') {
        char szMessage[512] = "";
        _snprintf(szMessage, 512, "Expected '<<' got '<'. %.*s", m_uiLength, m_szText);
        LogError(szMessage);
        return -1;
    }
    if (!NextToken(szText, uiLength, ruiIndex)) {
        return -1;
    }
    String::Parameter kInjected;
    if (szText[ruiIndex] == '{') {
        if (ParseParameter(kInjected, szText, uiLength, ruiIndex) == 1) {
            kParameter.m_children.push_back(kInjected);
            if (ruiIndex == uiLength) {
                return 1;
            }
            if (!NextToken(szText, uiLength, ruiIndex)) {
                return -1;
            }
            if (ParseInjected(kParameter, szText, uiLength, ruiIndex) == -1) {
                return -1;
            }
            return 1;
        }
        char szMessage[512] = "";
        _snprintf(szMessage, 512, "Failed to parse injected parameter. %.*s", m_uiLength, m_szText);
        LogError(szMessage);
        return -1;
    } else if (szText[ruiIndex] == '\'') {
        char szMessage[512] = "";
        _snprintf(szMessage, 512, "Injected literals are not supported in this release. %.*s", m_uiLength, m_szText);
        LogError(szMessage);
        return -1;
    } else if (szText[ruiIndex] >= '0' && szText[ruiIndex] <= '9') {
        char szMessage[512] = "";
        _snprintf(szMessage, 512, "Injected numbers are not supported in this release. %.*s", m_uiLength, m_szText);
        LogError(szMessage);
        return -1;
    } else {
        char szMessage[512] = "";
        _snprintf(szMessage, 512, "Expected <Parameter>, literal, or number. %.*s", m_uiLength, m_szText);
        LogError(szMessage);
        return -1;
    }
}

// "[n]": which form of the text to use.
// src: GUESS (confidence: medium) [0x1000da50]
int ParameterParser_1000cb60::ParseForm(String::Parameter& kParameter, const char* szText, unsigned int uiLength, unsigned int& ruiIndex)
{
    if (szText[ruiIndex] != '[') {
        return 0;
    }
    if (!NextToken(szText, uiLength, ruiIndex)) {
        return -1;
    }
    char c = szText[ruiIndex];
    if (c == '{') {
        String::Parameter* pkParameter = new String::Parameter;
        kParameter.m_spFormParameter.reset(pkParameter);
        kParameter.m_spForm.reset();
        if (ParseParameter(*pkParameter, szText, uiLength, ruiIndex) == -1) {
            return -1;
        }
    } else if (c == '\'') {
        ParameterArgument kValue;
        if (ParseLiteral(szText, uiLength, ruiIndex, kValue) == -1) {
            return -1;
        }
        kParameter.m_spForm.reset(new ParameterArgument(kValue));
        kParameter.m_spFormParameter.reset();
    } else if (c >= '0' && c <= '9') {
        ParameterArgument kValue;
        if (ParseNumber(szText, uiLength, ruiIndex, kValue) == -1) {
            return -1;
        }
        kParameter.m_spForm.reset(new ParameterArgument(kValue));
        kParameter.m_spFormParameter.reset();
    } else {
        LogError("Expected number, literal, or parameter for form specifier.");
        return -1;
    }
    if (!NextToken(szText, uiLength, ruiIndex)) {
        return -1;
    }
    if (szText[ruiIndex] != ']') {
        char szMessage[512] = "";
        _snprintf(szMessage, 512, "Expected ']'. %.*s", uiLength, szText);
        LogError(szMessage);
        return -1;
    }
    return 1;
}

// "^gender"
// src: GUESS (confidence: medium) [0x1000de40]
int ParameterParser_1000cb60::ParseGenderSpecifier(String::Parameter& kParameter, const char* szText, unsigned int uiLength, unsigned int& ruiIndex)
{
    if (szText[ruiIndex] != '^') {
        return 0;
    }
    if (!NextToken(szText, uiLength, ruiIndex)) {
        return -1;
    }
    char c = szText[ruiIndex];
    if (c == '{') {
        String::Parameter* pkParameter = new String::Parameter;
        kParameter.m_spGender.reset();
        kParameter.m_spGenderParameter.reset(pkParameter);
        if (ParseParameter(*pkParameter, szText, uiLength, ruiIndex) == -1) {
            return -1;
        }
    } else if (c == '\'') {
        ParameterArgument kValue;
        if (ParseLiteral(szText, uiLength, ruiIndex, kValue) == -1) {
            return -1;
        }
        kParameter.m_spGender.reset(new ParameterArgument(kValue));
        kParameter.m_spGenderParameter.reset();
    } else if (c >= '0' && c <= '9') {
        ParameterArgument kValue;
        if (ParseNumber(szText, uiLength, ruiIndex, kValue) == -1) {
            return -1;
        }
        kParameter.m_spGender.reset(new ParameterArgument(kValue));
        kParameter.m_spGenderParameter.reset();
    } else {
        LogError("Expected number, literal, or parameter for gender form specifier.");
        return -1;
    }
    return 1;
}

// "*plurality"
// src: GUESS (confidence: medium) [0x1000dc90]
int ParameterParser_1000cb60::ParsePluralitySpecifier(String::Parameter& kParameter, const char* szText, unsigned int uiLength, unsigned int& ruiIndex)
{
    if (szText[ruiIndex] != '*') {
        return 0;
    }
    if (!NextToken(szText, uiLength, ruiIndex)) {
        return -1;
    }
    char c = szText[ruiIndex];
    if (c == '{') {
        String::Parameter* pkParameter = new String::Parameter;
        kParameter.m_spPlurality.reset();
        kParameter.m_spPluralityParameter.reset(pkParameter);
        if (ParseParameter(*pkParameter, szText, uiLength, ruiIndex) == -1) {
            return -1;
        }
    } else if (c == '\'') {
        ParameterArgument kValue;
        if (ParseLiteral(szText, uiLength, ruiIndex, kValue) == -1) {
            return -1;
        }
        kParameter.m_spPlurality.reset(new ParameterArgument(kValue));
        kParameter.m_spPluralityParameter.reset();
    } else if (c >= '0' && c <= '9') {
        ParameterArgument kValue;
        if (ParseNumber(szText, uiLength, ruiIndex, kValue) == -1) {
            return -1;
        }
        kParameter.m_spPlurality.reset(new ParameterArgument(kValue));
        kParameter.m_spPluralityParameter.reset();
    } else {
        LogError("Expected number, literal, or parameter for plural form specifier.");
        return -1;
    }
    return 1;
}

// A gender and a plurality, in either order.
// src: GUESS (confidence: medium) [0x1000d980]
int ParameterParser_1000cb60::ParseSpecifiers(String::Parameter& kParameter, const char* szText, unsigned int uiLength, unsigned int& ruiIndex)
{
    int iResult = ParseGenderSpecifier(kParameter, szText, uiLength, ruiIndex);
    if (iResult != -1) {
        if (iResult == 1) {
            if (NextToken(szText, uiLength, ruiIndex)) {
                iResult = ParsePluralitySpecifier(kParameter, szText, uiLength, ruiIndex);
                if (iResult != -1) {
                    if (iResult != 1 || Advance(uiLength, ruiIndex)) {
                        return 1;
                    }
                }
            }
        } else {
            iResult = ParsePluralitySpecifier(kParameter, szText, uiLength, ruiIndex);
            if (iResult == -1 || iResult == 0) {
                return iResult;
            }
            if (NextToken(szText, uiLength, ruiIndex)) {
                iResult = ParseGenderSpecifier(kParameter, szText, uiLength, ruiIndex);
                if (iResult != -1) {
                    if (iResult != 1 || Advance(uiLength, ruiIndex)) {
                        return 1;
                    }
                }
            }
        }
    }
    return -1;
}

int ParameterParser_1000cb60::ParseParameter(String::Parameter& kParameter, const char* szText, unsigned int uiLength, unsigned int& ruiIndex)
{
    unsigned int uiStart = ruiIndex;
    if (szText[ruiIndex] != '{') {
        return 0;
    }
    if (!NextToken(szText, uiLength, ruiIndex)) {
        return -1;
    }
    char c = szText[ruiIndex];
    if (c == '@') {
        kParameter.m_bLookup = true;
        if (!Advance(uiLength, ruiIndex)) {
            return -1;
        }
        c = szText[ruiIndex];
    }
    if (IsIndexDigit(c)) {
        int iIndex = 0;
        if (ParseInteger(szText, uiLength, ruiIndex, iIndex) != 1) {
            return -1;
        }
        kParameter.m_iIndex = iIndex;
        if (!NextToken(szText, uiLength, ruiIndex)) {
            return -1;
        }
        unsigned int uiNameStart;
        unsigned int uiNameEnd = 0;
        ParseIdentifier(szText, uiLength, ruiIndex, uiNameStart, uiNameEnd);
        if (uiNameEnd != 0) {
            if (!Advance(uiLength, ruiIndex)) {
                return -1;
            }
        }
    } else if (c == '0') {
        char szMessage[512] = "";
        _snprintf(szMessage, 512, "Parameters start with index 1 and not 0. %.*s", m_uiLength, m_szText);
        LogError(szMessage);
        return -1;
    } else {
        if (ParseIdentifier(szText, uiLength, ruiIndex, kParameter.m_uiNameStart, kParameter.m_uiNameEnd) == 0) {
            char szMessage[512] = "";
            _snprintf(szMessage, 512, "Parameter must start with index or identifier. %.*s", m_uiLength, m_szText);
            LogError(szMessage);
            return -1;
        }
        if (Advance(uiLength, ruiIndex)) {
        } else {
            return -1;
        }
    }
    if (!SkipSpaces(szText, uiLength, ruiIndex)) {
        return -1;
    }
    if (szText[ruiIndex] == '[') {
        if (ParseForm(kParameter, szText, uiLength, ruiIndex) == -1) {
            return -1;
        }
        if (!Advance(uiLength, ruiIndex)) {
            return -1;
        }
    } else {
        if (ParseSpecifiers(kParameter, szText, uiLength, ruiIndex) == -1) {
            return -1;
        }
    }
    if (!SkipSpaces(szText, uiLength, ruiIndex)) {
        return -1;
    }
    if (ParseInjected(kParameter, szText, uiLength, ruiIndex) == -1) {
        return -1;
    }
    if (!SkipSpaces(szText, uiLength, ruiIndex)) {
        return -1;
    }
    c = szText[ruiIndex];
    if (c != ':' && c != '}') {
        char szMessage[512] = "";
        _snprintf(szMessage, 512, "Expected ':' or '}'. %.*s", m_uiLength, m_szText);
        LogError(szMessage);
        return -1;
    }
    if (ParseStyle(kParameter, szText, uiLength, ruiIndex) == -1) {
        return -1;
    }
    if (szText[ruiIndex] != '}') {
        return -1;
    }
    kParameter.m_uiStart = uiStart;
    kParameter.m_uiEnd = ruiIndex;
    return 1;
}

// src: GUESS (confidence: medium) [0x1000cb60]
bool ParameterParser_1000cb60::ParseParameters(std::vector<String::Parameter>& kParameters)
{
    unsigned int uiIndex = 0;
    while (uiIndex < m_uiLength) {
        if (m_szText[uiIndex] == '{') {
            String::Parameter kParameter;
            int iResult = ParseParameter(kParameter, m_szText, m_uiLength, uiIndex);
            if (iResult == -1) {
                return false;
            }
            if (iResult == 1) {
                kParameters.push_back(kParameter);
            }
        } else {
            if (!Advance(m_uiLength, uiIndex)) {
                return false;
            }
        }
    }
    return true;
}

// Splits "gender:tag,tag" into the gender and its tags. '*' stands for "any" in either part.
// src: GUESS (confidence: medium) [0x1000dff0]
bool ParseGender_1000dff0(const SharedString& kText, int* piGender, std::vector<SharedString>* pTags)
{
    unsigned int uiLength;
    const char* szText = kText.GetString(uiLength);
    for (unsigned int i = 0; i < uiLength; ++i) {
        if (szText[i] == '|') {
            return false;
        }
    }
    unsigned int uiEnd = uiLength;
    for (unsigned int i = 0; i < uiLength; ++i) {
        if (szText[i] == ':') {
            uiEnd = i;
            break;
        }
    }
    if (szText[0] == '*' && uiEnd == 1) {
        *piGender = -1;
    } else if (_strnicmp(szText, "masculine", uiEnd) == 0) {
        *piGender = 1;
    } else if (_strnicmp(szText, "feminine", uiEnd) == 0) {
        *piGender = 2;
    } else if (_strnicmp(szText, "neuter", uiEnd) == 0) {
        *piGender = 0;
    } else {
        return false;
    }

    pTags->clear();
    unsigned int uiStart = uiEnd + 1;
    unsigned int i = uiStart;
    if (i < uiLength) {
        for (; i < uiLength; ++i) {
            if (szText[i] == ',' && szText[uiStart] != '*') {
                SharedString kTag(kText);
                kTag.SetOffsetAndLength(uiStart, i - uiStart);
                pTags->push_back(kTag);
            }
        }
        if (szText[uiStart] != '*') {
            SharedString kTag(kText);
            kTag.SetOffsetAndLength(uiStart, uiLength - uiStart);
            pTags->push_back(kTag);
        }
    }
    return true;
}

}  // namespace Localization
