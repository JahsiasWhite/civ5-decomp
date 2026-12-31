// c5d-cflags: -/GL -/EHsc +/GS-
// c5d-review: noalias marks the lists' own functions, which are handed the list's address but don't keep it; the
// original
// compiler could see that for itself.
// Sends the mods, the map sizes and the map scripts with their options to the World Builder.
#include <string.h>
#include <new>
#include "Database/Connection.h"
#include "Database/Results.h"
#include "FStringA.h"
#include "Localization/String.h"

namespace Localization
{
// src: EXE
CVLOCALIZATION_API String Lookup(const char* szKey);
}

// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// FireWorks container pieces (FFastVector.h), only what this needs.
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    struct FDefaultFastVectorAllocator;

protected:
    // src: SDK [0x007a0c20]
    __declspec(noalias) void Destroy(T* pElements, unsigned int uiCount);

    // src: SDK
    T* m_pData;
    // src: SDK
    unsigned int m_uiCurrSize;
    // src: SDK
    unsigned int m_uiCurrMaxSize;
};
// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class FAST_VEC_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
class FFastVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK
    FFastVector()
    {
        this->m_uiCurrSize = 0;
        this->m_uiCurrMaxSize = 0;
        this->m_pData = 0;
    }
    // src: SDK
    ~FFastVector()
    {
        Free(this->m_pData, this->m_uiCurrSize);
    }
    // src: SDK
    __forceinline void Free(T* pElements, unsigned int uiCount)
    {
        this->Destroy(pElements, uiCount);
        FireFreeAligned(pElements);
    }
    // src: SDK [0x007a3300]
    __declspec(noalias) void GrowSize(unsigned int uiFit);
    // src: SDK [0x007a2c90]
    __declspec(noalias) void SetSize(unsigned int uiFit);
    // src: SDK
    __forceinline void Reserve(unsigned int uiFit)
    {
        if (uiFit > this->m_uiCurrMaxSize)
            SetSize(uiFit);
    }
    // src: SDK
    unsigned int size() const { return this->m_uiCurrSize; }
    // src: SDK
    const T& operator[](unsigned int uiIndex) const { return this->m_pData[uiIndex]; }
    // src: SDK
    unsigned int push_back(const T& element)
    {
        if (this->m_uiCurrSize == this->m_uiCurrMaxSize)
            GrowSize(this->m_uiCurrMaxSize);
        new ((void*)&this->m_pData[this->m_uiCurrSize]) T(element);
        return this->m_uiCurrSize++;
    }
};

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// Temporary narrow string (as in f_007975e0); only what this file needs is declared.
// src: GUESS (confidence: low) [0x007975e0]
class SaveString_007975e0 : public FStringA
{
public:
    SaveString_007975e0(const SaveString_007975e0& kOther)
    {
        m_pszData = (char*)GetInitData() + 0x0c;
        Assign(((const Header*)kOther.m_pszData - 1)->m_iLength, kOther.m_pszData, 0);
    }
    // src: GUESS (confidence: low)
    SaveString_007975e0() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    SaveString_007975e0(const char* szText)
    {
        m_pszData = (char*)GetInitData() + 0x0c;
        Assign(szText ? (int)strlen(szText) : 0, szText, 0);
    }
    ~SaveString_007975e0()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
};

typedef FFastVector<SaveString_007975e0, false, 0, 0> StringVector_007a34f0;

// Room for a text on the stack, which a string then uses.
// src: GUESS (confidence: low)
class FixedBuffer_007a03f0
{
public:
    // src: GUESS (confidence: low) [0x00423ec0]
    FixedBuffer_007a03f0(SaveString_007975e0& strUser);

