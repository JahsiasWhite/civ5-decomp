// c5d-cflags: -/GL -/EHsc
// c5d-pch: string
// c5d-review: noalias marks the lists' own functions, which are handed the list's address but don't keep it; the
// original
// compiler could see that for itself.
// Sends the city names of the civilizations and of the city states to the World Builder.
#include <new>
#include <string>
#include "Localization/String.h"

namespace Localization
{
// src: EXE
CVLOCALIZATION_API String Lookup(const char* szKey);
}

// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);
// src: EXE [0x00a13f97]
extern const char g_szText_00a13f97[];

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
        for (unsigned int i = 0; i < uiCount; ++i)
            pElements[i].~T();
        FireFreeAligned(pElements);
    }
    // src: SDK [0x007a07b0]
    __declspec(noalias) void GrowSize(unsigned int uiFit);
    // src: SDK [0x007a0950]
    __declspec(noalias) void SetSize(unsigned int uiFit);
    // src: SDK
    __forceinline void Reserve(unsigned int uiFit)
    {
        if (uiFit > this->m_uiCurrMaxSize)
            SetSize(uiFit);
    }
    // src: SDK
    void clear()
    {
        for (unsigned int i = 0; i < this->m_uiCurrSize; ++i)
            this->m_pData[i].~T();
        this->m_uiCurrSize = 0;
    }
    // src: SDK
    unsigned int size() const { return this->m_uiCurrSize; }
    // src: SDK
    const T& operator[](unsigned int uiIndex) const { return this->m_pData[uiIndex]; }
    // src: SDK
    T& back() { return this->m_pData[this->m_uiCurrSize - 1]; }
    // src: SDK
    unsigned int push_back(const T& element)
    {
        if (this->m_uiCurrSize == this->m_uiCurrMaxSize)
            GrowSize(this->m_uiCurrMaxSize);
        new ((void*)&this->m_pData[this->m_uiCurrSize]) T(element);
        return this->m_uiCurrSize++;
    }
};

// src: GUESS (confidence: low)
class Civilization_007a2d60
{
public:
    virtual void __stdcall v00() = 0;
    // src: GUESS (confidence: low)
    virtual unsigned int __stdcall Release() = 0;
    virtual void __stdcall v02() = 0;
    virtual void __stdcall v03() = 0;
    virtual void __stdcall v04() = 0;
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsPlayable() = 0;
    virtual void __stdcall v06() = 0;
    virtual void __stdcall v07() = 0;
    virtual void __stdcall v08() = 0;
    // src: GUESS (confidence: low)
    virtual int __stdcall GetNumCityNames() = 0;
    virtual void __stdcall v10() = 0;
    virtual void __stdcall v11() = 0;
    virtual void __stdcall v12() = 0;
    virtual void __stdcall v13() = 0;
    virtual void __stdcall v14() = 0;
    // src: GUESS (confidence: low)
    virtual const char* __stdcall GetCityName(int iName) = 0;
};
// src: GUESS (confidence: low)
class MinorCivilization_007a2d60
{
public:
    virtual void __stdcall v00() = 0;
    // src: GUESS (confidence: low)
    virtual unsigned int __stdcall Release() = 0;
    virtual void __stdcall v02() = 0;
    virtual void __stdcall v03() = 0;
    virtual void __stdcall v04() = 0;
    virtual void __stdcall v05() = 0;
    // src: GUESS (confidence: low)
    virtual int __stdcall GetNumCityNames() = 0;
    virtual void __stdcall v07() = 0;
    virtual void __stdcall v08() = 0;
    // src: GUESS (confidence: low)
    virtual const char* __stdcall GetCityName(int iName) = 0;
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
    // src: GUESS (confidence: low)
    virtual int __stdcall GetCivilizationCount() = 0;
    virtual void __stdcall v21() = 0;
    virtual void __stdcall v22() = 0;
    virtual void __stdcall v23() = 0;
    virtual void __stdcall v24() = 0;
    virtual void __stdcall v25() = 0;
    virtual void __stdcall v26() = 0;
    virtual void __stdcall v27() = 0;
    virtual void __stdcall v28() = 0;
    virtual void __stdcall v29() = 0;
    // src: GUESS (confidence: low)
    virtual int __stdcall GetMinorCivilizationCount() = 0;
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
    virtual void __stdcall v41() = 0;
    virtual void __stdcall v42() = 0;
    virtual void __stdcall v43() = 0;
    // src: GUESS (confidence: low)
    virtual Civilization_007a2d60* __stdcall GetCivilization(int iCivilization) = 0;
    virtual void __stdcall v45() = 0;
    virtual void __stdcall v46() = 0;
    virtual void __stdcall v47() = 0;
    virtual void __stdcall v48() = 0;
    virtual void __stdcall v49() = 0;
    virtual void __stdcall v50() = 0;
    virtual void __stdcall v51() = 0;
    virtual void __stdcall v52() = 0;
    virtual void __stdcall v53() = 0;
    // src: GUESS (confidence: low)
    virtual MinorCivilization_007a2d60* __stdcall GetMinorCivilization(int iCivilization) = 0;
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

