// The parts of the ICU 4.4 library the localization code uses. Class and function names are
// ICU's own (public API, "_44" is its version suffix); table entries that aren't called here
// are only counted.
#pragma once
#include <string>

// src: LIB
enum UErrorCode { U_ZERO_ERROR = 0 };
// Makes a data file already in memory ICU's main one.
// src: LIB [0x10018930]
extern "C" void udata_setCommonData_44(const void* pData, UErrorCode* peError);

namespace icu_44 {

class BreakIterator;
class DigitList;
class FieldPositionIterator;

// ICU's own allocator behind new and delete.
// src: LIB
class UMemory {
public:
    // src: LIB
    static void* operator new(size_t uiSize);
    // src: LIB
    static void operator delete(void* pMemory);
};

// src: LIB
class UObject : public UMemory {
public:
    // src: LIB
    virtual ~UObject();
    // src: LIB
    virtual void* getDynamicClassID() const;
};

// src: LIB
class Locale : public UObject {
public:
    // src: LIB
    Locale();
    // src: LIB
    Locale(const char* szLanguage, const char* szCountry = 0, const char* szVariant = 0,
        const char* szKeywords = 0);
    // src: LIB
    virtual ~Locale();
    // src: LIB
    Locale& operator=(const Locale& kOther);
    // src: LIB
    const char* getName() const { return m_szFullName; }
    // src: LIB
    virtual void* getDynamicClassID() const;

private:
    char m_acParts[0x1c];    // +0x004 language, script, country, start of the variant
    char* m_szFullName;      // +0x020
    char m_acNames[0x144];   // +0x024 the full and the base name
};

// A piece of text that somebody else owns.
// src: LIB
class StringPiece : public UMemory {
public:
    // src: LIB
    StringPiece(const char* szText, int iLength) : m_szText(szText), m_iLength(iLength) {}

private:
    const char* m_szText; // +0x00
    int m_iLength;        // +0x04
};

// Where converted text is written to.
// src: LIB
class ByteSink : public UMemory {
public:
    // src: LIB
    ByteSink() {}
    // src: LIB
    virtual ~ByteSink() {}
    // src: LIB
    virtual void Append(const char* szText, int iLength) = 0;
    // src: LIB
    virtual char* GetAppendBuffer(int iMinimum, int iWanted, char* szScratch, int iScratch, int* piCapacity);
    // src: LIB
    virtual void Flush();
};

// src: LIB
template <typename StringClass>
class StringByteSink : public ByteSink {
public:
    // src: LIB
    StringByteSink(StringClass* pstrTarget) : m_pstrTarget(pstrTarget) {}
    // src: LIB
    virtual void Append(const char* szText, int iLength) { m_pstrTarget->append(szText, iLength); }

private:
    StringClass* m_pstrTarget; // +0x04
};

// src: LIB
class Replaceable : public UObject {
};

// src: LIB
class UnicodeString : public Replaceable {
public:
    // src: LIB
    UnicodeString();
    // src: LIB
    UnicodeString(const char* szText);
    // src: LIB
    UnicodeString(const UnicodeString& strOther);
    // src: LIB
    virtual ~UnicodeString();
    // src: LIB
    UnicodeString& operator=(const UnicodeString& strOther);
    // src: LIB
    virtual void* getDynamicClassID() const;

    // src: LIB
    static UnicodeString fromUTF8(const StringPiece& kText);
    // src: LIB
    void toUTF8(ByteSink& kSink) const;
    // src: LIB
    template <typename StringClass>
    StringClass& toUTF8String(StringClass& strResult) const
    {
        StringByteSink<StringClass> kSink(&strResult);
        toUTF8(kSink);
        return strResult;
    }

    // src: LIB
    UnicodeString& toUpper(const Locale& kLocale);
    // src: LIB
    UnicodeString& toLower(const Locale& kLocale);
    // src: LIB
    UnicodeString& toTitle(BreakIterator* pkWords, const Locale& kLocale);

private:
    char m_cShortLength; // +0x04
    char m_cFlags;       // +0x05
    union {
        wchar_t m_awcShort[14];
        struct {
            wchar_t* m_pwcText;
            int m_iCapacity;
            int m_iLength;
        } m_kLong;
    }; // +0x08
};

// Asks a formatter where in the text a part of the number ended up.
// src: LIB
class FieldPosition : public UObject {
public:
    // src: LIB
    enum { DONT_CARE = -1 };

