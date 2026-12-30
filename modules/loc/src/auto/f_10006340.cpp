// c5d-cflags: -/Ob1 -/EHsc -/D_HAS_EXCEPTIONS=0 +/D_HAS_EXCEPTIONS=1 +/GS-
#define CVLOCALIZATION_API __declspec(dllexport)
#include "Localization/ParameterTransforms.h"
#include "Localization/String.h"
#include "Localization/ChoiceSelector.h"

namespace Localization {

// src: GUESS (confidence: medium)
class ILogger_100021b0 {
public:
    virtual ~ILogger_100021b0() {}
    virtual void LogMessage(const char* szMessage, int iLevel) = 0;
};

// src: GUESS (confidence: low)
extern ILogger_100021b0* g_pLogger_100c5b1c;

bool ParameterTransforms::ChoiceFormatGender(const ParameterArgument& kArg,
    const std::vector<ParameterArgument>& kArgs, const std::string& strFormat,
    std::string& strOut) const {
    if (kArg.m_eType == ParameterArgument::TYPE_STRING) {
        GenderChoiceSelector kSelector(strFormat.c_str(), strFormat.size(), kArg, kArgs);
        return ChoiceFormat(kSelector, strOut);
    }
    if (g_pLogger_100c5b1c != 0) {
        g_pLogger_100c5b1c->LogMessage("'gender' transform: Unsupported argument, must be string.",
                                       2);
    }
    return false;
}

}  // namespace Localization
