// c5d-cflags: +/GL
// c5d-review: the exported caller only stands in for the real ones (0x00902f70, 0x00910760), so the linker picks the calling convention.
// Puts a 3x3 matrix between two others: left times matrix times right. Granny changes the axes of a transform's scale and
// shear with it.

// The pointers are turned into rows inside: with plain parameters the compiler adds the products in another order.
// src: GUESS (confidence: medium)
static __forceinline void Multiply3x3_00901510(float* pfResult, const float* pfLeft, const float* pfRight)
{
    float(*pafResult)[3] = (float(*)[3])pfResult;
    const float(*pafLeft)[3] = (const float(*)[3])pfLeft;
    const float(*pafRight)[3] = (const float(*)[3])pfRight;
    pafResult[0][0] = pafLeft[0][0] * pafRight[0][0] + pafLeft[0][1] * pafRight[1][0] + pafLeft[0][2] * pafRight[2][0];
    pafResult[0][1] = pafLeft[0][0] * pafRight[0][1] + pafLeft[0][1] * pafRight[1][1] + pafLeft[0][2] * pafRight[2][1];
    pafResult[0][2] = pafLeft[0][0] * pafRight[0][2] + pafLeft[0][1] * pafRight[1][2] + pafLeft[0][2] * pafRight[2][2];
    pafResult[1][0] = pafLeft[1][0] * pafRight[0][0] + pafLeft[1][1] * pafRight[1][0] + pafLeft[1][2] * pafRight[2][0];
    pafResult[1][1] = pafLeft[1][0] * pafRight[0][1] + pafLeft[1][1] * pafRight[1][1] + pafLeft[1][2] * pafRight[2][1];
    pafResult[1][2] = pafLeft[1][0] * pafRight[0][2] + pafLeft[1][1] * pafRight[1][2] + pafLeft[1][2] * pafRight[2][2];
    pafResult[2][0] = pafLeft[2][0] * pafRight[0][0] + pafLeft[2][1] * pafRight[1][0] + pafLeft[2][2] * pafRight[2][0];
    pafResult[2][1] = pafLeft[2][0] * pafRight[0][1] + pafLeft[2][1] * pafRight[1][1] + pafLeft[2][2] * pafRight[2][1];
    pafResult[2][2] = pafLeft[2][0] * pafRight[0][2] + pafLeft[2][1] * pafRight[1][2] + pafLeft[2][2] * pafRight[2][2];
}

// src: GUESS (confidence: medium) [0x00901510]
void TransformMatrix_00901510(const float* pfLeft, float* pfMatrix, const float* pfRight)
{
    float afTemp[9];
    Multiply3x3_00901510(afTemp, pfLeft, pfMatrix);
    Multiply3x3_00901510(pfMatrix, afTemp, pfRight);
}

// src: GUESS (confidence: low)
__declspec(dllexport) void TransformMatrices_00901510(float* pfMatrices, int iCount, const float* pfLeft, const float* pfRight)
{
    for (int i = 0; i < iCount; ++i)
        TransformMatrix_00901510(pfLeft, pfMatrices + i * 9, pfRight);
}
