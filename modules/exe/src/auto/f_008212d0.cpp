// c5d-cflags: -/EHsc -/GL
#include "SharedBuffers_00821230.h"

// src: GUESS (confidence: medium) [0x02ea1450]
extern IUnknown_00823f40* g_apStatesA_02ea1450[];
// src: GUESS (confidence: medium) [0x02ea1850]
extern IUnknown_00823f40* g_apStatesB_02ea1850[];
// src: GUESS (confidence: medium) [0x02ea20dc]
extern unsigned int g_uStatesA_02ea20dc;
// src: GUESS (confidence: medium) [0x02ea20e0]
extern unsigned int g_uStatesB_02ea20e0;

// src: GUESS (confidence: medium)
static inline void CreateVertexBuffer_008212d0(unsigned int bytes, IUnknown_00823f40** slot)
{
    D3D11_BUFFER_DESC desc;
    desc.BindFlags = 1;
    desc.ByteWidth = bytes;
    desc.CPUAccessFlags = 0x10000;
    desc.MiscFlags = 0;
    desc.StructureByteStride = 0;
    desc.Usage = 2;
    g_pDevice_02ea143c->CreateBuffer(&desc, 0, slot);
}

// src: GUESS (confidence: low) [0x008212d0]
void ResetStates_008212d0()
{
    for (unsigned int i = 0; i < 7; ++i)
        CreateVertexBuffer_008212d0(0x20000, &g_apStatesA_02ea1450[i]);
    CreateVertexBuffer_008212d0(0x2000, &g_apStatesB_02ea1850[0]);
    for (unsigned int i = 0; i < 10; ++i)
        CreateState_00821230(i);
    g_uStatesA_02ea20dc = 7;
    g_uStatesB_02ea20e0 = 1;
    g_uStatesC_02ea20e4 = 10;
}
