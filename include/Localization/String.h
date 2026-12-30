// Localization::String: a localized text key plus the arguments substituted into
// it. Only the exported PushArgument overloads are declared so far; the names
// and signatures come from the DLL's export table.
#pragma once
#include "LocalizationAPI.h"
#include "ParameterArgument.h"
#include "SharedString.h"
#include <vector>

namespace Localization {

class Language;

// src: EXE
enum Gender {
    GENDER_NONE = 0,
    GENDER_MASCULINE = 1,
    GENDER_FEMININE = 2
};

class String {
public:
    // src: EXE
    CVLOCALIZATION_API static String Empty;

    // src: EXE [0x10008790]
    CVLOCALIZATION_API String();
    // src: EXE [0x100087d0]
    CVLOCALIZATION_API String(const char* text);
    // src: EXE [0x10008920]
    CVLOCALIZATION_API String(const char* text, unsigned int length);
    // src: EXE [0x10008ae0]
    CVLOCALIZATION_API String(const String& copy);
    class Form;
    // src: GUESS (confidence: medium) [0x10008a60]
    String(const Form& kForm);
    // src: EXE [0x10008c40]
    CVLOCALIZATION_API String& operator=(const String& other);
    // src: EXE [0x10008cc0]
    CVLOCALIZATION_API String& operator=(const char* text);
    // src: EXE [0x10008b80]
    CVLOCALIZATION_API virtual ~String();

    // src: EXE [0x10008da0]
    CVLOCALIZATION_API bool IsEmpty() const;
    // src: EXE [0x10008db0]
    CVLOCALIZATION_API const char* toUTF8();
    // src: EXE [0x10008e50]
    CVLOCALIZATION_API const char* toUTF8(unsigned int& ruiLength, int iFlags);
    // src: EXE [0x10008ed0]
    CVLOCALIZATION_API const char* GetBaseString(unsigned int& ruiLength) const;
    // src: EXE [0x10008ef0]
    CVLOCALIZATION_API Language* GetLanguage() const;
    // src: EXE [0x10008f00]
    CVLOCALIZATION_API bool SetLanguage(Language* pkLanguage);
    // src: EXE [0x10008f60]
    CVLOCALIZATION_API unsigned int GetNumForms() const;
    // src: EXE [0x10008f80]
    CVLOCALIZATION_API unsigned int GetFormByPlurality(int iPlurality, int iOccurrence) const;
    // src: EXE [0x10008ff0]
    CVLOCALIZATION_API unsigned int GetFormByGender(const char* szGender, unsigned int uiLength, int iOccurrence) const;
    // src: EXE [0x100091b0]
    CVLOCALIZATION_API unsigned int GetFormByPluralityAndGender(int iPlurality, const char* szGender, unsigned int uiLength, int iOccurrence) const;
    // src: EXE [0x10009a30]
    CVLOCALIZATION_API bool Parse(unsigned int uiForm);
    // src: EXE [0x100095b0]
    CVLOCALIZATION_API bool SetGender(Gender eGender);
    // src: EXE [0x100095e0]
    CVLOCALIZATION_API bool SetGender(unsigned int uiForm, Gender eGender);
    // src: EXE [0x10009380]
    CVLOCALIZATION_API bool SetGender(const char* szGender, unsigned int uiLength);
    // src: EXE
    CVLOCALIZATION_API bool SetPlurality(const char* szPlurality, unsigned int uiLength);
    // src: EXE [0x10009490]
    CVLOCALIZATION_API bool SetGender(unsigned int uiForm, const char* szGender, unsigned int uiLength);
    // src: EXE [0x100099e0]
    CVLOCALIZATION_API bool Compose(unsigned int uiForm);
    // src: EXE [0x10009630]
    CVLOCALIZATION_API Gender GetGender(unsigned int uiForm) const;
    // src: EXE [0x100099a0]
    CVLOCALIZATION_API unsigned int GetPlurality(unsigned int uiForm) const;
    // The plural form of the first form; 0 without forms.
    // src: GUESS (confidence: low)
    unsigned int GetPlurality() const {
        return !m_forms.empty() ? m_forms[0].m_uiPlurality : 0;
    }

