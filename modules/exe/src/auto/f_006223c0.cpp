// c5d-cflags: -/EHsc -/GL -/GS +/GS- +/D_SECURE_SCL=0
// c5d-pch: string
// Opens the packed texture files of the given names, from the normal and the common folder, and then those of the folder
// for weaker graphics cards, unless that is switched off. Only the first call does anything.
#include <string.h>
#include <string>
#include <vector>

// The program holds more than one copy of some texts.
// src: EXE [0x00968b34]
extern const char g_szNormalPack_00968b34[];
// src: EXE [0x00968b48]
extern const char g_szCommonPack_00968b48[];
// src: EXE [0x00968b60]
extern const char g_szLowPack_00968b60[];

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_006223c0();
// src: GUESS (confidence: low)
class String_006223c0
{
public:

    // src: GUESS (confidence: low)
    struct Header
    {
        int m_iCapacity;  // src: GUESS (confidence: low)
        int m_iLength;  // src: GUESS (confidence: low)
        short m_sRefs;  // src: GUESS (confidence: low)
        short m_sNoFree;  // src: GUESS (confidence: low)
    };

    // src: GUESS (confidence: low)
    __forceinline String_006223c0() { m_pszData = (char*)GetInitData_006223c0() + 0x0c; }

    // src: GUESS (confidence: low)
    __forceinline ~String_006223c0() { Clear(); }
    // src: GUESS (confidence: low)
    __forceinline void Clear()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData_006223c0() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData_006223c0() + 0x0c;
    }
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int* piUnused);
    // src: GUESS (confidence: low) [0x0045f130]
    void GetRest(String_006223c0& strRest, char cSeparator) const;

    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header*)m_pszData - 1)->m_iLength; }

    // src: GUESS (confidence: low)
    __forceinline void operator=(const char* szText) { Assign(szText ? strlen(szText) : 0, szText, 0); }

    char* m_pszData;  // src: GUESS (confidence: low)
};
// Room for the characters of a string, set up in place.
// src: GUESS (confidence: low)
class LocalBuffer_006223c0
{
public:
    // src: GUESS (confidence: low)
    __forceinline LocalBuffer_006223c0(String_006223c0& strOwner)
    {
        m_sRefs = 0;
        m_sNoFree = 1;
        m_iCapacity = 0x104;
        m_iLength = 0;
        m_acText[0] = 0;
        strOwner.Clear();
        strOwner.m_pszData = m_acText;
    }

    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sRefs;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
    char m_acText[0x104];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0045f8c0]
void Format_006223c0(String_006223c0& strText, const char* szFormat, ...);
// src: GUESS (confidence: low)
class Unk_0046f570
{
public:
    // src: GUESS (confidence: low) [0x0046e490]
    int OpenPacked(const char* szPath, int iFlags);
};
// src: GUESS (confidence: low) [0x00464300]
int Create_00621160(int iFirst, int iSecond);
// src: GUESS (confidence: low) [0x00c16540]
extern int g_pending_00c16540;

// src: GUESS (confidence: low)
class Textures_00628a20
{
public:
    // src: GUESS (confidence: low) [0x006223c0]
    void AddPacks(const std::vector<std::string>& kNames);

    // The packs of a slot, made the first time they are asked for.
    // src: GUESS (confidence: low)
    __forceinline Unk_0046f570* Get(int iSlot)
    {
        if (m_apkPacks[iSlot] == 0)
            m_apkPacks[iSlot] = (Unk_0046f570*)Create_00621160(0, 0);
        return m_apkPacks[iSlot];
    }

    Unk_0046f570* m_apkPacks[1];  // src: GUESS (confidence: low)
};

void Textures_00628a20::AddPacks(const std::vector<std::string>& kNames)
{
    if (m_apkPacks[0])
        return;
    Unk_0046f570* pkPacks = Get(0);
    for (std::vector<std::string>::const_iterator it = kNames.begin(); it != kNames.end(); ++it)
    {
        String_006223c0 strPath;
        LocalBuffer_006223c0 kPathBuffer(strPath);
        strPath = it->c_str();
        String_006223c0 strName;
        LocalBuffer_006223c0 kNameBuffer(strName);
        strPath.GetRest(strName, '\\');
        Format_006223c0(strPath, g_szNormalPack_00968b34, strName.m_pszData);
        if (!pkPacks->OpenPacked(strPath.m_pszData, 4))
        {
            Format_006223c0(strPath, g_szCommonPack_00968b48, strName.m_pszData);
            pkPacks->OpenPacked(strPath.m_pszData, 4);
        }
    }
    if (!g_pending_00c16540)
    {
        for (std::vector<std::string>::const_iterator it = kNames.begin(); it != kNames.end(); ++it)
        {
            String_006223c0 strPath;
            LocalBuffer_006223c0 kPathBuffer(strPath);
            strPath = it->c_str();
            String_006223c0 strName;
            LocalBuffer_006223c0 kNameBuffer(strName);
            strPath.GetRest(strName, '\\');
            Format_006223c0(strPath, g_szLowPack_00968b60, strName.m_pszData);
            pkPacks->OpenPacked(strPath.m_pszData, 4);
        }
    }
}
