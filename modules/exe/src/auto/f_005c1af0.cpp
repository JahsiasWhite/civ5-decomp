// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Copies the constants of each draw item into its shader's constant buffers and adds the commands that select them.
#include <string.h>

// src: GUESS (confidence: low)
class CommandBuffer_005c0b80
{
public:
    // src: GUESS (confidence: low) [0x005c0b80]
    void Add(unsigned int uiId, unsigned int uiData, unsigned short usKind, unsigned int uiFlags);
    // src: GUESS (confidence: low)
    __forceinline void* Reserve(unsigned short usSize)
    {
        m_uiState = m_uiNext;
        m_uiNext += usSize;
        m_usState = usSize;
        return (void*)m_uiState;
    }

    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    int m_iCount;  // src: GUESS (confidence: low)
    int m_i0C;  // src: GUESS (confidence: low)
    void* m_pkCommands;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
    unsigned int m_uiNext;  // src: GUESS (confidence: low)
    unsigned int m_uiState;  // src: GUESS (confidence: low)
    unsigned short m_usState;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Constants_005c1af0
{
public:
    // src: GUESS (confidence: low) [0x0085b020]
    void Unmap();
};

// src: GUESS (confidence: low)
class Constants40_005c1af0 : public Constants_005c1af0
{
public:
    // src: GUESS (confidence: low) [0x007e1400]
    void* Map(CommandBuffer_005c0b80* pkBuffer);
};

// src: GUESS (confidence: low)
class Constants60_005c1af0 : public Constants_005c1af0
{
public:
    // src: GUESS (confidence: low) [0x007e1370]
    void* Map(CommandBuffer_005c0b80* pkBuffer);
};

// src: GUESS (confidence: low)
class Constants620_005c1af0 : public Constants_005c1af0
{
public:
    // src: GUESS (confidence: low) [0x007e13d0]
    void* Map(CommandBuffer_005c0b80* pkBuffer);
};

// src: GUESS (confidence: low)
struct Program_005c1af0
{
    unsigned int m_uiType;  // src: GUESS (confidence: low)
    unsigned int m_uiState;  // src: GUESS (confidence: low)
    int m_ai08[3];  // src: GUESS (confidence: low)
    void* m_pkConstants;  // src: GUESS (confidence: low)
    int m_ai18[6];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Item_005c1af0
{
    int m_ai00[2];  // src: GUESS (confidence: low)
    unsigned short m_usKind;  // src: GUESS (confidence: low)
    unsigned int m_uiProgram;  // src: GUESS (confidence: low)
    int m_ai10[2];  // src: GUESS (confidence: low)
    unsigned int m_uiData;  // src: GUESS (confidence: low)
    unsigned int m_uiBytes;  // src: GUESS (confidence: low)
    unsigned int m_uiBegin;  // src: GUESS (confidence: low)
    unsigned int m_uiEnd;  // src: GUESS (confidence: low)
    int m_ai28[6];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Fog_005c1af0
{
    char m_ac000[0x40];  // src: GUESS (confidence: low)
    float m_f40;  // src: GUESS (confidence: low)
    int m_ai44[3];  // src: GUESS (confidence: low)
    float m_f50;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Lights_005c1af0
{
    char m_ac000[0x600];  // src: GUESS (confidence: low)
    float m_f600;  // src: GUESS (confidence: low)
    int m_ai604[3];  // src: GUESS (confidence: low)
    float m_f610;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Sender_005c1af0
{
public:
    // src: GUESS (confidence: low) [0x005c1af0]
    void Send(const unsigned int* puiIds, const Program_005c1af0* pkPrograms, const Item_005c1af0* pkItems,
              unsigned int uiItems, const char* pcData);

private:
    CommandBuffer_005c0b80* m_pkBuffer;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    float m_f08;  // src: GUESS (confidence: low)
    float m_f0C;  // src: GUESS (confidence: low)
};

void Sender_005c1af0::Send(const unsigned int* puiIds, const Program_005c1af0* pkPrograms,
                              const Item_005c1af0* pkItems, unsigned int uiItems, const char* pcData)
{
    unsigned int uiProgram = pkItems->m_uiProgram;
    unsigned int uiData = pkItems->m_uiData;
    unsigned int uiBytes = pkItems->m_uiBytes;
    unsigned int uiCommand = pkItems->m_uiBegin;
    unsigned int uiEnd = pkItems->m_uiEnd;
    unsigned int uiKind = pkItems->m_usKind;
    ++pkItems;
    // The pointer isn't moved on after the second item, as in the original.
    while (uiItems != 0)
    {
        --uiItems;
        const unsigned int uiType = pkPrograms[uiProgram].m_uiType;
        const unsigned int uiState = pkPrograms[uiProgram].m_uiState;
        for (; uiCommand < uiEnd; ++uiCommand)
        {
            switch (uiType)
            {
            case 0x51:
            {
                void* const pkMapped = ((Constants40_005c1af0*)pkPrograms[uiProgram].m_pkConstants)->Map(m_pkBuffer);
                memcpy(pkMapped, pcData + uiData * 16, uiBytes);
                ((Constants40_005c1af0*)pkPrograms[uiProgram].m_pkConstants)->Unmap();
                m_pkBuffer->Add(puiIds[uiCommand], uiState, 0, 0xffffffff);
                break;
            }
            case 0x52:
                memcpy(m_pkBuffer->Reserve((unsigned short)uiBytes), pcData + uiData * 16, uiBytes);
                m_pkBuffer->Add(puiIds[uiCommand], uiState, 0, 0xffffffff);
                break;
            case 0x38:
            {
                Fog_005c1af0* const pkFog =
                    (Fog_005c1af0*)((Constants60_005c1af0*)pkPrograms[uiProgram].m_pkConstants)->Map(m_pkBuffer);
                memcpy(pkFog, pcData + uiData * 16, uiBytes);
                pkFog->m_f50 = m_f08;
                pkFog->m_f40 = m_f0C;
                ((Constants60_005c1af0*)pkPrograms[uiProgram].m_pkConstants)->Unmap();
                m_pkBuffer->Add(puiIds[uiCommand], uiState, (unsigned short)uiKind, 0xffffffff);
                break;
            }
            case 0x39:
            {
                Lights_005c1af0* const pkLights =
                    (Lights_005c1af0*)((Constants620_005c1af0*)pkPrograms[uiProgram].m_pkConstants)->Map(m_pkBuffer);
                memcpy(pkLights, pcData + uiData * 16, uiBytes);
                pkLights->m_f610 = m_f08;
                pkLights->m_f600 = m_f0C;
                ((Constants620_005c1af0*)pkPrograms[uiProgram].m_pkConstants)->Unmap();
                m_pkBuffer->Add(puiIds[uiCommand], uiState, (unsigned short)uiKind, 0xffffffff);
                break;
            }
            case 0x2a:
            {
                void* const pkMapped = ((Constants40_005c1af0*)pkPrograms[uiProgram].m_pkConstants)->Map(m_pkBuffer);
                memcpy(pkMapped, pcData + uiData * 16, uiBytes);
                ((Constants40_005c1af0*)pkPrograms[uiProgram].m_pkConstants)->Unmap();
                m_pkBuffer->Add(puiIds[uiCommand], uiState, 0, 0xffffffff);
                break;
            }
            }
        }
        uiProgram = pkItems->m_uiProgram;
        uiData = pkItems->m_uiData;
        uiBytes = pkItems->m_uiBytes;
        uiCommand = pkItems->m_uiBegin;
        uiEnd = pkItems->m_uiEnd;
        uiKind = pkItems->m_usKind;
    }
}
