// c5d-cflags: -/EHsc
// c5d-review: the exported caller at the end stands in for the undecompiled one, so that LTCG picks the calling convention.
// One step of a walk along the outline of a hex region, from any edge. False if the outline ends there.
// src: GUESS (confidence: low)
class Grid_0053d990;
// src: GUESS (confidence: low)
struct HexVector_004c0190;
// src: GUESS (confidence: low) [0x00556900]
bool StepOutline_00556900(Grid_0053d990* pGrid, unsigned char*& pucEdges, int& iEdge, HexVector_004c0190& kHex, bool bMayWrap);
// src: GUESS (confidence: low) [0x005569c0]
bool StepOutline_005569c0(Grid_0053d990* pGrid, unsigned char*& pucEdges, int& iEdge, HexVector_004c0190& kHex, bool bMayWrap);
// src: GUESS (confidence: low) [0x00556a80]
bool StepOutline_00556a80(Grid_0053d990* pGrid, unsigned char*& pucEdges, int& iEdge, HexVector_004c0190& kHex, bool bMayWrap);
// src: GUESS (confidence: low) [0x00556b40]
bool StepOutline_00556b40(Grid_0053d990* pGrid, unsigned char*& pucEdges, int& iEdge, HexVector_004c0190& kHex, bool bMayWrap);
// src: GUESS (confidence: low) [0x00556c00]
bool StepOutline_00556c00(Grid_0053d990* pGrid, unsigned char*& pucEdges, int& iEdge, HexVector_004c0190& kHex, bool bMayWrap);
// src: GUESS (confidence: low) [0x00556cc0]
bool StepOutline_00556cc0(Grid_0053d990* pGrid, unsigned char*& pucEdges, int& iEdge, HexVector_004c0190& kHex, bool bMayWrap);

// src: GUESS (confidence: low) [0x00556d80]
bool StepOutline_00556d80(Grid_0053d990* pGrid, unsigned char*& pucEdges, int& iEdge, HexVector_004c0190& kHex, bool bMayWrap)
{
    switch (iEdge)
    {
    case 0: return StepOutline_00556900(pGrid, pucEdges, iEdge, kHex, bMayWrap);
    case 1: return StepOutline_005569c0(pGrid, pucEdges, iEdge, kHex, bMayWrap);
    case 2: return StepOutline_00556a80(pGrid, pucEdges, iEdge, kHex, bMayWrap);
    case 3: return StepOutline_00556b40(pGrid, pucEdges, iEdge, kHex, bMayWrap);
    case 4: return StepOutline_00556c00(pGrid, pucEdges, iEdge, kHex, bMayWrap);
    case 5: return StepOutline_00556cc0(pGrid, pucEdges, iEdge, kHex, bMayWrap);
    default: return false;
    }
}

// Stands in for the caller.
__declspec(dllexport) bool CallStepOutline_00556d80(Grid_0053d990* pGrid, unsigned char*& pucEdges, int& iEdge, HexVector_004c0190& kHex, bool bMayWrap)
{
    return StepOutline_00556d80(pGrid, pucEdges, iEdge, kHex, bMayWrap);
}