    int m_ai00[2];         // src: GUESS (confidence: low)
    short m_as08[2];       // src: GUESS (confidence: low)
    char m_ac0c[0x100];    // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Database_007a34f0
{
public:
    virtual void __stdcall v00() = 0;
    // src: GUESS (confidence: low)
    virtual unsigned int __stdcall Release() = 0;
    virtual void __stdcall v02() = 0;
    virtual void __stdcall v03() = 0;
    virtual void __stdcall v04() = 0;
    virtual void __stdcall v05() = 0;
    virtual void __stdcall v06() = 0;
    virtual void __stdcall v07() = 0;
    virtual void __stdcall v08() = 0;
    virtual void __stdcall v09() = 0;
    virtual void __stdcall v10() = 0;
    virtual void __stdcall v11() = 0;
    virtual void __stdcall v12() = 0;
    virtual void __stdcall v13() = 0;
    virtual void __stdcall v14() = 0;
    virtual void __stdcall v15() = 0;
    virtual void __stdcall v16() = 0;
    virtual void __stdcall v17() = 0;
    virtual void __stdcall v18() = 0;
    virtual void __stdcall v19() = 0;
    virtual void __stdcall v20() = 0;
    virtual void __stdcall v21() = 0;
    virtual void __stdcall v22() = 0;
    virtual void __stdcall v23() = 0;
    virtual void __stdcall v24() = 0;
    virtual void __stdcall v25() = 0;
    virtual void __stdcall v26() = 0;
    virtual void __stdcall v27() = 0;
    virtual void __stdcall v28() = 0;
    virtual void __stdcall v29() = 0;
    virtual void __stdcall v30() = 0;
    virtual void __stdcall v31() = 0;
    virtual void __stdcall v32() = 0;
    virtual void __stdcall v33() = 0;
    virtual void __stdcall v34() = 0;
    virtual void __stdcall v35() = 0;
    virtual void __stdcall v36() = 0;
    virtual void __stdcall v37() = 0;
    virtual void __stdcall v38() = 0;
    virtual void __stdcall v39() = 0;
    virtual void __stdcall v40() = 0;
    // src: GUESS (confidence: low)
    virtual int __stdcall GetWorldCount() = 0;
};
// src: GUESS (confidence: low)
struct UnkHandle_0066a390
{
    void* m_pObject;  // +0x00, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct OwnedUnkHandle_0066a390 : public UnkHandle_0066a390
{
    // src: GUESS (confidence: low)
    ~OwnedUnkHandle_0066a390()
    {
        if (m_pObject != 0)
            ((Database_007a34f0*)m_pObject)->Release();
    }
};
// src: GUESS (confidence: low) [0x006c7ea0]
OwnedUnkHandle_0066a390 MakeHandle_0066a390();
// Takes the object out of the temporary handle, and lets go of it at the end.
// src: GUESS (confidence: low)
struct Holder_007a34f0
{
    // src: GUESS (confidence: low)
    Holder_007a34f0(OwnedUnkHandle_0066a390& kFrom) : m_pObject((Database_007a34f0*)kFrom.m_pObject) { kFrom.m_pObject = 0; }
    // src: GUESS (confidence: low)
    ~Holder_007a34f0() { m_pObject->Release(); }
    // src: GUESS (confidence: low)
    Database_007a34f0* operator->() const { return m_pObject; }

    Database_007a34f0* m_pObject;  // +0x00, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct PacketBuffer_007d9a10;
// src: GUESS (confidence: low)
class PacketWriter_007d9a10
{
public:
    // src: GUESS (confidence: low) [0x004220a0]
    PacketWriter_007d9a10(PacketBuffer_007d9a10* pBuffer, unsigned short usPlayer);
    // src: GUESS (confidence: low) [0x00420b70]
    bool WriteString(const char* szText);
    // src: GUESS (confidence: low) [0x004220e0]
    void Flush();

    int m_ai00[4];
};
// The packet writer as the string lists use it.
// src: GUESS (confidence: medium)
struct PacketWriter_0065c1e0
{
    char* m_pCur;          // src: GUESS (confidence: medium)
    unsigned int m_uiCap;  // src: GUESS (confidence: medium)
    unsigned int m_uiRem;  // src: GUESS (confidence: medium)

