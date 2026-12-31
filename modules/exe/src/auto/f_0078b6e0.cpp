// c5d-cflags: -/EHsc
// std::map's operator[], from numbers to short texts.
#include <map>
// src: GUESS (confidence: low)
struct Name_0078b6e0
{
    char m_acText[0x104];  // src: GUESS (confidence: low)
};

template Name_0078b6e0& std::map<unsigned int, Name_0078b6e0>::operator[](const unsigned int&);
