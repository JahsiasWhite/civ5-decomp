// c5d-cflags: -/Ob1 -/EHsc -/D_HAS_EXCEPTIONS=0 +/D_HAS_EXCEPTIONS=1 +/GS-
#define CVLOCALIZATION_API __declspec(dllexport)
#include "Localization/String.h"
#include <string.h>

namespace Localization {

// src: EXE [0x100087d0]
String::String(const char* text) : m_pkLanguage(0)
{
    if (text != 0) {
        unsigned int length = strlen(text);
        if (length > 0) {
            m_kBaseString = SharedString(text, length);
            SplitForms();
            return;
        }
    }
    m_kBaseString = SharedString("", 0);
}

// src: EXE [0x10008920]
String::String(const char* text, unsigned int length) : m_pkLanguage(0)
{
    if (text != 0 && length > 0) {
        m_kBaseString = SharedString(text, length);
        SplitForms();
    } else {
        m_kBaseString = SharedString("", 0);
    }
}

// src: EXE [0x10008ae0]
String::String(const String& copy)
    : m_kBaseString(copy.m_kBaseString), m_kText(copy.m_kText), m_arguments(copy.m_arguments),
      m_forms(copy.m_forms), m_pkLanguage(copy.m_pkLanguage)
{
}

// src: EXE [0x10008b80]
String::~String()
{
}

// src: EXE [0x10008c40]
String& String::operator=(const String& other)
{
    m_kBaseString = other.m_kBaseString;
    m_kText = other.m_kText;
    m_arguments = other.m_arguments;
    m_forms = other.m_forms;
    m_pkLanguage = other.m_pkLanguage;
    return *this;
}

// src: EXE [0x10008cc0]
String& String::operator=(const char* text)
{
    if (strlen(text) > 0) {
        m_kBaseString = SharedString(text, strlen(text));
    } else {
        m_kBaseString = SharedString();
    }
    SplitForms();
    return *this;
}

}  // namespace Localization