    // src: GUESS (confidence: medium) [0x00420b70]
    bool WriteString(const char* szText);
    // src: GUESS (confidence: medium)
    bool WriteUInt(unsigned int uiValue)
    {
        if (m_uiRem < 4)
            return false;
        *(unsigned int*)m_pCur = uiValue;
        m_uiRem -= 4;
        m_pCur += 4;
        return true;
    }
};

// Writes a list of texts: the count, then each text (the same code as in f_007a0010.cpp).
// src: GUESS (confidence: low) [0x007a0010]
__declspec(noinline) bool WriteStrings_007a03f0(const StringVector_007a34f0& kTexts, PacketWriter_0065c1e0* pWriter)
{
    unsigned int uiSize = kTexts.size();
    if (pWriter->WriteUInt(uiSize))
    {
        bool bOk = true;
        for (unsigned int i = 0; i < uiSize; ++i)
        {
            const char* szText = kTexts[i].m_pszData;
            bool bWritten = pWriter->WriteString(szText);
            bOk &= bWritten;
        }
        return bOk;
    }
    return false;
}

// src: GUESS (confidence: low)
class EngineOwner_0076c1c0;
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;
// src: GUESS (confidence: low)
__forceinline Database::Connection* GetModsDatabase_007a03f0()
{
    return (Database::Connection*)((char*)g_pEngineOwner_0076c1c0 + 0xaf8);
}
// src: GUESS (confidence: low)
__forceinline Database::Connection* GetGameDatabase_007a03f0()
{
    return (Database::Connection*)((char*)g_pEngineOwner_0076c1c0 + 0x944);
}

// src: GUESS (confidence: low)
class ModLink_0079fb90
{
public:
    // src: GUESS (confidence: low) [0x0079fea0]
    __declspec(noalias) void Send_0079fea0(const char* szName, const char* const& szText, const int& iValue,
               const bool& bFlag);
    // src: GUESS (confidence: low) [0x0079ff20]
    __declspec(noalias) void Send_0079ff20(const char* szName, const char* const& szFirst, const char* const& szSecond);
    // src: GUESS (confidence: low) [0x0079ff80]
    __declspec(noalias) void Send_0079ff80(const char* szName, const char* const& szFirst, const char* const& szSecond,
                       const char* const& szThird, const int& iValue);
};
// src: GUESS (confidence: low)
class CommandTable_0079da40
{
public:
    // src: GUESS (confidence: low) [0x007a03f0]
    void SendMods_007a03f0();
    // src: GUESS (confidence: low) [0x007a34f0]
    void SendWorldTypes_007a34f0();
    // src: GUESS (confidence: low) [0x007a37f0]
    void SendMapScripts_007a37f0();
    // src: GUESS (confidence: low)
    __forceinline void Send(const char* szName)
    {
        if (m_pBuffer != 0)
        {
            PacketWriter_007d9a10 kWriter(m_pBuffer, m_usPlayer);
            kWriter.WriteString(szName);
            kWriter.Flush();
        }
    }
    // src: GUESS (confidence: low)
    __forceinline void Send(const char* szName, const StringVector_007a34f0& kFirst,
                            const StringVector_007a34f0& kSecond)
    {
        if (m_pBuffer != 0)
        {
            PacketWriter_007d9a10 kWriter(m_pBuffer, m_usPlayer);
            kWriter.WriteString(szName);
            WriteStrings_007a03f0(kFirst, reinterpret_cast<PacketWriter_0065c1e0*>(&kWriter));
            WriteStrings_007a03f0(kSecond, reinterpret_cast<PacketWriter_0065c1e0*>(&kWriter));
            kWriter.Flush();
        }
    }

