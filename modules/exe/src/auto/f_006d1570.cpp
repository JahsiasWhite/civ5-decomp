// c5d-cflags: -/EHsc -/GL -/GS +/GS-
// Saves the replay of the game that has just ended: the file is named after the player and the leader, with a number
// at the end so that no older replay is lost.

#include <string.h>

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x004605d0]
void* GetInitData_00493f80();
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_0079a5f0();
// src: GUESS (confidence: low) [0x004a4a60]
const wchar_t* GetReplayFileExtension_004a4a60();

// src: GUESS (confidence: low)
struct StringHeader_006d1570
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;    // src: GUESS (confidence: low)
    short m_s08;      // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class String_006d1570
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_006d1570() { m_pszData = (wchar_t*)((char*)GetInitData_00493f80() + 0x0c); }
    // src: GUESS (confidence: low)
    __forceinline ~String_006d1570()
    {
        StringHeader_006d1570* pBlock = (StringHeader_006d1570*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData_00493f80() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = (wchar_t*)((char*)GetInitData_00493f80() + 0x0c);
    }
    // src: GUESS (confidence: low) [0x00461610]
    void SetUTF8(const char* szText);
    // src: GUESS (confidence: low)
    __forceinline const wchar_t* c_str() const { return m_pszData; }

    wchar_t* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class NarrowString_006d1570
{
public:
    // src: GUESS (confidence: low)
    __forceinline NarrowString_006d1570() { m_pszData = (char*)GetInitData_0079a5f0() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~NarrowString_006d1570()
    {
        StringHeader_006d1570* pBlock = (StringHeader_006d1570*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData_0079a5f0() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData_0079a5f0() + 0x0c;
    }
    // src: GUESS (confidence: low)
    __forceinline const char* c_str() const { return m_pszData; }

    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00460fe0]
void Format_006d1570(String_006d1570& strText, const wchar_t* szFormat, ...);
// src: GUESS (confidence: low) [0x0045f8c0]
void FormatNarrow_006d1570(NarrowString_006d1570& strText, const char* szFormat, ...);

// Room for a text, which the string uses as long as this lives.
// src: GUESS (confidence: low)
class Buffer_006d1570
{
public:
    // src: GUESS (confidence: low) [0x00464ce0]
    explicit Buffer_006d1570(String_006d1570& strText);

    int m_ai000[3];         // src: GUESS (confidence: low)
    wchar_t m_awcText[260];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Names_006d1570
{
    // src: GUESS (confidence: low)
    __forceinline Names_006d1570() : m_pFirst(0), m_pLast(0), m_pEnd(0) { Reserve(0); }
    // src: GUESS (confidence: low) [0x00465120]
    void Reserve(unsigned int uiNames);

    int m_iUnused;          // src: GUESS (confidence: low)
    String_006d1570* m_pFirst;  // src: GUESS (confidence: low)
    String_006d1570* m_pLast;   // src: GUESS (confidence: low)
    String_006d1570* m_pEnd;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Lines_006d1570
{
    // src: GUESS (confidence: low)
    __forceinline Lines_006d1570() : m_pFirst(0), m_pLast(0), m_pEnd(0), m_iLines(0) {}

    int m_iUnused;   // src: GUESS (confidence: low)
    void* m_pFirst;  // src: GUESS (confidence: low)
    void* m_pLast;   // src: GUESS (confidence: low)
    void* m_pEnd;    // src: GUESS (confidence: low)
    int m_iLines;    // src: GUESS (confidence: low)
};
// Looks for files in a folder.
// src: GUESS (confidence: low)
class FileSearch_006d1570
{
public:
    // src: GUESS (confidence: low)
    __forceinline FileSearch_006d1570() : m_i2c(0) {}
    // src: GUESS (confidence: low) [0x00477590]
    ~FileSearch_006d1570();
    // src: GUESS (confidence: low) [0x0047ea50]
    void Search(const wchar_t* szFolder, const wchar_t* szPattern, int iFlags);
    // src: GUESS (confidence: low)
    __forceinline int GetSize() const { return m_kNames.m_pLast - m_kNames.m_pFirst; }

    Lines_006d1570 m_kLines;      // src: GUESS (confidence: low)
    String_006d1570 m_strFolder;  // src: GUESS (confidence: low)
    String_006d1570 m_strPath;    // src: GUESS (confidence: low)
    Names_006d1570 m_kNames;      // src: GUESS (confidence: low)
    int m_i2c;                    // src: GUESS (confidence: low)
    unsigned int m_uiCurrent;     // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Path_006d1570
{
public:
    // src: GUESS (confidence: low) [0x004d6e50]
    explicit Path_006d1570(const wchar_t* szPath);
    // src: GUESS (confidence: low) [0x004d6980]
    Path_006d1570(const Path_006d1570& kOther);
    // src: GUESS (confidence: low) [0x00496290]
    ~Path_006d1570();
    // src: GUESS (confidence: low) [0x004d6ec0]
    void Append(const wchar_t* szText);
    // src: GUESS (confidence: low) [0x005cc5b0]
    const wchar_t* c_str();

    wchar_t m_awcPath[260];  // src: GUESS (confidence: low)
    int m_ai208[4];          // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class File_006d1570
{
public:
    // src: GUESS (confidence: low) [0x00484f20]
    File_006d1570();
    // src: GUESS (confidence: low) [0x00484fa0]
    ~File_006d1570();
    // src: GUESS (confidence: low) [0x00484d40]
    bool Open(const wchar_t* szPath, int iMode, int iUnknown, int iFlags);

    int m_ai00[6];  // src: GUESS (confidence: low)
};

// What the head of a saved game says about the game.
// src: GUESS (confidence: low)
class SaveInfo_006d1570
{
public:
    // src: GUESS (confidence: low) [0x00796090]
    ~SaveInfo_006d1570();
    // src: GUESS (confidence: low) [0x00795e10]
    bool Write(File_006d1570& kFile);

    int m_ai00[23];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007965e0]
SaveInfo_006d1570 GetSaveInfo_006d1570();

// src: GUESS (confidence: low)
class Game_006d1570
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused000();
    // src: GUESS (confidence: low)
    virtual unsigned int __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused008();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetActivePlayer();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused010();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetActiveCivilization();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused018();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused01c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused020();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused024();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused028();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused02c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused030();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused034();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused038();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused03c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused040();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused044();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused048();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused04c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused050();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused054();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused058();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused05c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused060();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused064();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused068();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused06c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused070();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused074();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused078();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused07c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused080();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused084();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused088();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused08c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused090();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused094();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused098();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused09c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0a0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0a4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0a8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0ac();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0b0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0b4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0b8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0bc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0c0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0c4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0c8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0cc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0d0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0d4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0d8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0dc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0e0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0e4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0e8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0ec();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0f0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0f4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0f8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0fc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused100();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused104();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused108();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused10c();
    // src: GUESS (confidence: low)
    virtual void __stdcall GetLeader(char* pcText, int iCivilization, int iUnknown);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused114();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused118();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused11c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused120();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused124();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused128();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused12c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused130();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused134();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused138();
    // src: GUESS (confidence: low)
    virtual void __stdcall WriteReplay(File_006d1570& kFile);
};
// src: GUESS (confidence: low)
class Player_006d1570
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused000();
    // src: GUESS (confidence: low)
    virtual unsigned int __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused008();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused00c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused010();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused014();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused018();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused01c();
    // src: GUESS (confidence: low)
    virtual const char* __stdcall GetName();
};

// A pointer that somebody else is to release.
// src: GUESS (confidence: low)
template <class T>
class Lent_006d1570
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~Lent_006d1570()
    {
        if (m_pk)
            m_pk->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline T* Take()
    {
        T* pk = m_pk;
        m_pk = 0;
        return pk;
    }
    // src: GUESS (confidence: low)
    __forceinline T* operator->() const { return m_pk; }

    T* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
template <class T>
class Keeper_006d1570
{
public:
    // src: GUESS (confidence: low)
    __forceinline explicit Keeper_006d1570(T* pk) : m_pk(pk) {}
    // src: GUESS (confidence: low)
    __forceinline ~Keeper_006d1570() { m_pk->Release(); }
    // src: GUESS (confidence: low)
    __forceinline T* operator->() const { return m_pk; }

    T* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7f30]
Lent_006d1570<Game_006d1570> GetGame_006d1570();
// src: GUESS (confidence: low) [0x006c7fd0]
Lent_006d1570<Player_006d1570> GetPlayer_006d1570(int iPlayer);

// src: GUESS (confidence: low)
class Folders_004964f0
{
public:
    // src: GUESS (confidence: low) [0x00477420]
    const wchar_t* GetFolder(int iFolder);
};
// src: GUESS (confidence: low)
struct EngineOwner_006d1570
{
    // src: GUESS (confidence: low)
    __forceinline Folders_004964f0* GetFolders() { return &m_kFolders; }

    char m_ac0000[0x30];          // src: GUESS (confidence: low)
    Folders_004964f0 m_kFolders;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_006d1570* g_pEngineOwner_006d1570;

// src: GUESS (confidence: low)
class ReplaySaver_006d1570
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused000();
    // src: GUESS (confidence: low)
    virtual void Unused004();
    // src: GUESS (confidence: low)
    virtual void Unused008();
    // src: GUESS (confidence: low)
    virtual void Unused00c();
    // src: GUESS (confidence: low)
    virtual void Unused010();
    // src: GUESS (confidence: low)
    virtual void Unused014();
    // src: GUESS (confidence: low)
    virtual void Unused018();
    // src: GUESS (confidence: low)
    virtual void Unused01c();
    // src: GUESS (confidence: low)
    virtual void Unused020();
    // src: GUESS (confidence: low)
    virtual void Unused024();
    // src: GUESS (confidence: low)
    virtual void Unused028();
    // src: GUESS (confidence: low)
    virtual void Unused02c();
    // src: GUESS (confidence: low)
    virtual void Unused030();
    // src: GUESS (confidence: low)
    virtual void Unused034();
    // src: GUESS (confidence: low)
    virtual void Unused038();
    // src: GUESS (confidence: low)
    virtual void Unused03c();
    // src: GUESS (confidence: low)
    virtual void Unused040();
    // src: GUESS (confidence: low)
    virtual void Unused044();
    // src: GUESS (confidence: low)
    virtual void Unused048();
    // src: GUESS (confidence: low)
    virtual void Unused04c();
    // src: GUESS (confidence: low)
    virtual void Unused050();
    // src: GUESS (confidence: low)
    virtual void Unused054();
    // src: GUESS (confidence: low)
    virtual void Unused058();
    // src: GUESS (confidence: low)
    virtual void Unused05c();
    // src: GUESS (confidence: low)
    virtual void Unused060();
    // src: GUESS (confidence: low)
    virtual void Unused064();
    // src: GUESS (confidence: low)
    virtual void Unused068();
    // src: GUESS (confidence: low)
    virtual void Unused06c();
    // src: GUESS (confidence: low)
    virtual void Unused070();
    // src: GUESS (confidence: low)
    virtual void Unused074();
    // src: GUESS (confidence: low)
    virtual void Unused078();
    // src: GUESS (confidence: low)
    virtual void Unused07c();
    // src: GUESS (confidence: low)
    virtual void Unused080();
    // src: GUESS (confidence: low)
    virtual void Unused084();
    // src: GUESS (confidence: low)
    virtual void Unused088();
    // src: GUESS (confidence: low)
    virtual void Unused08c();
    // src: GUESS (confidence: low)
    virtual void Unused090();
    // src: GUESS (confidence: low)
    virtual void Unused094();
    // src: GUESS (confidence: low)
    virtual void Unused098();
    // src: GUESS (confidence: low)
    virtual void Unused09c();
    // src: GUESS (confidence: low)
    virtual void Unused0a0();
    // src: GUESS (confidence: low)
    virtual void Unused0a4();
    // src: GUESS (confidence: low)
    virtual void Unused0a8();
    // src: GUESS (confidence: low)
    virtual void Unused0ac();
    // src: GUESS (confidence: low)
    virtual void Unused0b0();
    // src: GUESS (confidence: low)
    virtual void Unused0b4();
    // src: GUESS (confidence: low)
    virtual void Unused0b8();
    // src: GUESS (confidence: low)
    virtual void Unused0bc();
    // src: GUESS (confidence: low)
    virtual void Unused0c0();
    // src: GUESS (confidence: low)
    virtual void Unused0c4();
    // src: GUESS (confidence: low)
    virtual void Unused0c8();
    // src: GUESS (confidence: low)
    virtual void Unused0cc();
    // src: GUESS (confidence: low)
    virtual void Unused0d0();
    // src: GUESS (confidence: low)
    virtual void Unused0d4();
    // src: GUESS (confidence: low)
    virtual void Unused0d8();
    // src: GUESS (confidence: low)
    virtual void Unused0dc();
    // src: GUESS (confidence: low)
    virtual void Unused0e0();
    // src: GUESS (confidence: low)
    virtual void Unused0e4();
    // src: GUESS (confidence: low)
    virtual void Unused0e8();
    // src: GUESS (confidence: low)
    virtual void Unused0ec();
    // src: GUESS (confidence: low)
    virtual void Unused0f0();
    // src: GUESS (confidence: low)
    virtual void Unused0f4();
    // src: GUESS (confidence: low)
    virtual void Unused0f8();
    // src: GUESS (confidence: low)
    virtual void Unused0fc();
    // src: GUESS (confidence: low)
    virtual void Unused100();
    // src: GUESS (confidence: low)
    virtual void Unused104();
    // src: GUESS (confidence: low)
    virtual void Unused108();
    // src: GUESS (confidence: low)
    virtual void Unused10c();
    // src: GUESS (confidence: low)
    virtual void Unused110();
    // src: GUESS (confidence: low)
    virtual void Unused114();
    // src: GUESS (confidence: low)
    virtual void Unused118();
    // src: GUESS (confidence: low)
    virtual void Unused11c();
    // src: GUESS (confidence: low)
    virtual void Unused120();
    // src: GUESS (confidence: low)
    virtual void Unused124();
    // src: GUESS (confidence: low)
    virtual void Unused128();
    // src: GUESS (confidence: low)
    virtual void Unused12c();
    // src: GUESS (confidence: low)
    virtual void Unused130();
    // src: GUESS (confidence: low)
    virtual void Unused134();
    // src: GUESS (confidence: low)
    virtual void Unused138();
    // src: GUESS (confidence: low)
    virtual void Unused13c();
    // src: GUESS (confidence: low)
    virtual void Unused140();
    // src: GUESS (confidence: low)
    virtual void Unused144();
    // src: GUESS (confidence: low)
    virtual void Unused148();
    // src: GUESS (confidence: low)
    virtual void Unused14c();
    // src: GUESS (confidence: low)
    virtual void Unused150();
    // src: GUESS (confidence: low)
    virtual void Unused154();
    // src: GUESS (confidence: low)
    virtual void Unused158();
    // src: GUESS (confidence: low)
    virtual void Unused15c();
    // src: GUESS (confidence: low)
    virtual void Unused160();
    // src: GUESS (confidence: low)
    virtual void Unused164();
    // src: GUESS (confidence: low)
    virtual void Unused168();
    // src: GUESS (confidence: low)
    virtual void Unused16c();
    // src: GUESS (confidence: low)
    virtual void Unused170();
    // src: GUESS (confidence: low)
    virtual void Unused174();
    // src: GUESS (confidence: low)
    virtual void Unused178();
    // src: GUESS (confidence: low)
    virtual void Unused17c();
    // src: GUESS (confidence: low)
    virtual void Unused180();
    // src: GUESS (confidence: low)
    virtual void Unused184();
    // src: GUESS (confidence: low)
    virtual void Unused188();
    // src: GUESS (confidence: low)
    virtual void Unused18c();
    // src: GUESS (confidence: low)
    virtual void Unused190();
    // src: GUESS (confidence: low)
    virtual void Unused194();
    // src: GUESS (confidence: low)
    virtual void Unused198();
    // src: GUESS (confidence: low)
    virtual void Unused19c();
    // src: GUESS (confidence: low)
    virtual void Unused1a0();
    // src: GUESS (confidence: low)
    virtual void Unused1a4();
    // src: GUESS (confidence: low)
    virtual void Unused1a8();
    // src: GUESS (confidence: low)
    virtual void Unused1ac();
    // src: GUESS (confidence: low)
    virtual void Unused1b0();
    // src: GUESS (confidence: low)
    virtual void Unused1b4();
    // src: GUESS (confidence: low)
    virtual void Unused1b8();
    // src: GUESS (confidence: low)
    virtual void Unused1bc();
    // src: GUESS (confidence: low)
    virtual void Unused1c0();
    // src: GUESS (confidence: low)
    virtual void Unused1c4();
    // src: GUESS (confidence: low)
    virtual void Unused1c8();
    // src: GUESS (confidence: low)
    virtual void Unused1cc();
    // src: GUESS (confidence: low)
    virtual void Unused1d0();
    // src: GUESS (confidence: low)
    virtual void Unused1d4();
    // src: GUESS (confidence: low)
    virtual void Unused1d8();
    // src: GUESS (confidence: low)
    virtual void Unused1dc();
    // src: GUESS (confidence: low)
    virtual void Unused1e0();
    // src: GUESS (confidence: low)
    virtual void Unused1e4();
    // src: GUESS (confidence: low)
    virtual void Unused1e8();
    // src: GUESS (confidence: low)
    virtual void Unused1ec();
    // src: GUESS (confidence: low)
    virtual void Unused1f0();
    // src: GUESS (confidence: low)
    virtual void Unused1f4();
    // src: GUESS (confidence: low)
    virtual void Unused1f8();
    // src: GUESS (confidence: low)
    virtual void Unused1fc();
    // src: GUESS (confidence: low)
    virtual void Unused200();
    // src: GUESS (confidence: low)
    virtual void Unused204();
    // src: GUESS (confidence: low)
    virtual void Unused208();
    // src: GUESS (confidence: low)
    virtual void Unused20c();
    // src: GUESS (confidence: low)
    virtual void Unused210();
    // src: GUESS (confidence: low)
    virtual void Unused214();
    // src: GUESS (confidence: low)
    virtual void Unused218();
    // src: GUESS (confidence: low)
    virtual void Unused21c();
    // src: GUESS (confidence: low)
    virtual void Unused220();
    // src: GUESS (confidence: low)
    virtual void Unused224();
    // src: GUESS (confidence: low)
    virtual void Unused228();
    // src: GUESS (confidence: low)
    virtual void Unused22c();
    // src: GUESS (confidence: low)
    virtual void Unused230();
    // src: GUESS (confidence: low)
    virtual void Unused234();
    // src: GUESS (confidence: low)
    virtual void Unused238();
    // src: GUESS (confidence: low)
    virtual void Unused23c();
    // src: GUESS (confidence: low)
    virtual void Unused240();
    // src: GUESS (confidence: low)
    virtual void Unused244();
    // src: GUESS (confidence: low)
    virtual void Unused248();
    // src: GUESS (confidence: low)
    virtual void Unused24c();
    // src: GUESS (confidence: low)
    virtual void Unused250();
    // src: GUESS (confidence: low)
    virtual void Unused254();
    // src: GUESS (confidence: low)
    virtual void Unused258();
    // src: GUESS (confidence: low)
    virtual void Unused25c();
    // src: GUESS (confidence: low)
    virtual void Unused260();
    // src: GUESS (confidence: low)
    virtual void Unused264();
    // src: GUESS (confidence: low)
    virtual void Unused268();
    // src: GUESS (confidence: low)
    virtual void Unused26c();
    // src: GUESS (confidence: low)
    virtual void Unused270();
    // src: GUESS (confidence: low)
    virtual void Unused274();
    // src: GUESS (confidence: low)
    virtual void Unused278();
    // src: GUESS (confidence: low)
    virtual void Unused27c();
    // src: GUESS (confidence: low)
    virtual void Unused280();
    // src: GUESS (confidence: low)
    virtual void Unused284();
    // src: GUESS (confidence: low)
    virtual void Unused288();
    // src: GUESS (confidence: low)
    virtual void Unused28c();
    // src: GUESS (confidence: low)
    virtual void Unused290();
    // src: GUESS (confidence: low)
    virtual void Unused294();
    // src: GUESS (confidence: low)
    virtual void Unused298();
    // src: GUESS (confidence: low)
    virtual void Unused29c();
    // src: GUESS (confidence: low)
    virtual void Unused2a0();
    // src: GUESS (confidence: low)
    virtual void Unused2a4();
    // src: GUESS (confidence: low)
    virtual void Unused2a8();
    // src: GUESS (confidence: low)
    virtual void Unused2ac();
    // src: GUESS (confidence: low)
    virtual void Unused2b0();
    // src: GUESS (confidence: low)
    virtual void Unused2b4();
    // src: GUESS (confidence: low)
    virtual void Unused2b8();
    // src: GUESS (confidence: low)
    virtual void Unused2bc();
    // src: GUESS (confidence: low)
    virtual void Unused2c0();
    // src: GUESS (confidence: low)
    virtual void Unused2c4();
    // src: GUESS (confidence: low)
    virtual void Unused2c8();
    // src: GUESS (confidence: low)
    virtual void Unused2cc();
    // src: GUESS (confidence: low)
    virtual void Unused2d0();
    // src: GUESS (confidence: low)
    virtual void Unused2d4();
    // src: GUESS (confidence: low)
    virtual void Unused2d8();
    // src: GUESS (confidence: low)
    virtual void Unused2dc();
    // src: GUESS (confidence: low)
    virtual void Unused2e0();
    // src: GUESS (confidence: low)
    virtual void Unused2e4();
    // src: GUESS (confidence: low)
    virtual void Unused2e8();
    // src: GUESS (confidence: low)
    virtual void Unused2ec();
    // src: GUESS (confidence: low)
    virtual void Unused2f0();
    // src: GUESS (confidence: low)
    virtual void Unused2f4();
    // src: GUESS (confidence: low)
    virtual void Unused2f8();
    // src: GUESS (confidence: low)
    virtual void Unused2fc();
    // src: GUESS (confidence: low)
    virtual void Unused300();
    // src: GUESS (confidence: low)
    virtual void Unused304();
    // src: GUESS (confidence: low)
    virtual void Unused308();
    // src: GUESS (confidence: low)
    virtual void Unused30c();
    // src: GUESS (confidence: low)
    virtual void Unused310();
    // src: GUESS (confidence: low)
    virtual void Unused314();
    // src: GUESS (confidence: low)
    virtual void Unused318();
    // src: GUESS (confidence: low)
    virtual void Unused31c();
    // src: GUESS (confidence: low)
    virtual void Unused320();
    // src: GUESS (confidence: low)
    virtual void Unused324();
    // src: GUESS (confidence: low)
    virtual void Unused328();
    // src: GUESS (confidence: low)
    virtual void Unused32c();
    // src: GUESS (confidence: low)
    virtual void Unused330();
    // src: GUESS (confidence: low)
    virtual void Unused334();
    // src: GUESS (confidence: low)
    virtual void Unused338();
    // src: GUESS (confidence: low)
    virtual void Unused33c();
    // src: GUESS (confidence: low)
    virtual void Unused340();
    // src: GUESS (confidence: low)
    virtual void Unused344();
    // src: GUESS (confidence: low)
    virtual void Unused348();
    // src: GUESS (confidence: low)
    virtual void Unused34c();
    // src: GUESS (confidence: low)
    virtual void Unused350();
    // src: GUESS (confidence: low)
    virtual void Unused354();
    // src: GUESS (confidence: low)
    virtual void Unused358();
    // src: GUESS (confidence: low)
    virtual void Unused35c();
    // src: GUESS (confidence: low)
    virtual void Unused360();
    // src: GUESS (confidence: low)
    virtual void Unused364();
    // src: GUESS (confidence: low)
    virtual void Unused368();
    // src: GUESS (confidence: low)
    virtual void Unused36c();
    // src: GUESS (confidence: low)
    virtual void Unused370();
    // src: GUESS (confidence: low)
    virtual void Unused374();
    // src: GUESS (confidence: low)
    virtual void Unused378();
    // src: GUESS (confidence: low)
    virtual void Unused37c();
    // src: GUESS (confidence: low)
    virtual void Unused380();
    // src: GUESS (confidence: low)
    virtual void Unused384();
    // src: GUESS (confidence: low)
    virtual void Unused388();
    // src: GUESS (confidence: low)
    virtual void Unused38c();
    // src: GUESS (confidence: low)
    virtual void AfterReplay();
    // src: GUESS (confidence: low)
    virtual void BeforeReplay();
    // src: GUESS (confidence: low)
    virtual void Unused398();
    // src: GUESS (confidence: low)
    virtual void Unused39c();
    // src: GUESS (confidence: low)
    virtual bool IsWatching();
    // Waits for the thread that draws.
    // src: GUESS (confidence: low) [0x006c9360]
    void Wait();
    // src: GUESS (confidence: low) [0x006d1570]
    bool SaveReplay();
};

// src: GUESS (confidence: low) [0x006d1570]
bool ReplaySaver_006d1570::SaveReplay()
{
    Wait();
    Path_006d1570 kFolder(g_pEngineOwner_006d1570->GetFolders()->GetFolder(0x18));
    String_006d1570 strPattern;
    Format_006d1570(strPattern, L"*%s", GetReplayFileExtension_004a4a60());
    FileSearch_006d1570 kSearch;
    kSearch.Search(kFolder.c_str(), strPattern.c_str(), 2);
    NarrowString_006d1570 strName;
    {
        Keeper_006d1570<Game_006d1570> pkGame(GetGame_006d1570().Take());
        char acLeader[256] = {0};
        pkGame->GetLeader(acLeader, pkGame->GetActiveCivilization(), 1);
        Keeper_006d1570<Player_006d1570> pkPlayer(GetPlayer_006d1570(pkGame->GetActivePlayer()).Take());
        FormatNarrow_006d1570(strName, "%s_%s", pkPlayer->GetName(), acLeader);
    }
    String_006d1570 strWide;
    Buffer_006d1570 kWide(strWide);
    strWide.SetUTF8(strName.c_str());
    String_006d1570 strFile;
    Buffer_006d1570 kFileText(strFile);
    Format_006d1570(strFile, L"%s_%i%s", strWide.c_str(), kSearch.GetSize(), GetReplayFileExtension_004a4a60());
    Path_006d1570 kPath(kFolder);
    kPath.Append(strFile.c_str());
    File_006d1570 kFile;
    if (!kFile.Open(kPath.c_str(), 2, 0, 0))
        return false;
    SaveInfo_006d1570 kInfo = GetSaveInfo_006d1570();
    kInfo.Write(kFile);
    if (IsWatching())
    {
        Keeper_006d1570<Game_006d1570> pkGame(GetGame_006d1570().Take());
        BeforeReplay();
        pkGame->WriteReplay(kFile);
        AfterReplay();
    }
    else
    {
        GetGame_006d1570()->WriteReplay(kFile);
    }
    return true;
}
