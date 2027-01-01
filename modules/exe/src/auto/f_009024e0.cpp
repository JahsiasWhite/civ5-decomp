// c5d-cflags: +/GL -/EHsc
// c5d-review: the exported caller only stands in for the real one (0x009234a0), so the compiler picks the calling convention.
// c5d-review: the double in Sqrt is aligned to 8 bytes, as in f_00401030.cpp, for the original's aligned frame.
// Turns a rotation matrix into a quaternion when its trace isn't positive, working from the largest diagonal entry.

extern "C" double __cdecl sqrt(double);

// src: GUESS (confidence: low)
struct Number_00457e60
{
    float m_f; // src: GUESS (confidence: low)
};
// 0.5
// src: GUESS (confidence: low) [0x00a07900]
static const Number_00457e60 s_kHalf_00a07900 = { 0.5f };

// src: GUESS (confidence: low)
static __forceinline float Sqrt_009024e0(float f)
{
    __declspec(align(8)) double d = sqrt((double)f);
    return (float)d;
}

// src: GUESS (confidence: high) [0x009024e0]
static void QuaternionFromLargest_009024e0(float* pfQuaternion, const float (*pafMatrix)[3], int iLargest)
{
    int iNext = (iLargest + 1) % 3;
    int iLast = (iLargest + 2) % 3;
    float fRoot = Sqrt_009024e0(pafMatrix[iLargest][iLargest] - (pafMatrix[iNext][iNext] + pafMatrix[iLast][iLast]) + 1.0f);
    pfQuaternion[iLargest] = fRoot * s_kHalf_00a07900.m_f;
    float fScale = s_kHalf_00a07900.m_f / fRoot;
    pfQuaternion[iNext] = (pafMatrix[iNext][iLargest] + pafMatrix[iLargest][iNext]) * fScale;
    pfQuaternion[iLast] = (pafMatrix[iLast][iLargest] + pafMatrix[iLargest][iLast]) * fScale;
    pfQuaternion[3] = (pafMatrix[iLast][iNext] - pafMatrix[iNext][iLast]) * fScale;
}

// src: GUESS (confidence: low)
__declspec(dllexport) void ToQuaternion_009024e0(float* pfQuaternion, const float (*pafMatrix)[3])
{
    int iLargest = 0;
    if (pafMatrix[1][1] > pafMatrix[0][0])
        iLargest = 1;
    if (pafMatrix[2][2] > pafMatrix[iLargest][iLargest])
        iLargest = 2;
    QuaternionFromLargest_009024e0(pfQuaternion, pafMatrix, iLargest);
}
