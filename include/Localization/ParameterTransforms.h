// Localization::ParameterTransforms: the "{n: transform ...}" handlers. Names and
// signatures come from the DLL's export table.
#pragma once
#include "LocalizationAPI.h"
#include "ParameterArgument.h"
#include <string>
#include <vector>

namespace Localization {

class ChoiceSelector;

// src: EXE
class ParameterTransforms {
public:
    // src: EXE [0x100056f0]
    CVLOCALIZATION_API bool FormatCurrency(const ParameterArgument& kArg,
        const std::vector<ParameterArgument>& kArgs, const std::string& strFormat,
        std::string& strOut) const;
    // src: EXE [0x10005810]
    CVLOCALIZATION_API bool FormatPercent(const ParameterArgument& kArg,
        const std::vector<ParameterArgument>& kArgs, const std::string& strFormat,
        std::string& strOut) const;
    // src: EXE [0x10005930]
    CVLOCALIZATION_API bool FormatNumber(const ParameterArgument& kArg,
        const std::vector<ParameterArgument>& kArgs, const std::string& strFormat,
        std::string& strOut) const;
    // src: EXE [0x10005bd0]
    CVLOCALIZATION_API bool FormatRoman(const ParameterArgument& kArg,
        const std::vector<ParameterArgument>& kArgs, const std::string& strFormat,
        std::string& strOut) const;
    // src: EXE [0x10005dd0]
    CVLOCALIZATION_API bool FormatSpellout(const ParameterArgument& kArg,
        const std::vector<ParameterArgument>& kArgs, const std::string& strFormat,
        std::string& strOut) const;
    // src: EXE [0x10005f10]
    CVLOCALIZATION_API bool FormatOrdinal(const ParameterArgument& kArg,
        const std::vector<ParameterArgument>& kArgs, const std::string& strFormat,
        std::string& strOut) const;
    // src: EXE [0x10006050]
    CVLOCALIZATION_API bool FormatUppercase(const ParameterArgument& kArg,
        const std::vector<ParameterArgument>& kArgs, const std::string& strFormat,
        std::string& strOut) const;
    // src: EXE [0x10006110]
    CVLOCALIZATION_API bool FormatLowercase(const ParameterArgument& kArg,
        const std::vector<ParameterArgument>& kArgs, const std::string& strFormat,
        std::string& strOut) const;
    // src: EXE [0x100061d0]
    CVLOCALIZATION_API bool FormatTitlecase(const ParameterArgument& kArg,
        const std::vector<ParameterArgument>& kArgs, const std::string& strFormat,
        std::string& strOut) const;
    // src: EXE [0x10006290]
    CVLOCALIZATION_API bool FormatTextkey(const ParameterArgument& kArg,
        const std::vector<ParameterArgument>& kArgs, const std::string& strFormat,
        std::string& strOut) const;
    // src: EXE [0x100063c0]
    CVLOCALIZATION_API bool ChoiceFormatPlurality(const ParameterArgument& kArg,
        const std::vector<ParameterArgument>& kArgs, const std::string& strFormat,
        std::string& strOut) const;
    // src: EXE [0x10006340]
    CVLOCALIZATION_API bool ChoiceFormatGender(const ParameterArgument& kArg,
        const std::vector<ParameterArgument>& kArgs, const std::string& strFormat,
        std::string& strOut) const;

private:
    // Appends the value of the first choice whose key the selector matches ("other"
    // matches always).
    // src: GUESS (confidence: medium) [0x10001040]
    bool ChoiceFormat(const ChoiceSelector& kSelector, std::string& strOut) const;
};

}  // namespace Localization
