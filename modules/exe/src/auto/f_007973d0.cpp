extern "C" {
// src: LIB
__declspec(dllimport) int __cdecl strcpy_s(char* dst, unsigned int sizeInBytes, const char* src);
}

// src: GUESS (confidence: low) [0x007973d0]
struct NamedEntry_007973d0 {
    char m_szName[0x40];
    char m_szDesc[0x200];
    int m_iValue;

    NamedEntry_007973d0& operator=(const NamedEntry_007973d0& o) {
        m_iValue = o.m_iValue;
        strcpy_s(m_szName, 0x40, o.m_szName);
        strcpy_s(m_szDesc, 0x200, o.m_szDesc);
        return *this;
    }
};

// src: GUESS (confidence: medium) [0x007973d0]
NamedEntry_007973d0* CopyBackward_007973d0(NamedEntry_007973d0* first, NamedEntry_007973d0* last, NamedEntry_007973d0* dest) {
    while (first != last) {
        *--dest = *--last;
    }
    return dest;
}
