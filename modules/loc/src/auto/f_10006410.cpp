// c5d-cflags: -/Ob1 -/EHsc -/D_HAS_EXCEPTIONS=0 +/D_HAS_EXCEPTIONS=1 +/GS-
// ParameterTransforms: writes numbers, prices and text the way a language does, through ICU.
#define CVLOCALIZATION_API __declspec(dllexport)
#include "Localization/LanguageImpl.h"
#include "Localization/String.h"

using namespace icu_44;

namespace Localization {

// src: EXE [0x100021f0]
CVLOCALIZATION_API void LogError(const char* szMessage);
// src: GUESS (confidence: medium) [0x100012f0]
void LogICUError_100012f0(int eError);
// src: GUESS (confidence: medium) [0x100020e0]
int FormatBuf256_100020e0(char (&szBuffer)[256], const char* szFormat, ...);

bool ParameterTransforms::CreateCurrencyFormatter_10006410() const
{
    if (m_pkCurrencyFormat == 0) {
        UErrorCode eError = U_ZERO_ERROR;
        m_pkCurrencyFormat = NumberFormat::createCurrencyInstance(m_kLocale, eError);
        if (eError > 0) {
            char szMessage[256];
            FormatBuf256_100020e0(szMessage, "Failed to create currency formatter for %s", m_kLocale.getName());
            LogError(szMessage);
        }
        LogICUError_100012f0(eError);
        return eError <= 0;
    }
    return true;
}

bool ParameterTransforms::CreatePercentFormatter_100064a0() const
{
    if (m_pkPercentFormat == 0) {
        UErrorCode eError = U_ZERO_ERROR;
        m_pkPercentFormat = NumberFormat::createPercentInstance(m_kLocale, eError);
        if (eError > 0) {
            char szMessage[256];
            FormatBuf256_100020e0(szMessage, "Failed to create percent formatter for %s", m_kLocale.getName());
            LogError(szMessage);
        }
        LogICUError_100012f0(eError);
        return eError <= 0;
    }
    return true;
}

bool ParameterTransforms::CreateNumberFormatter_10006530() const
{
    if (m_pkNumberFormat == 0) {
        UErrorCode eError = U_ZERO_ERROR;
        m_pkNumberFormat = (DecimalFormat*)NumberFormat::createInstance(m_kLocale, eError);
        m_pkNumberFormat->toPattern(m_strPattern);
        if (eError > 0) {
            char szMessage[256];
            FormatBuf256_100020e0(szMessage, "Failed to create number formatter for %s", m_kLocale.getName());
            LogError(szMessage);
        }
        LogICUError_100012f0(eError);
        return eError <= 0;
    }
    return true;
}

bool ParameterTransforms::CreateSpelloutFormatter_100065d0() const
{
    if (m_pkSpelloutFormat == 0) {
        UErrorCode eError = U_ZERO_ERROR;
        m_pkSpelloutFormat = new RuleBasedNumberFormat(URBNF_SPELLOUT, m_kLocale, eError);
        if (eError > 0) {
            char szMessage[256];
            FormatBuf256_100020e0(szMessage, "Failed to create spellout formatter for %s", m_kLocale.getName());
            LogError(szMessage);
        }
        LogICUError_100012f0(eError);
        return eError <= 0;
    }
    return true;
}

bool ParameterTransforms::CreateOrdinalFormatter_10006690() const
{
    if (m_pkOrdinalFormat == 0) {
        UErrorCode eError = U_ZERO_ERROR;
        m_pkOrdinalFormat = new RuleBasedNumberFormat(URBNF_ORDINAL, m_kLocale, eError);
        if (eError > 0) {
            char szMessage[256];
            FormatBuf256_100020e0(szMessage, "Failed to create ordinal formatter for %s", m_kLocale.getName());
            LogError(szMessage);
        }
        LogICUError_100012f0(eError);
        return eError <= 0;
    }
    return true;
}

bool ParameterTransforms::CreateRomanFormatter_10006750() const
{
    if (m_pkRomanFormat == 0) {
        UErrorCode eError = U_ZERO_ERROR;
        m_pkRomanFormat = new RuleBasedNumberFormat(URBNF_NUMBERING_SYSTEM, m_kLocale, eError);
        if (eError > 0) {
            char szMessage[256];
            FormatBuf256_100020e0(szMessage, "Failed to create roman numeral formatter for %s", m_kLocale.getName());
            LogError(szMessage);
        }
        LogICUError_100012f0(eError);
        return eError <= 0;
    }
    return true;
}

void ParameterTransforms::ReleaseFormatters()
{
    delete m_pkCurrencyFormat;
    delete m_pkPercentFormat;
    delete m_pkNumberFormat;
    delete m_pkRomanFormat;
    delete m_pkSpelloutFormat;
    delete m_pkOrdinalFormat;
}

}  // namespace Localization
