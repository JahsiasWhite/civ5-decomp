// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Writes what the textures of the library need to a text file: a line for each texture, how many there are of each size,
// the same for each of the users, and the worst case over all users.
#include <stdio.h>
#include <string.h>
#include <algorithm>
#include <functional>
#include <map>
#include "FStringA.h"

// src: GUESS (confidence: low)
struct SortEntry_0058c280
{
    unsigned int m_primary;    // src: GUESS (confidence: low)
    unsigned int m_secondary;  // src: GUESS (confidence: low)
    int m_data;                // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    bool operator<(const SortEntry_0058c280& o) const { return m_primary > o.m_primary ? true
        : (m_secondary > o.m_secondary); }
};
// Built in its own file.
// src: LIB [0x0058e2e0]
template <> void std::_Sort<SortEntry_0058c280*, int, std::less<SortEntry_0058c280> >(SortEntry_0058c280*,
        SortEntry_0058c280*, int, std::less<SortEntry_0058c280>);

// src: GUESS (confidence: low)
struct Record_00685de0
{
    char m_ac000[0x28c];       // src: GUESS (confidence: low)
    unsigned int m_uiWidth;    // src: GUESS (confidence: low)
    unsigned int m_uiHeight;   // src: GUESS (confidence: low)
    int m_ai294[2];            // src: GUESS (confidence: low)
    unsigned int m_uiBytes;    // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetBytes() const { return m_uiBytes; }
};
// src: GUESS (confidence: low)
class Textures_0044d0f0
{
public:
    // src: GUESS (confidence: low) [0x00822900]
    Record_00685de0* GetRecord(unsigned int uiTexture);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_0044d0f0* g_pkTextures_0044d0f0;

// Something that uses textures of the library.
// src: GUESS (confidence: low)
struct User_0058f5e0
{
    char m_ac000[0x630];   // src: GUESS (confidence: low)
    const char* m_szName;  // src: GUESS (confidence: low)
};
// The sizes of a texture that is kept in two parts.
// src: GUESS (confidence: low)
struct Parts_0058f5e0
{
    int m_i00;                // src: GUESS (confidence: low)
    unsigned int m_uiWidth;   // src: GUESS (confidence: low)
    unsigned int m_uiHeight;  // src: GUESS (confidence: low)
};
// What the library keeps for each texture.
// src: GUESS (confidence: low)
struct Entry_0058f5e0
{
    unsigned int m_uiKind;         // src: GUESS (confidence: low)
    unsigned int m_uiTexture;      // src: GUESS (confidence: low)
    int m_i08;                     // src: GUESS (confidence: low)
    unsigned int m_uiPart0;        // src: GUESS (confidence: low)
    int m_i10;                     // src: GUESS (confidence: low)
    unsigned int m_uiPart1;        // src: GUESS (confidence: low)
    const Parts_0058f5e0* m_pkParts;  // src: GUESS (confidence: low)
    int m_ai1c[0x13];              // src: GUESS (confidence: low)
    unsigned int m_uiUsers;        // src: GUESS (confidence: low)
    User_0058f5e0* m_apkUsers[0x15];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class SaveString_007975e0 : public FStringA
{
};
// src: GUESS (confidence: low)
typedef std::map<SaveString_007975e0, Entry_0058f5e0> EntryMap_0058f5e0;

// How many textures there are of each size.
// src: GUESS (confidence: low)
struct Sizes_0058f5e0
{
    SortEntry_0058c280 m_akEntries[128];  // src: GUESS (confidence: low)
};
// The same for one user.
// src: GUESS (confidence: low)
struct UserSizes_0058f5e0
{
    User_0058f5e0* m_pkUser;              // src: GUESS (confidence: low)
    unsigned int m_uiEntries;             // src: GUESS (confidence: low)
    SortEntry_0058c280 m_akEntries[128];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Library_0058f5e0
{
public:
    // src: GUESS (confidence: low) [0x0058f5e0]
    void WriteStatistics(FILE* pkFile);
    EntryMap_0058f5e0 m_kEntries;  // src: GUESS (confidence: low)
};

// The program holds these texts more than once.
// src: GUESS (confidence: medium) [0x0095e870]
extern const char g_szComma_0095e870[];
// src: GUESS (confidence: medium) [0x0095e878]
extern const char g_szLineEnd_0095e878[];
// src: GUESS (confidence: medium) [0x0095e894]
extern const char g_szEntry_0095e894[];
// src: GUESS (confidence: medium) [0x0095e8a4]
extern const char g_szTotal_0095e8a4[];
// src: GUESS (confidence: medium) [0x0095e8e0]
extern const char g_szWorstEntry_0095e8e0[];
// src: GUESS (confidence: medium) [0x0095e8f0]
extern const char g_szWorstTotal_0095e8f0[];

void Library_0058f5e0::WriteStatistics(FILE* pkFile)
{
    SortEntry_0058c280 akSizes[128];
    UserSizes_0058f5e0 akUsers[21];
    unsigned int uiSizes = 0;
    memset(akSizes, 0, sizeof(akSizes));
    memset(akUsers, 0, sizeof(akUsers));
    unsigned int uiUsers = 0;
    for (EntryMap_0058f5e0::iterator it = m_kEntries.begin(); it != m_kEntries.end(); ++it)
    {
        unsigned int uiWidth;
        unsigned int uiHeight;
        unsigned int uiBytes;
        if (it->second.m_uiKind == 0)
        {
            uiWidth = it->second.m_pkParts->m_uiWidth;
            uiHeight = it->second.m_pkParts->m_uiHeight;
            uiBytes = g_pkTextures_0044d0f0->GetRecord(it->second.m_uiPart0)->GetBytes() + g_pkTextures_0044d0f0->GetRecord(it->second.m_uiPart1)->GetBytes();
        }
        else
        {
            const Record_00685de0* pkRecord = g_pkTextures_0044d0f0->GetRecord(it->second.m_uiTexture);
            uiWidth = pkRecord->m_uiWidth;
            uiHeight = pkRecord->m_uiHeight;
            uiBytes = pkRecord->m_uiBytes;
        }
        unsigned int i;
        for (i = 0; i < uiSizes; ++i)
        {
            if (akSizes[i].m_primary == uiWidth && akSizes[i].m_secondary == uiHeight)
            {
                ++akSizes[i].m_data;
                break;
            }
        }
        if (i == uiSizes && uiSizes < 128)
        {
            akSizes[i].m_primary = uiWidth;
            akSizes[i].m_secondary = uiHeight;
            akSizes[i].m_data = 1;
            ++uiSizes;
        }
        if (i < 128)
        {
            for (unsigned int j = 0; j < it->second.m_uiUsers; ++j)
            {
                User_0058f5e0* pkUser = it->second.m_apkUsers[j];
                if (pkUser)
                {
                    unsigned int k;
                    for (k = 0; k < uiUsers; ++k)
                    {
                        UserSizes_0058f5e0& kUser = akUsers[k];
                        if (kUser.m_pkUser == pkUser)
                        {
                            unsigned int l;
                            for (l = 0; l < kUser.m_uiEntries; ++l)
                            {
                                if (kUser.m_akEntries[l].m_primary == uiWidth && kUser.m_akEntries[l].m_secondary == uiHeight)
                                {
                                    ++kUser.m_akEntries[l].m_data;
                                    break;
                                }
                            }
                            if (l == kUser.m_uiEntries && kUser.m_uiEntries < 128)
                            {
                                kUser.m_akEntries[l].m_primary = uiWidth;
                                kUser.m_akEntries[l].m_secondary = uiHeight;
                                kUser.m_akEntries[l].m_data = 1;
                                ++kUser.m_uiEntries;
                            }
                            break;
                        }
                    }
                    if (k == uiUsers && k < 21)
                    {
                        akUsers[k].m_pkUser = pkUser;
                        akUsers[k].m_uiEntries = 1;
                        akUsers[k].m_akEntries[0].m_primary = uiWidth;
                        akUsers[k].m_akEntries[0].m_secondary = uiHeight;
                        akUsers[k].m_akEntries[0].m_data = 1;
                        ++uiUsers;
                    }
                }
            }
        }
        fprintf(pkFile, "%s,%u,%u,%.4f,", it->first.m_pszData, uiWidth, uiHeight, (float)uiBytes / (1024.0f * 1024.0f));
        if (it->second.m_uiKind == 0)
            fprintf(pkFile, "COMPRESSED,");
        else
            fprintf(pkFile, "UNCOMPRESSED,");
        if (it->second.m_uiKind > 1)
            fprintf(pkFile, "CUBEMAP_ARRAY,");
        else
            fprintf(pkFile, g_szComma_0095e870);
        fprintf(pkFile, "%u,", it->second.m_uiUsers);
        fprintf(pkFile, g_szLineEnd_0095e878);
    }
    fprintf(pkFile, "\n\n");
    std::less<SortEntry_0058c280> kLess;
    std::sort(akSizes, akSizes + uiSizes, kLess);
    for (unsigned int i = 0; i < uiSizes; ++i)
        fprintf(pkFile, "%ux%u,%u\n", akSizes[i].m_primary, akSizes[i].m_secondary, akSizes[i].m_data);
    // The worst case: the most textures of each size that any user has.
    uiSizes = 0;
    memset(akSizes, 0, sizeof(akSizes));
    for (unsigned int k = 0; k < uiUsers; ++k)
    {
        UserSizes_0058f5e0& kUser = akUsers[k];
        fprintf(pkFile, "\n%s\n", kUser.m_pkUser->m_szName);
        std::sort(kUser.m_akEntries, kUser.m_akEntries + kUser.m_uiEntries, kLess);
        unsigned int uiTotal = 0;
        for (unsigned int l = 0; l < kUser.m_uiEntries; ++l)
        {
            const SortEntry_0058c280& kSize = kUser.m_akEntries[l];
            const unsigned int uiSizeBytes = kSize.m_primary * kSize.m_secondary * kSize.m_data * 4;
            fprintf(pkFile, g_szEntry_0095e894, kSize.m_primary, kSize.m_secondary, kSize.m_data, uiSizeBytes);
            uiTotal += uiSizeBytes;
            unsigned int i;
            for (i = 0; i < uiSizes; ++i)
            {
                if (akSizes[i].m_primary == kSize.m_primary && akSizes[i].m_secondary == kSize.m_secondary)
                {
                    if ((unsigned int)kSize.m_data > (unsigned int)akSizes[i].m_data)
                        akSizes[i].m_data = kSize.m_data;
                    break;
                }
            }
            if (i == uiSizes && uiSizes < 128)
            {
                akSizes[i].m_primary = kSize.m_primary;
                akSizes[i].m_secondary = kSize.m_secondary;
                akSizes[i].m_data = kSize.m_data;
                ++uiSizes;
            }
        }
        fprintf(pkFile, g_szTotal_0095e8a4, uiTotal);
    }
    fprintf(pkFile, "\nWorst Pool Usage Case\n");
    std::sort(akSizes, akSizes + uiSizes, kLess);
    unsigned int uiTotal = 0;
    for (unsigned int i = 0; i < uiSizes; ++i)
    {
        const unsigned int uiSizeBytes = akSizes[i].m_primary * akSizes[i].m_secondary * akSizes[i].m_data * 4;
        fprintf(pkFile, g_szWorstEntry_0095e8e0, akSizes[i].m_primary, akSizes[i].m_secondary, akSizes[i].m_data,
                uiSizeBytes);
        uiTotal += uiSizeBytes;
    }
    fprintf(pkFile, g_szWorstTotal_0095e8f0, uiTotal);
}
