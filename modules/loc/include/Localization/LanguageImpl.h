// The inside of ParameterTransforms and Language: what they keep from the ICU library.
#pragma once
#include <memory>
#include <string>
#include <vector>
#include "Localization/IcuTypes.h"
#include "Localization/LocalizationAPI.h"
#include "Localization/ParameterArgument.h"

namespace Localization {

// src: GUESS (confidence: medium)
class IPluralityRule {
public:
    virtual unsigned int GetCount() const = 0;
    virtual unsigned int GetPluralForm(int iNumber) const = 0;
};

// The "{n: transform ...}" handlers of one language. Formatters are made on first use.
// src: EXE
class ParameterTransforms {
public:
    // src: GUESS (confidence: medium) [0x10005600]
    ParameterTransforms(const char* szLanguage);
    // src: GUESS (confidence: medium) [0x100056a0]
    virtual ~ParameterTransforms();

    // src: EXE [0x100056f0]
    CVLOCALIZATION_API bool FormatCurrency(const ParameterArgument& kArg, const std::vector<ParameterArgument>& kArgs, const std::string& strFormat, std::string& strOut) const;
    // src: EXE [0x10005810]
    CVLOCALIZATION_API bool FormatPercent(const ParameterArgument& kArg, const std::vector<ParameterArgument>& kArgs, const std::string& strFormat, std::string& strOut) const;
    // src: EXE [0x10005930]
    CVLOCALIZATION_API bool FormatNumber(const ParameterArgument& kArg, const std::vector<ParameterArgument>& kArgs, const std::string& strFormat, std::string& strOut) const;
    // src: EXE [0x10005bd0]
    CVLOCALIZATION_API bool FormatRoman(const ParameterArgument& kArg, const std::vector<ParameterArgument>& kArgs, const std::string& strFormat, std::string& strOut) const;
    // src: EXE [0x10005dd0]
    CVLOCALIZATION_API bool FormatSpellout(const ParameterArgument& kArg, const std::vector<ParameterArgument>& kArgs, const std::string& strFormat, std::string& strOut) const;
    // src: EXE [0x10005f10]
    CVLOCALIZATION_API bool FormatOrdinal(const ParameterArgument& kArg, const std::vector<ParameterArgument>& kArgs, const std::string& strFormat, std::string& strOut) const;
    // src: EXE [0x10006050]
    CVLOCALIZATION_API bool FormatUppercase(const ParameterArgument& kArg, const std::vector<ParameterArgument>& kArgs, const std::string& strFormat, std::string& strOut) const;
    // src: EXE [0x10006110]
    CVLOCALIZATION_API bool FormatLowercase(const ParameterArgument& kArg, const std::vector<ParameterArgument>& kArgs, const std::string& strFormat, std::string& strOut) const;
    // src: EXE [0x100061d0]
    CVLOCALIZATION_API bool FormatTitlecase(const ParameterArgument& kArg, const std::vector<ParameterArgument>& kArgs, const std::string& strFormat, std::string& strOut) const;

private:
    // src: GUESS (confidence: medium) [0x10006410]
    bool CreateCurrencyFormatter_10006410() const;
    // src: GUESS (confidence: medium) [0x100064a0]
    bool CreatePercentFormatter_100064a0() const;
    // src: GUESS (confidence: medium) [0x10006530]
    bool CreateNumberFormatter_10006530() const;
    // src: GUESS (confidence: medium) [0x100065d0]
    bool CreateSpelloutFormatter_100065d0() const;
    // src: GUESS (confidence: medium) [0x10006690]
    bool CreateOrdinalFormatter_10006690() const;
    // src: GUESS (confidence: medium) [0x10006750]
    bool CreateRomanFormatter_10006750() const;
    // src: GUESS (confidence: medium) [0x10006810]
    void ReleaseFormatters();

    icu_44::Locale m_kLocale;                                 // +0x004
    mutable icu_44::NumberFormat* m_pkCurrencyFormat;          // +0x16c
    mutable icu_44::NumberFormat* m_pkPercentFormat;           // +0x170
    mutable icu_44::DecimalFormat* m_pkNumberFormat;           // +0x174
    // The number formatter's own pattern, put back after a parameter used another one.
    mutable icu_44::UnicodeString m_strPattern;                // +0x178
    mutable icu_44::RuleBasedNumberFormat* m_pkSpelloutFormat; // +0x19c
    mutable icu_44::RuleBasedNumberFormat* m_pkOrdinalFormat;  // +0x1a0
    mutable icu_44::RuleBasedNumberFormat* m_pkRomanFormat;    // +0x1a4
};

// One language: its name, sorting rules, plural rule and number formats.
// src: EXE
class Language {
public:
    // src: GUESS (confidence: medium) [0x10001d00]
    Language(const char* szType, IPluralityRule* pkPluralityRule);
    // src: GUESS (confidence: medium) [0x10001ea0]
    Language(const Language& kOther);
    // src: GUESS (confidence: medium) [0x10001e20]
    virtual ~Language();
    // src: EXE [0x10001ff0]
    CVLOCALIZATION_API void SetPluralityRule(IPluralityRule* pkPluralityRule);
    // src: EXE
    CVLOCALIZATION_API const char* GetType() const;

private:
    char m_szType[0x20];                                    // +0x04
    icu_44::Collator* m_pkCollator;                         // +0x24
    std::tr1::shared_ptr<IPluralityRule> m_spPluralityRule; // +0x28
    ParameterTransforms m_kTransforms;                      // +0x30
};

}  // namespace Localization