    int m_i00;                         // src: GUESS (confidence: low)
    PacketBuffer_007d9a10* m_pBuffer;  // src: GUESS (confidence: low)
    unsigned short m_usPlayer;         // src: GUESS (confidence: low)
};

void CommandTable_0079da40::SendMods_007a03f0()
{
    Database::Connection* pkDatabase = GetModsDatabase_007a03f0();
    Send("BeginMods");
    Database::Results kResults;
    if (pkDatabase->Execute(kResults,
        "SELECT ModID, Name, Value, Mods.Enabled, Mods.Version from ModProperties natural join "
                                      "Mods where Mods.Installed = 1 order by ModID", -1))
    {
        SaveString_007975e0 strLast;
        FixedBuffer_007a03f0 kBuffer(strLast);
        while (kResults.Step())
        {
            const char* szMod = kResults.GetText(0);
            if (szMod && *szMod)
            {
                if (strcmp(strLast.m_pszData, szMod) != 0)
                {
                    bool bEnabled = kResults.GetBool(3);
                    int iVersion = kResults.GetInt(4);
                    strLast.Assign(strlen(szMod), szMod, 0);
                    ((ModLink_0079fb90*)this)->Send_0079fea0("AddMod", szMod, iVersion, bEnabled);
                }
                const char* szName = kResults.GetText(1);
                const char* szValue = kResults.GetText(2);
                if (szName && *szName && szValue && *szValue)
                    ((ModLink_0079fb90*)this)->Send_0079ff20("AddModProperty", szName, szValue);
            }
        }
    }
    Send("ModsComplete");
}

void CommandTable_0079da40::SendWorldTypes_007a34f0()
{
    Holder_007a34f0 pDatabase(MakeHandle_0066a390());
    StringVector_007a34f0 kTypes;
    StringVector_007a34f0 kNames;
    unsigned int uiCount = pDatabase->GetWorldCount();
    kTypes.Reserve(uiCount);
    kNames.Reserve(uiCount);
    Database::Results kResults;
    if (GetGameDatabase_007a03f0()->Execute(kResults, "SELECT Type, Description FROM Worlds", -1))
    {
        while (kResults.Step())
        {
            Localization::String kName = Localization::Lookup(kResults.GetText(1));
            kTypes.push_back(kResults.GetText(0));
            kNames.push_back(kName.toUTF8());
        }
    }
    Send("SetWorldTypes", kTypes, kNames);
}

void CommandTable_0079da40::SendMapScripts_007a37f0()
{
    StringVector_007a34f0 kNames;
    StringVector_007a34f0 kFiles;
    Database::Results kResults;
    Database::Connection* pkDatabase = GetGameDatabase_007a03f0();
    if (pkDatabase->Execute(kResults, "SELECT Name, FileName FROM MapScripts", -1))
    {
        while (kResults.Step())
        {
            Localization::String kName = Localization::Lookup(kResults.GetText(0));
            kNames.push_back(kName.toUTF8());
            kFiles.push_back(kResults.GetText(1));
        }
    }
    Send("MapScriptFiles", kNames, kFiles);
    Send("BeginMapScriptOptions");
    Database::Results kOptions;
    if (pkDatabase->Execute(kOptions,
        "SELECT FileName, OptionID, Name, DefaultValue FROM MapScriptOptions order by FileName", -1))
    {
        while (kOptions.Step())
        {
            const char* szFile = kOptions.GetText(0);
            if (szFile && *szFile)
            {
                const char* szOption = kOptions.GetText(1);
                Localization::String kName = Localization::Lookup(kOptions.GetText(2));
                int iDefault = kOptions.GetInt(3);
                const char* szName = kName.toUTF8();
                ((ModLink_0079fb90*)this)->Send_0079ff80("MapScriptOption", szFile, szOption, szName, iDefault);
            }
        }
    }
    Database::Results kValues;
    if (pkDatabase->Execute(kValues,
        "SELECT FileName, OptionID, Name, Value FROM MapScriptOptionPossibleValues order by "
                                     "OptionID", -1))
    {
        while (kValues.Step())
        {
            const char* szFile = kValues.GetText(0);
            const char* szOption = kValues.GetText(1);
            Localization::String kName = Localization::Lookup(kValues.GetText(2));
            int iValue = kValues.GetInt(3);
            const char* szName = kName.toUTF8();
            ((ModLink_0079fb90*)this)->Send_0079ff80("MapScriptOptionValue", szFile, szOption, szName, iValue);
        }
    }
}
