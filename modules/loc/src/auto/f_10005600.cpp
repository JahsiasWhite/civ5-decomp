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

ParameterTransforms::ParameterTransforms(const char* szLanguage)
    : m_pkCurrencyFormat(0), m_pkPercentFormat(0), m_pkNumberFormat(0), m_pkSpelloutFormat(0),
      m_pkOrdinalFormat(0), m_pkRomanFormat(0)
{
    m_kLocale = Locale(szLanguage);
}

ParameterTransforms::~ParameterTransforms()
{
    ReleaseFormatters();
}

bool ParameterTransforms::FormatCurrency(const ParameterArgument& kArg,
    const std::vector<ParameterArgument>& kArgs, const std::string& strFormat,
    std::string& strOut) const
{
    if (CreateCurrencyFormatter_10006410()) {
        UnicodeString strText;
        if (m_pkCurrencyFormat == 0) {
            return false;
        }
        switch (kArg.m_eType) {
        case ParameterArgument::TYPE_STRING:
            LogError("FormatCurrency: Unsupported, must be number argument");
            return false;
        case ParameterArgument::TYPE_INT:
            m_pkCurrencyFormat->format(kArg.m_value.i, strText);
            break;
        case ParameterArgument::TYPE_INT64:
            m_pkCurrencyFormat->format(kArg.m_value.i64, strText);
            break;
        case ParameterArgument::TYPE_FLOAT:
            m_pkCurrencyFormat->format((double)kArg.m_value.f, strText);
            break;
        case ParameterArgument::TYPE_DOUBLE:
            m_pkCurrencyFormat->format(kArg.m_value.d, strText);
            break;
        }
        strText.toUTF8String(strOut);
        return true;
    }
    return false;
}

bool ParameterTransforms::FormatPercent(const ParameterArgument& kArg,
    const std::vector<ParameterArgument>& kArgs, const std::string& strFormat,
    std::string& strOut) const
{
    if (CreatePercentFormatter_100064a0()) {
        UnicodeString strText;
        if (m_pkPercentFormat == 0) {
            return false;
        }
        switch (kArg.m_eType) {
        case ParameterArgument::TYPE_STRING:
            LogError("FormatPercent: Unsupported, must be numer argument");
            return false;
        case ParameterArgument::TYPE_INT:
            m_pkPercentFormat->format(kArg.m_value.i, strText);
            break;
        case ParameterArgument::TYPE_INT64:
            m_pkPercentFormat->format(kArg.m_value.i64, strText);
            break;
        case ParameterArgument::TYPE_FLOAT:
            m_pkPercentFormat->format((double)kArg.m_value.f, strText);
            break;
        case ParameterArgument::TYPE_DOUBLE:
            m_pkPercentFormat->format(kArg.m_value.d, strText);
            break;
        }
        strText.toUTF8String(strOut);
        return true;
    }
    return false;
}

// A pattern in the parameter's options, with or without quotes around it, replaces the
// language's own one for this number.
bool ParameterTransforms::FormatNumber(const ParameterArgument& kArg,
    const std::vector<ParameterArgument>& kArgs, const std::string& strFormat,
    std::string& strOut) const
{
    if (CreateNumberFormatter_10006530()) {
        UErrorCode eError = U_ZERO_ERROR;
        UnicodeString strText;
        DecimalFormat* pkFormat = m_pkNumberFormat;
        if (pkFormat == 0) {
            return false;
        }
        if (strFormat.size() > 0) {
            if (strFormat.find_first_of('"') != std::string::npos) {
                std::string strPattern = strFormat.substr(strFormat.find_first_of('"') + 1, strFormat.rfind('"') - 1);
                if (strPattern.size() > 0) {
                    UnicodeString strNewPattern(strPattern.c_str());
                    pkFormat->applyPattern(strNewPattern, eError);
                }
            } else {
                UnicodeString strNewPattern(strFormat.c_str());
                pkFormat->applyPattern(strNewPattern, eError);
            }
            if (eError > 0) {
                return false;
            }
        }
        FieldPosition kPosition(FieldPosition::DONT_CARE);
        switch (kArg.m_eType) {
        case ParameterArgument::TYPE_STRING:
            LogError("FormatNumber: Unsupported, must be numeric argument");
            return false;
        case ParameterArgument::TYPE_INT:
            pkFormat->format(kArg.m_value.i, strText, kPosition);
            break;
        case ParameterArgument::TYPE_INT64:
            pkFormat->format(kArg.m_value.i64, strText, kPosition);
            break;
        case ParameterArgument::TYPE_FLOAT:
            pkFormat->format((double)kArg.m_value.f, strText, kPosition);
            break;
        case ParameterArgument::TYPE_DOUBLE:
            pkFormat->format(kArg.m_value.d, strText, kPosition);
            break;
        }
        strText.toUTF8String(strOut);
        if (strFormat.size() > 0) {
            pkFormat->applyPattern(m_strPattern, eError);
        }
        return true;
    }
    return false;
}

