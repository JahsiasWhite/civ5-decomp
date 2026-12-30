// c5d-cflags: -/Ob1 -/EHsc -/D_HAS_EXCEPTIONS=0 +/D_HAS_EXCEPTIONS=1 +/GS-
// Localization::Language: one language's name, sorting rules, plural rule and number formats.
#define CVLOCALIZATION_API __declspec(dllexport)
#include <memory>
#include <stdarg.h>
#include <stdio.h>
#include <string.h>

#include "Localization/LanguageImpl.h"

using namespace icu_44;

namespace Localization {

// src: EXE [0x100021d0]
CVLOCALIZATION_API void LogWarning(const char* szMessage);

// src: GUESS (confidence: medium) [0x100020e0]
int FormatBuf256_100020e0(char (&szBuffer)[256], const char* szFormat, ...)
{
    va_list kArguments;
    va_start(kArguments, szFormat);
    return vsprintf_s(szBuffer, 256, szFormat, kArguments);
}

Language::Language(const char* szType, IPluralityRule* pkPluralityRule)
    : m_pkCollator(0), m_kTransforms(szType)
{
    strncpy_s(m_szType, szType, strlen(szType));
    SetPluralityRule(pkPluralityRule);
    UErrorCode eError = U_ZERO_ERROR;
    Collator* pkCollator = Collator::createInstance(Locale(szType), eError);
    if (eError <= U_ZERO_ERROR) {
        m_pkCollator = pkCollator;
    } else {
        char szMessage[256] = "";
        FormatBuf256_100020e0(szMessage, "Could not create Collator for Language '%s'", szType);
        LogWarning(szMessage);
    }
}

Language::Language(const Language& kOther)
    : m_pkCollator(0), m_spPluralityRule(kOther.m_spPluralityRule), m_kTransforms(kOther.m_szType)
{
    memcpy(m_szType, kOther.m_szType, sizeof(m_szType));
    UErrorCode eError = U_ZERO_ERROR;
    Collator* pkCollator = Collator::createInstance(Locale(m_szType), eError);
    if (eError <= U_ZERO_ERROR) {
        m_pkCollator = pkCollator;
    } else {
        char szMessage[256] = "";
        FormatBuf256_100020e0(szMessage, "Could not create Collator for Language '%s'", m_szType);
        LogWarning(szMessage);
    }
}

Language::~Language()
{
    delete m_pkCollator;
}

void Language::SetPluralityRule(IPluralityRule* pkPluralityRule)
{
    m_spPluralityRule.reset();
    if (pkPluralityRule != 0) {
        m_spPluralityRule = std::auto_ptr<IPluralityRule>(pkPluralityRule);
    }
}

}  // namespace Localization
