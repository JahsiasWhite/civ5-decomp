// c5d-cflags: -/arch:SSE2
// c5d-review: the exported caller only stands in for the real one (0x0090c580), so the linker picks the calling convention.
// Copies a 3x3 matrix, one number at a time.

// src: GUESS (confidence: medium)
struct Matrix33_00401420
{
    // src: GUESS (confidence: medium) [0x00401420]
    void Set(const Matrix33_00401420& kOther);
    // src: GUESS (confidence: medium)
    float _11, _12, _13, _21, _22, _23, _31, _32, _33;
};

void Matrix33_00401420::Set(const Matrix33_00401420& kOther)
{
    _11 = kOther._11;
    _12 = kOther._12;
    _13 = kOther._13;
    _21 = kOther._21;
    _22 = kOther._22;
    _23 = kOther._23;
    _31 = kOther._31;
    _32 = kOther._32;
    _33 = kOther._33;
}

// src: GUESS (confidence: low)
__declspec(dllexport) void SetCaller_00401420(Matrix33_00401420* pkOut, const Matrix33_00401420* pkIn)
{
    pkOut->Set(*pkIn);
}
