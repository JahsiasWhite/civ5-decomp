// c5d-cflags: -/EHsc -/arch:SSE2 +/arch:SSE
// Order of two things by their depth, the deeper one first, and a vector of three zeros.

// src: GUESS (confidence: low)
struct Vector3_005af210
{
    // src: GUESS (confidence: low) [0x005af210]
    Vector3_005af210();

    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x005aef80]
int CompareDepths_005aef80(void* pvDepths, const void* pvFirst, const void* pvSecond);

int CompareDepths_005aef80(void* pvDepths, const void* pvFirst, const void* pvSecond)
{
    const float* pfDepths = (const float*)pvDepths;
    const int iFirst = *(const int*)pvFirst;
    const int iSecond = *(const int*)pvSecond;
    if (pfDepths[iFirst] < pfDepths[iSecond])
        return 1;
    if (pfDepths[iFirst] > pfDepths[iSecond])
        return -1;
    return 0;
}

Vector3_005af210::Vector3_005af210() : x(0.0f), y(0.0f), z(0.0f)
{
}
