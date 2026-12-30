// c5d-cflags: -/EHsc -/GL +/GS-
// c5d-pch: string vector
// c5d-review: std::string::empty is called through a member pointer, as the compiler otherwise puts it inline where the
// game calls the imported function.
// The e-mail's two lists of people it goes to: those that everyone sees and the hidden ones.
#include <string>
#include <vector>

// src: GUESS (confidence: medium)
struct Elem_007e06c0
{
};

// Built in f_007e06c0.cpp.
// src: LIB [0x007e06c0]
template <>
std::vector<Elem_007e06c0>::iterator std::vector<Elem_007e06c0>::insert(const_iterator, const Elem_007e06c0&);

// One person the e-mail goes to.
// src: GUESS (confidence: medium)
struct Recipient_007e0750
{
    std::string m_strName;     // src: GUESS (confidence: medium)
    std::string m_strAddress;  // src: GUESS (confidence: medium)
};

// An e-mail that is being written.
// src: GUESS (confidence: medium)
class Mail_007e0280
{
public:
    // src: GUESS (confidence: medium) [0x007e0750]
    void AddRecipient_007e0750(const char* szAddress, const char* szName);
    // src: GUESS (confidence: low) [0x007e07f0]
    void AddHiddenRecipient_007e07f0(const char* szAddress, const char* szName);

private:
    char m_ac000[0x154];                                  // src: GUESS (confidence: low)
    std::vector<Elem_007e06c0> m_kRecipients;             // src: GUESS (confidence: medium)
    char m_ac164[0x10];                                   // src: GUESS (confidence: low)
    std::vector<Elem_007e06c0> m_kHiddenRecipients;       // src: GUESS (confidence: low)
};

// Adds a person to the visible list; the name may be missing, the address may not.
// src: GUESS (confidence: medium) [0x007e0750]
void Mail_007e0280::AddRecipient_007e0750(const char* szAddress, const char* szName)
{
    if (szAddress == 0)
        throw 0xd1;
    Recipient_007e0750 kRecipient;
    kRecipient.m_strAddress = szAddress;
    if (szName != 0)
        kRecipient.m_strName = szName;
    else
    {
        // the result is not used, clear() was probably meant
        bool (std::string::*pfnEmpty)() const = &std::string::empty;
        (kRecipient.m_strName.*pfnEmpty)();
    }
    m_kRecipients.insert(m_kRecipients.end(), reinterpret_cast<const Elem_007e06c0&>(kRecipient));
}

// The same for the hidden list.
// src: GUESS (confidence: low) [0x007e07f0]
void Mail_007e0280::AddHiddenRecipient_007e07f0(const char* szAddress, const char* szName)
{
    if (szAddress == 0)
        throw 0xd1;
    Recipient_007e0750 kRecipient;
    kRecipient.m_strAddress = szAddress;
    if (szName != 0)
        kRecipient.m_strName = szName;
    else
    {
        // the result is not used, clear() was probably meant
        bool (std::string::*pfnEmpty)() const = &std::string::empty;
        (kRecipient.m_strName.*pfnEmpty)();
    }
    m_kHiddenRecipients.insert(m_kHiddenRecipients.end(), reinterpret_cast<const Elem_007e06c0&>(kRecipient));
}