bool ParameterTransforms::FormatRoman(const ParameterArgument& kArg,
    const std::vector<ParameterArgument>& kArgs, const std::string& strFormat,
    std::string& strOut) const
{
    if (CreateRomanFormatter_10006750()) {
        RuleBasedNumberFormat* pkFormat = m_pkRomanFormat;
        UErrorCode eError = U_ZERO_ERROR;
        UnicodeString strText;
        FieldPosition kPosition(FieldPosition::DONT_CARE);
        if (pkFormat == 0) {
            return false;
        }
        switch (kArg.m_eType) {
        case ParameterArgument::TYPE_STRING:
            LogError("FormatRoman: Unsupported, must be numer argument");
            return false;
        case ParameterArgument::TYPE_INT:
            pkFormat->format(kArg.m_value.i, "%roman-upper", strText, kPosition, eError);
            break;
        case ParameterArgument::TYPE_INT64:
            pkFormat->format(kArg.m_value.i64, "%roman-upper", strText, kPosition, eError);
            break;
        case ParameterArgument::TYPE_FLOAT:
            pkFormat->format((double)kArg.m_value.f, "%roman-upper", strText, kPosition, eError);
            break;
        case ParameterArgument::TYPE_DOUBLE:
            pkFormat->format(kArg.m_value.d, "%roman-upper", strText, kPosition, eError);
            break;
        }
        strText.toUTF8String(strOut);
        return true;
    }
    return false;
}

bool ParameterTransforms::FormatSpellout(const ParameterArgument& kArg,
    const std::vector<ParameterArgument>& kArgs, const std::string& strFormat,
    std::string& strOut) const
{
    if (CreateSpelloutFormatter_100065d0()) {
        UnicodeString strText;
        FieldPosition kPosition(FieldPosition::DONT_CARE);
        switch (kArg.m_eType) {
        case ParameterArgument::TYPE_STRING:
            LogError("FormatSpellout: Unsupported, must be number argument");
            return false;
        case ParameterArgument::TYPE_INT:
            m_pkSpelloutFormat->format(kArg.m_value.i, strText);
            break;
        case ParameterArgument::TYPE_INT64:
            m_pkSpelloutFormat->format(kArg.m_value.i64, strText, kPosition);
            break;
        case ParameterArgument::TYPE_FLOAT:
            m_pkSpelloutFormat->format((double)kArg.m_value.f, strText);
            break;
        case ParameterArgument::TYPE_DOUBLE:
            m_pkSpelloutFormat->format(kArg.m_value.d, strText);
            break;
        }
        strText.toUTF8String(strOut);
        return true;
    }
    return false;
}

bool ParameterTransforms::FormatOrdinal(const ParameterArgument& kArg,
    const std::vector<ParameterArgument>& kArgs, const std::string& strFormat,
    std::string& strOut) const
{
    if (CreateOrdinalFormatter_10006690()) {
        UnicodeString strText;
        FieldPosition kPosition(FieldPosition::DONT_CARE);
        switch (kArg.m_eType) {
        case ParameterArgument::TYPE_STRING:
            LogError("FormatOrdinal: Unsupported, must be number argument");
            return false;
        case ParameterArgument::TYPE_INT:
            m_pkOrdinalFormat->format(kArg.m_value.i, strText);
            break;
        case ParameterArgument::TYPE_INT64:
            m_pkOrdinalFormat->format(kArg.m_value.i64, strText, kPosition);
            break;
        case ParameterArgument::TYPE_FLOAT:
            m_pkOrdinalFormat->format((double)kArg.m_value.f, strText);
            break;
        case ParameterArgument::TYPE_DOUBLE:
            m_pkOrdinalFormat->format(kArg.m_value.d, strText);
            break;
        }
        strText.toUTF8String(strOut);
        return true;
    }
    return false;
}

bool ParameterTransforms::FormatUppercase(const ParameterArgument& kArg,
    const std::vector<ParameterArgument>& kArgs, const std::string& strFormat,
    std::string& strOut) const
{
    if (kArg.m_eType == ParameterArgument::TYPE_STRING) {
        unsigned int uiLength;
        const char* szText = kArg.m_spString->toUTF8(uiLength, 1);
        UnicodeString strText = UnicodeString::fromUTF8(StringPiece(szText, uiLength));
        strText.toUpper(m_kLocale).toUTF8String(strOut);
        return true;
    }
    LogError("FormatUppercase: Unsupported argument, must be string.");
    return false;
}

bool ParameterTransforms::FormatLowercase(const ParameterArgument& kArg,
    const std::vector<ParameterArgument>& kArgs, const std::string& strFormat,
    std::string& strOut) const
{
    if (kArg.m_eType == ParameterArgument::TYPE_STRING) {
        unsigned int uiLength;
        const char* szText = kArg.m_spString->toUTF8(uiLength, 1);
        UnicodeString strText = UnicodeString::fromUTF8(StringPiece(szText, uiLength));
        strText.toLower(m_kLocale).toUTF8String(strOut);
        return true;
    }
    LogError("FormatLowercase: Unsupported argument, must be string.");
    return false;
}

bool ParameterTransforms::FormatTitlecase(const ParameterArgument& kArg,
    const std::vector<ParameterArgument>& kArgs, const std::string& strFormat,
    std::string& strOut) const
{
    if (kArg.m_eType == ParameterArgument::TYPE_STRING) {
        unsigned int uiLength;
        const char* szText = kArg.m_spString->toUTF8(uiLength, 1);
        UnicodeString strText = UnicodeString::fromUTF8(StringPiece(szText, uiLength));
        strText.toTitle(0, m_kLocale).toUTF8String(strOut);
        return true;
    }
    LogError("FormatTitlecase: Unsupported argument, must be string.");
    return false;
}

}  // namespace Localization