    // src: LIB
    FieldPosition(int iField) : m_iField(iField), m_iBegin(0), m_iEnd(0) {}
    // src: LIB
    virtual ~FieldPosition();
    // src: LIB
    virtual void* getDynamicClassID() const;

private:
    int m_iField; // +0x04
    int m_iBegin; // +0x08
    int m_iEnd;   // +0x0c
};

// src: LIB
class Format : public UObject {
public:
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();

private:
    char m_acLocales[0x13c]; // +0x004
};

// src: LIB
class NumberFormat : public Format {
public:
    // src: LIB
    static NumberFormat* createInstance(const Locale& kLocale, UErrorCode& eError);
    // src: LIB
    static NumberFormat* createCurrencyInstance(const Locale& kLocale, UErrorCode& eError);
    // src: LIB
    static NumberFormat* createPercentInstance(const Locale& kLocale, UErrorCode& eError);

    // src: LIB
    UnicodeString& format(double dNumber, UnicodeString& strResult) const;
    // src: LIB
    UnicodeString& format(int iNumber, UnicodeString& strResult) const;
    // src: LIB
    UnicodeString& format(__int64 iNumber, UnicodeString& strResult) const;

    // The compiler puts these into the table last to first.
    // src: LIB
    virtual UnicodeString& format(double dNumber, UnicodeString& strResult, FieldPosition& kPosition) const;
    // src: LIB
    virtual UnicodeString& format(double dNumber, UnicodeString& strResult, FieldPositionIterator* pkFields, UErrorCode& eError) const;
    // src: LIB
    virtual UnicodeString& format(int iNumber, UnicodeString& strResult, FieldPosition& kPosition) const;
    // src: LIB
    virtual UnicodeString& format(int iNumber, UnicodeString& strResult, FieldPositionIterator* pkFields, UErrorCode& eError) const;
    // src: LIB
    virtual UnicodeString& format(__int64 iNumber, UnicodeString& strResult, FieldPosition& kPosition) const;
    // src: LIB
    virtual UnicodeString& format(__int64 iNumber, UnicodeString& strResult, FieldPositionIterator* pkFields, UErrorCode& eError) const;
    // src: LIB
    virtual UnicodeString& format(const StringPiece& kNumber, UnicodeString& strResult, FieldPositionIterator* pkFields, UErrorCode& eError) const;
    // src: LIB
    virtual UnicodeString& format(const DigitList& kNumber, UnicodeString& strResult, FieldPositionIterator* pkFields, UErrorCode& eError) const;
    // src: LIB
    virtual UnicodeString& format(const DigitList& kNumber, UnicodeString& strResult, FieldPosition& kPosition, UErrorCode& eError) const;

    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
private:
    char m_acSettings[0x20]; // +0x140
};

// src: LIB
class DecimalFormat : public NumberFormat {
public:
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    // src: LIB
    virtual UnicodeString& toPattern(UnicodeString& strResult) const;
    virtual void Slot58();
    // src: LIB
    virtual void applyPattern(const UnicodeString& strPattern, UErrorCode& eError);
};

// src: LIB
enum URBNFRuleSetTag { URBNF_SPELLOUT, URBNF_ORDINAL, URBNF_DURATION, URBNF_NUMBERING_SYSTEM };

// Writes numbers by rules: as words, as "1st" or as Roman numerals.
// src: LIB
class RuleBasedNumberFormat : public NumberFormat {
public:
    // src: LIB
    RuleBasedNumberFormat(URBNFRuleSetTag eRules, const Locale& kLocale, UErrorCode& eError);

    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    // src: LIB
    virtual UnicodeString& format(int iNumber, UnicodeString& strResult, FieldPosition& kPosition) const;
    // src: LIB
    virtual UnicodeString& format(__int64 iNumber, UnicodeString& strResult, FieldPosition& kPosition) const;
    // src: LIB
    virtual UnicodeString& format(double dNumber, UnicodeString& strResult, FieldPosition& kPosition) const;
    // src: LIB
    virtual UnicodeString& format(int iNumber, const UnicodeString& strRule, UnicodeString& strResult, FieldPosition& kPosition, UErrorCode& eError) const;
    // src: LIB
    virtual UnicodeString& format(__int64 iNumber, const UnicodeString& strRule, UnicodeString& strResult, FieldPosition& kPosition, UErrorCode& eError) const;
    // src: LIB
    virtual UnicodeString& format(double dNumber, const UnicodeString& strRule, UnicodeString& strResult, FieldPosition& kPosition, UErrorCode& eError) const;
    // src: LIB
    UnicodeString& format(double dNumber, UnicodeString& strResult) const
    {
        FieldPosition kPosition(0);
        return format(dNumber, strResult, kPosition);
    }
    // src: LIB
    UnicodeString& format(int iNumber, UnicodeString& strResult) const
    {
        FieldPosition kPosition(0);
        return format(iNumber, strResult, kPosition);
    }

private:
    char m_acRules[0x188]; // +0x160
};

// Compares texts the way a language sorts them.
// src: LIB
class Collator : public UObject {
public:
    // src: LIB
    static Collator* createInstance(const Locale& kLocale, UErrorCode& eError);
};

}  // namespace icu_44