    // src: GUESS (confidence: low)
    __forceinline void Write(const char* szText, unsigned int uiSize)
    {
        if (m_uiRemaining >= uiSize)
        {
            strcpy_s(m_pcCurrent, m_uiRemaining, szText);
            m_uiRemaining -= uiSize;
            m_pcCurrent += uiSize;
        }
    }
    // src: GUESS (confidence: low)
    __forceinline bool WriteInt(int iValue)
    {
        if (m_uiRemaining >= sizeof(iValue))
        {
            *(int*)m_pcCurrent = iValue;
            m_uiRemaining -= sizeof(iValue);
            m_pcCurrent += sizeof(iValue);
            return true;
        }
        return false;
    }

    char* m_pcCurrent;           // src: GUESS (confidence: low)
    int m_i04;                   // src: GUESS (confidence: low)
    unsigned int m_uiRemaining;  // src: GUESS (confidence: low)
    int m_i0c;                   // src: GUESS (confidence: low)
};
typedef FFastVector<std::string, false, 0, 0> StringVector_007a2d60;
// src: GUESS (confidence: low) [0x007a0140]
bool WriteStrings_007a0140(const StringVector_007a2d60& kStrings, PacketWriter_007d9a10* pkWriter)
{
    unsigned int uiSize = kStrings.size();
    if (pkWriter->WriteInt(uiSize))
    {
        bool bOk = true;
        unsigned int i = 0;
        if (uiSize > 0)
        {
            do
            {
                bOk &= pkWriter->WriteString(kStrings[i].c_str());
                ++i;
                --uiSize;
            } while (uiSize > 0);
        }
        return bOk;
    }
    return false;
}

// src: GUESS (confidence: low) [0x007a01a0]
bool WriteStrings_007a01a0(const StringVector_007a2d60& kStrings, PacketWriter_007d9a10* pkWriter)
{
    const unsigned int uiSize = kStrings.size();
    if (pkWriter->WriteInt(uiSize))
    {
        bool bOk = true;
        for (unsigned int i = 0; i < uiSize; ++i)
        {
            bool bWritten = pkWriter->WriteString(kStrings[i].c_str());
            bOk &= bWritten;
        }
        return bOk;
    }
    return false;
}

// src: GUESS (confidence: low)
class CommandTable_0079da40
{
public:
    // src: GUESS (confidence: low) [0x007a2d60]
    void SendCivilizationCityNames_007a2d60();
    // src: GUESS (confidence: low)
    __forceinline void Send(const char* szName, unsigned int uiSize, int iCivilization,
                            const StringVector_007a2d60& kNames,
                            const StringVector_007a2d60& kKeys)
    {
        if (m_pBuffer != 0)
        {
            PacketWriter_007d9a10 kWriter(m_pBuffer, m_usPlayer);
            kWriter.Write(szName, uiSize);
            kWriter.WriteInt(iCivilization);
            WriteStrings_007a0140(kNames, &kWriter);
            WriteStrings_007a01a0(kKeys, &kWriter);
            kWriter.Flush();
        }
    }

    int m_i00;                         // src: GUESS (confidence: low)
    PacketBuffer_007d9a10* m_pBuffer;  // src: GUESS (confidence: low)
    unsigned short m_usPlayer;         // src: GUESS (confidence: low)
};

void CommandTable_0079da40::SendCivilizationCityNames_007a2d60()
{
    Holder_007a34f0 pDatabase(MakeHandle_0066a390());
    StringVector_007a2d60 kKeys;
    StringVector_007a2d60 kNames;
    int iCivilization = 0;
    int iCount = pDatabase->GetCivilizationCount();
    for (int i = 0; i < iCount; ++i)
    {
        Civilization_007a2d60* pCivilization = pDatabase->GetCivilization(i);
        if (pCivilization)
        {
            if (pCivilization->IsPlayable())
            {
                int iNames = pCivilization->GetNumCityNames();
                kNames.clear();
                kNames.Reserve(iNames);
                kKeys.clear();
                kKeys.Reserve(iNames);
                for (int j = 0; j < iNames; ++j)
                {
                    kKeys.push_back(pCivilization->GetCityName(j));
                    Localization::String kName = Localization::Lookup(kKeys.back().c_str());
                    const char* szName = kName.toUTF8();
                    kNames.push_back(szName ? szName : g_szText_00a13f97);
                }
                Send("CivilizationCityNames", sizeof("CivilizationCityNames"), iCivilization, kNames, kKeys);
                ++iCivilization;
            }
            pCivilization->Release();
        }
    }
    iCivilization = 0;
    int iMinorCount = pDatabase->GetMinorCivilizationCount();
    for (int i = 0; i < iMinorCount; ++i)
    {
        MinorCivilization_007a2d60* pCivilization = pDatabase->GetMinorCivilization(i);
        if (pCivilization)
        {
            int iNames = pCivilization->GetNumCityNames();
            kNames.clear();
            kNames.Reserve(iNames);
            kKeys.clear();
            kKeys.Reserve(iNames);
            for (int j = 0; j < iNames; ++j)
            {
                kKeys.push_back(pCivilization->GetCityName(j));
                Localization::String kName = Localization::Lookup(kKeys.back().c_str());
                const char* szName = kName.toUTF8();
                kNames.push_back(szName ? szName : g_szText_00a13f97);
            }
            Send("CityStateCityNames", sizeof("CityStateCityNames"), iCivilization, kNames, kKeys);
            ++iCivilization;
            pCivilization->Release();
        }
    }
}
