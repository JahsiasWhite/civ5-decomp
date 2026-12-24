// c5d-cflags: -/Ob1 -/EHsc -/D_HAS_EXCEPTIONS=0 +/D_HAS_EXCEPTIONS=1 +/GS-
// The plural rules a language can have: how many forms it uses, and which form (counted
// from 1) goes with a number. The rules are the usual plural families, 0 to 15.

namespace Localization {

// src: GUESS (confidence: medium)
class IPluralityRule {
public:
    virtual unsigned int GetCount() const = 0;
    virtual unsigned int GetPluralForm(int iNumber) const = 0;
};

// No plural forms: Chinese, Japanese, Korean, Turkish.
// src: GUESS (confidence: medium)
class PluralityRule0_1008b324 : public IPluralityRule {
public:
    // src: GUESS (confidence: medium) [0x10006c00]
    virtual unsigned int GetCount() const { return 1; }
    // src: GUESS (confidence: medium) [0x10006c10]
    virtual unsigned int GetPluralForm(int n) const { return 1; }
};

// English, German, Spanish and most others.
// src: GUESS (confidence: medium)
class PluralityRule1_1008b32c : public IPluralityRule {
public:
    // src: GUESS (confidence: medium) [0x10006fb0]
    virtual unsigned int GetCount() const { return 2; }
    // src: GUESS (confidence: medium) [0x10006c20]
    virtual unsigned int GetPluralForm(int n) const { return n == 1 ? 1 : 2; }
};

// French, Brazilian Portuguese.
// src: GUESS (confidence: medium)
class PluralityRule2_1008b334 : public IPluralityRule {
public:
    // src: GUESS (confidence: medium) [0x10006fb0]
    virtual unsigned int GetCount() const { return 2; }
    // src: GUESS (confidence: medium) [0x10006c30]
    virtual unsigned int GetPluralForm(int n) const { return n == 0 || n == 1 ? 1 : 2; }
};

// Latvian.
// src: GUESS (confidence: medium)
class PluralityRule3_1008b33c : public IPluralityRule {
public:
    // src: GUESS (confidence: medium) [0x10006d30]
    virtual unsigned int GetCount() const { return 3; }
    // src: GUESS (confidence: medium) [0x10006c50]
    virtual unsigned int GetPluralForm(int n) const { return n == 0 ? 1 : n % 10 == 1 && n != 11 ? 2 : 3; }
};

// Scottish Gaelic.
// src: GUESS (confidence: medium)
class PluralityRule4_1008b344 : public IPluralityRule {
public:
    // src: GUESS (confidence: medium) [0x10006d30]
    virtual unsigned int GetCount() const { return 3; }
    // src: GUESS (confidence: medium) [0x10006c90]
    virtual unsigned int GetPluralForm(int n) const { return n == 1 ? 1 : n == 2 ? 2 : 3; }
};

// Romanian.
// src: GUESS (confidence: medium)
class PluralityRule5_1008b34c : public IPluralityRule {
public:
    // src: GUESS (confidence: medium) [0x10006d30]
    virtual unsigned int GetCount() const { return 3; }
    // src: GUESS (confidence: medium) [0x10006cb0]
    virtual unsigned int GetPluralForm(int n) const { return n == 1 ? 1 : n == 0 || n % 100 > 0 && n % 100 < 20 ? 2 : 3; }
};

// Lithuanian.
// src: GUESS (confidence: medium)
class PluralityRule6_1008b354 : public IPluralityRule {
public:
    // src: GUESS (confidence: medium) [0x10006d30]
    virtual unsigned int GetCount() const { return 3; }
    // src: GUESS (confidence: medium) [0x10006cf0]
    virtual unsigned int GetPluralForm(int n) const { return n % 10 == 1 ? 1 : n % 10 == 0 ? 2 : 3; }
};

// Russian, Ukrainian, Croatian, Serbian.
// src: GUESS (confidence: medium)
class PluralityRule7_1008b35c : public IPluralityRule {
public:
    // src: GUESS (confidence: medium) [0x10006d30]
    virtual unsigned int GetCount() const { return 3; }
    // src: GUESS (confidence: medium) [0x10006d40]
    virtual unsigned int GetPluralForm(int n) const { return n % 10 == 1 && n != 11 ? 1 : n % 10 >= 2 && n % 10 <= 4 && (n < 12 || n > 14) ? 2 : 3; }
};

// Czech, Slovak.
// src: GUESS (confidence: medium)
class PluralityRule8_1008b364 : public IPluralityRule {
public:
    // src: GUESS (confidence: medium) [0x10006d30]
    virtual unsigned int GetCount() const { return 3; }
    // src: GUESS (confidence: medium) [0x10006d90]
    virtual unsigned int GetPluralForm(int n) const { return n == 1 ? 1 : n >= 2 && n <= 4 ? 2 : 3; }
};

// Polish.
// src: GUESS (confidence: medium)
class PluralityRule9_1008b36c : public IPluralityRule {
public:
    // src: GUESS (confidence: medium) [0x10006d30]
    virtual unsigned int GetCount() const { return 3; }
    // src: GUESS (confidence: medium) [0x10006db0]
    virtual unsigned int GetPluralForm(int n) const { return n == 1 ? 1 : n % 10 >= 2 && n % 10 <= 4 && (n < 12 || n > 14) ? 2 : 3; }
};

// Slovenian.
// src: GUESS (confidence: medium)
class PluralityRule10_1008b374 : public IPluralityRule {
public:
    // src: GUESS (confidence: medium) [0x10006e00]
    virtual unsigned int GetCount() const { return 4; }
    // src: GUESS (confidence: medium) [0x10006e10]
    virtual unsigned int GetPluralForm(int n) const { return n % 10 == 1 ? 1 : n % 10 == 2 ? 2 : n % 10 == 3 || n % 10 == 4 ? 3 : 4; }
};

// Irish Gaelic.
// src: GUESS (confidence: medium)
class PluralityRule11_1008b37c : public IPluralityRule {
public:
    // src: GUESS (confidence: medium) [0x10006e60]
    virtual unsigned int GetCount() const { return 5; }
    // src: GUESS (confidence: medium) [0x10006e70]
    virtual unsigned int GetPluralForm(int n) const { return n == 1 ? 1 : n == 2 ? 2 : n >= 3 && n <= 6 ? 3 : n >= 7 && n <= 10 ? 4 : 5; }
};

// Arabic.
// src: GUESS (confidence: medium)
class PluralityRule12_1008b384 : public IPluralityRule {
public:
    // src: GUESS (confidence: medium) [0x10006eb0]
    virtual unsigned int GetCount() const { return 6; }
    // src: GUESS (confidence: medium) [0x10006ec0]
    virtual unsigned int GetPluralForm(int n) const { return n == 1 ? 1 : n == 2 ? 2 : n % 100 >= 3 && n % 100 <= 10 ? 3 : n % 100 >= 11 && n % 100 <= 99 ? 4 : 5; }
};

// Maltese.
// src: GUESS (confidence: medium)
class PluralityRule13_1008b38c : public IPluralityRule {
public:
    // src: GUESS (confidence: medium) [0x10006e00]
    virtual unsigned int GetCount() const { return 4; }
    // src: GUESS (confidence: medium) [0x10006f20]
    virtual unsigned int GetPluralForm(int n) const { return n == 1 ? 1 : n == 0 || n % 100 > 0 && n % 100 <= 10 ? 2 : n % 100 > 10 && n % 100 < 20 ? 3 : 4; }
};

// Macedonian.
// src: GUESS (confidence: medium)
class PluralityRule14_1008b394 : public IPluralityRule {
public:
    // src: GUESS (confidence: medium) [0x10006d30]
    virtual unsigned int GetCount() const { return 3; }
    // src: GUESS (confidence: medium) [0x10006f70]
    virtual unsigned int GetPluralForm(int n) const { return n % 10 == 1 ? 1 : n % 10 == 2 ? 2 : 3; }
};

// Icelandic.
// src: GUESS (confidence: medium)
class PluralityRule15_1008b39c : public IPluralityRule {
public:
    // src: GUESS (confidence: medium) [0x10006fb0]
    virtual unsigned int GetCount() const { return 2; }
    // src: GUESS (confidence: medium) [0x10006fc0]
    virtual unsigned int GetPluralForm(int n) const { return n % 10 == 1 && n != 11 ? 1 : 2; }
};

// src: GUESS (confidence: medium) [0x10006a30]
IPluralityRule* CreatePluralityRule_10006a30(int ePluralityRule)
{
    switch (ePluralityRule) {
    case 1: return new PluralityRule0_1008b324();
    case 2: return new PluralityRule1_1008b32c();
    case 3: return new PluralityRule2_1008b334();
    case 4: return new PluralityRule3_1008b33c();
    case 5: return new PluralityRule4_1008b344();
    case 6: return new PluralityRule5_1008b34c();
    case 7: return new PluralityRule6_1008b354();
    case 8: return new PluralityRule7_1008b35c();
    case 9: return new PluralityRule8_1008b364();
    case 10: return new PluralityRule9_1008b36c();
    case 11: return new PluralityRule10_1008b374();
    case 12: return new PluralityRule11_1008b37c();
    case 13: return new PluralityRule12_1008b384();
    case 14: return new PluralityRule13_1008b38c();
    case 15: return new PluralityRule14_1008b394();
    case 16: return new PluralityRule15_1008b39c();
    }
    return 0;
}

}  // namespace Localization