    // src: EXE [0x10009c40]
    CVLOCALIZATION_API bool PushArgument(const char* text);
    // src: EXE [0x10009cc0]
    CVLOCALIZATION_API bool PushArgument(const char* text, unsigned int length);
    // src: EXE [0x10009d40]
    CVLOCALIZATION_API bool PushArgument(int value);
    // src: EXE [0x10009dc0]
    CVLOCALIZATION_API bool PushArgument(__int64 value);
    // src: EXE [0x10009e40]
    CVLOCALIZATION_API bool PushArgument(float value);
    // src: EXE [0x10009ec0]
    CVLOCALIZATION_API bool PushArgument(double value);
    // src: EXE [0x10009f40]
    CVLOCALIZATION_API bool PushArgument(const String& value);

public:
    // One "{...}" piece of a form's text.
    // src: GUESS (confidence: low)
    struct Parameter {
        Parameter() : m_iIndex(0), m_uiNameStart(0), m_uiNameEnd(0), m_uiStart(0), m_uiEnd(0),
                      m_uiStyleStart(0), m_uiStyleEnd(0), m_bLookup(false) {}

        int m_iIndex;                                         // +0x00 1-based; 0 = looked up by name
        unsigned int m_uiNameStart;                           // +0x04
        unsigned int m_uiNameEnd;                             // +0x08
        unsigned int m_uiStart;                               // +0x0c
        unsigned int m_uiEnd;                                 // +0x10
        unsigned int m_uiStyleStart;                          // +0x14
        unsigned int m_uiStyleEnd;                            // +0x18
        bool m_bLookup;                                       // +0x1c "@": the argument is a text key
        std::tr1::shared_ptr<ParameterArgument> m_spForm;     // +0x20 which form to use, as a value
        std::tr1::shared_ptr<Parameter> m_spFormParameter;    // +0x28 or taken from an argument
        std::tr1::shared_ptr<ParameterArgument> m_spGender;   // +0x30
        std::tr1::shared_ptr<Parameter> m_spGenderParameter;  // +0x38
        std::tr1::shared_ptr<ParameterArgument> m_spPlurality;        // +0x40
        std::tr1::shared_ptr<Parameter> m_spPluralityParameter;       // +0x48
        std::vector<Parameter> m_children;                    // +0x50 arguments handed on to the looked up text
    };

    // One of the '|'-separated texts of a string, with its plurality and gender.
    // src: GUESS (confidence: medium)
    class Form {
    public:
        // src: GUESS (confidence: medium) [0x10007210]
        Form();
        Form(const SharedString& kText) : m_kText(kText), m_uiPlurality(1), m_eGender(GENDER_MASCULINE),
                                          m_b54(false), m_b55(false) {}
        virtual ~Form() {}
        // src: GUESS (confidence: medium) [0x10007500]
        bool HasTag(const SharedString& kTag) const;
        // src: GUESS (confidence: medium) [0x10007560]
        bool Parse();
        // src: GUESS (confidence: medium) [0x100075d0]
        bool Compose(const std::vector<ParameterArgument>& kArguments);
        Form& operator=(const Form& other) {
            m_kText = other.m_kText;
            m_kComposed = other.m_kComposed;
            m_parameters = other.m_parameters;
            m_b55 = other.m_b55;
            m_b54 = other.m_b54;
            m_eGender = other.m_eGender;
            m_uiPlurality = other.m_uiPlurality;
            m_tags = other.m_tags;
            return *this;
        }

        SharedString m_kText;                    // +0x04
        SharedString m_kComposed;                // +0x18
        unsigned int m_uiPlurality;              // +0x2c
        Gender m_eGender;                        // +0x30
        std::vector<SharedString> m_tags;        // +0x34
        std::vector<Parameter> m_parameters;     // +0x44
        bool m_b54;                              // +0x54
        bool m_b55;                              // +0x55
    };

    // src: GUESS (confidence: low)
    void PushArgument(const ParameterArgument& kArgument) { m_arguments.push_back(kArgument); }
    // src: GUESS (confidence: medium) [0x10008f10]
    bool GetForm(unsigned int uiForm, Form& kForm) const;
    // src: GUESS (confidence: medium) [0x10009120]
    unsigned int GetFormByGender(int iGender, const std::vector<SharedString>& kTags) const;
    // src: GUESS (confidence: medium) [0x100092e0]
    unsigned int GetFormByPluralityAndGender(int iPlurality, int iGender, const std::vector<SharedString>& kTags) const;

private:
    friend class ParameterEvaluator_100023b0;
    typedef Form Form88;

    // src: GUESS (confidence: low) [0x10009a70]
    bool SplitForms();

    // src: GUESS (confidence: high)
    SharedString m_kBaseString;        // +0x04
    // src: GUESS (confidence: medium)
    SharedString m_kText;              // +0x18
    // src: GUESS (confidence: medium)
    std::vector<ParameterArgument> m_arguments; // +0x2c (_Myfirst at +0x30)
    // src: GUESS (confidence: medium)
    std::vector<Form> m_forms;         // +0x3c (_Myfirst at +0x40, _Mylast at +0x44)
    // src: GUESS (confidence: high)
    Language* m_pkLanguage;            // +0x4c
};

}  // namespace Localization
