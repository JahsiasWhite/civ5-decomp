// c5d-cflags: -/Ob1 -/EHsc -/D_HAS_EXCEPTIONS=0 +/D_HAS_EXCEPTIONS=1 +/GS-
// Writes what an ICU error code means to the log.
#define CVLOCALIZATION_API __declspec(dllexport)
#include "Localization/LocalizationAPI.h"

namespace Localization {

// src: EXE [0x100021d0]
CVLOCALIZATION_API void LogWarning(const char* szMessage);
// src: EXE [0x100021f0]
CVLOCALIZATION_API void LogError(const char* szMessage);

// The codes are ICU's UErrorCode: negative ones are only warnings, and each ICU service has
// a range of its own from 0x10000 up (transliterator, formatting, break iterator, regular
// expressions).
// src: GUESS (confidence: medium) [0x100012f0]
void LogICUError_100012f0(int eError)
{
    switch (eError) {
    case -128:
        LogWarning("ICU: A resource bundle lookup returned a fallback result (not an error)");
        break;
    case -127:
        LogWarning("A resource bundle lookup returned a result from the root locale (not an error).");
        break;
    case -126:
        LogWarning("A SafeClone operation required allocating memory (informational only).");
        break;
    case -125:
        LogWarning("ICU has to use compatibility layer to construct the service. Expect performance/memory usage degradation. Consider upgrading.");
        break;
    case -124:
        LogWarning("An output string could not be NUL-terminated because output length==destCapacity.");
        break;
    case -123:
        LogWarning("Number of levels requested in getBound is higher than the number of levels in the sort key.");
        break;
    case -122:
        LogWarning("This converter alias can go to different converter implementations.");
        break;
    case -121:
        LogWarning("ucol_open encountered a mismatch between UCA version and collator image version, so the collator was constructed from rules. No impact to further function.");
        break;
    case 1:
        LogError("Start of codes indicating failure.");
        break;
    case 2:
        LogError("The requested resource cannot be found.");
        break;
    case 3:
        LogError("Data format is not what is expected.");
        break;
    case 4:
        LogError("The requested file cannot be found.");
        break;
    case 5:
        LogError("Indicates a bug in the library code.");
        break;
    case 6:
        LogError("Unable to parse a message (message format).");
        break;
    case 7:
        LogError("Memory allocation error.");
        break;
    case 8:
        LogError("Trying to access the index that is out of bounds.");
        break;
    case 9:
        LogError("Equivalent to Java ParseException.");
        break;
    case 10:
        LogError("Character conversion: Unmappable input sequence. In other APIs: Invalid character.");
        break;
    case 11:
        LogError("Character conversion: Incomplete input sequence.");
        break;
    case 12:
        LogError("Character conversion: Illegal input sequence/combination of input units.");
        break;
    case 13:
        LogError("Conversion table file found, but corrupted.");
        break;
    case 14:
        LogError("Conversion table file not found.");
        break;
    case 15:
        LogError("A result would not fit in the supplied buffer.");
        break;
    case 16:
        LogError("Requested operation not supported in current context.");
        break;
    case 17:
        LogError("An operation is requested over a resource that does not support it.");
        break;
    case 18:
        LogError("ISO-2022 illegal escape sequence.");
        break;
    case 19:
        LogError("ISO-2022 unsupported escape sequence.");
        break;
    case 20:
        LogError("No space available for in-buffer expansion for Arabic shaping.");
        break;
    case 21:
        LogError("Currently used only while setting variable top, but can be used generally.");
        break;
    case 22:
        LogError("User tried to set variable top to a primary that is longer than two bytes.");
        break;
    case 23:
        LogError("ICU cannot construct a service from this state, as it is no longer supported.");
        break;
    case 24:
        LogError("There are too many aliases in the path to the requested resource.\n It is very possible that a circular alias definition has occurred.");
        break;
    case 25:
        LogError("UEnumeration out of sync with underlying collection.");
        break;
    case 26:
        LogError("Unable to convert a UChar* string to char* with the invariant converter.");
        break;
    case 27:
        LogError("Requested operation can not be completed with ICU in its current state.");
        break;
    case 28:
        LogError("Collator version is not compatible with the base version.");
        break;
    case 29:
        LogError("Collator is options only and no base is specified.");
        break;
    case 30:
        LogError("Attempt to modify read-only or constant data.");
        break;
    case 31:
        LogError("This must always be the last value to indicate the limit for standard errors.");
        break;
    case 0x10000:
        LogError("Missing '$' or duplicate variable name.");
        break;
    case 0x10001:
        LogError("Elements of a rule are misplaced.");
        break;
    case 0x10002:
        LogError("A UnicodeSet pattern is invalid.");
        break;
    case 0x10004:
        LogError("A Unicode escape pattern is invalid.");
        break;
    case 0x10005:
        LogError("A variable definition is invalid.");
        break;
    case 0x10006:
        LogError("A variable reference is invalid.");
        break;
    case 0x10008:
        LogError("A start anchor appears at an illegal position.");
        break;
    case 0x10009:
        LogError("A cursor offset occurs at an illegal position.");
        break;
    case 0x1000a:
        LogError("A quantifier appears after a segment close delimiter.");
        break;
    case 0x1000b:
        LogError("A rule contains no operator.");
        break;
    case 0x1000d:
        LogError("More than one ante context.");
        break;
    case 0x1000e:
        LogError("More than one cursor.");
        break;
    case 0x1000f:
        LogError("More than one post context.");
        break;
    case 0x10010:
        LogError("A dangling backslash.");
        break;
    case 0x10011:
        LogError("A segment reference does not correspond to a defined segment.");
        break;
    case 0x10012:
        LogError("A variable reference does not correspond to a defined variable.");
        break;
    case 0x10013:
        LogError("A special character was not quoted or escaped.");
        break;
    case 0x10014:
        LogError("A closing single quote is missing ");
        break;
    case 0x10015:
        LogError("A rule is hidden by an earlier more general rule.");
        break;
    case 0x10016:
        LogError("A compound filter is in an invalid location.");
        break;
    case 0x10017:
        LogError("More than one compound filter.");
        break;
    case 0x10018:
        LogError("A '::id' rule was passed to the RuleBasedTransliterator parser.");
        break;
    case 0x1001a:
        LogError("A 'use' pragma is invlalid.");
        break;
    case 0x1001b:
        LogError("A closing ')' is missing.");
        break;
    case 0x1001d:
        LogError("Too many stand-ins generated for the given variable range.");
        break;
    case 0x1001e:
        LogError("The variable range overlaps characters used in rules.");
        break;
    case 0x1001f:
        LogError("A special character is outside its allowed context.");
        break;
    case 0x10020:
        LogError("Internal transliterator system error.");
        break;
    case 0x10021:
        LogError("A '::id' rule specifies an unknown transliterator.");
        break;
    case 0x10022:
        LogError("A '&fn()' rule specifies an unknown transliterator.");
        break;
    case 0x10023:
        LogError(" The limit for Transliterator errors.");
        break;
    case 0x10100:
        LogError("Syntax error in format pattern.");
        break;
    case 0x10101:
        LogError("More than one decimal separator in number pattern.");
        break;
    case 0x10102:
        LogError("More than one exponent symbol in number pattern.");
        break;
    case 0x10103:
        LogError("Grouping symbol in exponent pattern.");
        break;
    case 0x10104:
        LogError("More than one percent symbol in number pattern.");
        break;
    case 0x10105:
        LogError("More than one permill symbol in number pattern.");
        break;
    case 0x10106:
        LogError("More than one pad symbol in number pattern.");
        break;
    case 0x10107:
        LogError("Syntax error in format pattern.");
        break;
    case 0x10108:
        LogError("Pad symbol misplaced in number pattern.");
        break;
    case 0x10109:
        LogError("Braces do not match in message pattern.");
        break;
    case 0x1010c:
        LogError("Argument name and argument index mismatch in MessageFormat functions.");
        break;
    case 0x1010d:
        LogError("Duplicate keyword in PluralFormat.");
        break;
    case 0x1010e:
        LogError("Undefined Plural keyword.");
        break;
    case 0x1010f:
        LogError("Missing DEFAULT rule in plural rules.");
        break;
    case 0x10111:
        LogError("The limit for format library errors.");
        break;
    case 0x10200:
        LogError("An internal error (bug) was detected.");
        break;
    case 0x10201:
        LogError("Hex digits expected as part of a escaped char in a rule.");
        break;
    case 0x10202:
        LogError("Missing ';' at the end of a RBBI rule.");
        break;
    case 0x10203:
        LogError("Syntax error in RBBI rule.");
        break;
    case 0x10204:
        LogError("UnicodeSet writing an RBBI rule missing a closing ']'.");
        break;
    case 0x10205:
        LogError("Syntax error in RBBI rule assignment statement.");
        break;
    case 0x10206:
        LogError("RBBI rule $Variable redefined.");
        break;
    case 0x10207:
        LogError("Mis-matched parentheses in an RBBI rule.");
        break;
    case 0x10208:
        LogError("Missing closing quote in an RBBI rule.");
        break;
    case 0x10209:
        LogError("Use of an undefined $Variable in an RBBI rule.");
        break;
    case 0x1020a:
        LogError("Initialization failure.  Probable missing ICU Data.");
        break;
    case 0x1020b:
        LogError("Rule contains an empty Unicode Set.");
        break;
    case 0x1020c:
        LogError("!!option in RBBI rules not recognized.");
        break;
    case 0x1020d:
        LogError("The {nnn} tag on a rule is mal formed.");
        break;
    case 0x10300:
        LogError("An internal error (bug) was detected.");
        break;
    case 0x10301:
        LogError("Syntax error in regexp pattern.");
        break;
    case 0x10302:
        LogError("RegexMatcher in invalid state for requested operation.");
        break;
    case 0x10303:
        LogError("Unrecognized backslash escape sequence in pattern.");
        break;
    case 0x10304:
        LogError("Incorrect Unicode property.");
        break;
    case 0x10305:
        LogError("Use of regexp feature that is not yet implemented.");
        break;
    case 0x10306:
        LogError("Incorrectly nested parentheses in regexp pattern.");
        break;
    case 0x10307:
        LogError("Decimal number is too large.");
        break;
    case 0x10308:
        LogError("Error in {min,max} interval.");
        break;
    case 0x10309:
        LogError("In {min,max}, max is less than min.");
        break;
    case 0x1030a:
        LogError("Back-reference to a non-existent capture group.");
        break;
    case 0x1030b:
        LogError("Invalid value for match mode flags.");
        break;
    case 0x1030c:
        LogError("Look-Behind pattern matches must have a bounded maximum length.");
        break;
    case 0x1030d:
        LogError("Regexps cannot have UnicodeSets containing strings.");
        break;
    case 0x1030e:
        LogError("Octal character constants must be <= 0377.");
        break;
    case 0x1030f:
        LogError("Missing closing bracket on a bracket expression.");
        break;
    case 0x10310:
        LogError("In a character range [x-y], x is greater than y.");
        break;
    case 0x10311:
        LogError("Regular expression backtrack stack overflow.");
        break;
    case 0x10312:
        LogError("Maximum allowed match time exceeded.");
        break;
    case 0x10313:
        LogError("Matching operation aborted by user callback fn.");
        break;
    case 0x10314:
        LogError("This must always be the last value to indicate the limit for regexp errors");
        break;
    }
}

}  // namespace Localization
