// c5d-review: the exported caller only stands in for the real ones, so the compiler picks the calling convention.
// Rotates a vector in place by a unit quaternion.

// src: GUESS (confidence: high) [0x00900f30]
static void RotateByQuaternion_00900f30(float* pfVector, const float* pfQuaternion)
{
    float fXX = pfQuaternion[0] * pfQuaternion[0];
    float fYY = pfQuaternion[1] * pfQuaternion[1];
    float fZZ = pfQuaternion[2] * pfQuaternion[2];
    float fXY = pfQuaternion[0] * pfQuaternion[1];
    float fXZ = pfQuaternion[0] * pfQuaternion[2];
    float fXW = pfQuaternion[0] * pfQuaternion[3];
    float fYZ = pfQuaternion[1] * pfQuaternion[2];
    float fYW = pfQuaternion[1] * pfQuaternion[3];
    float fZW = pfQuaternion[2] * pfQuaternion[3];
    float fX = pfVector[0];
    float fY = pfVector[1];
    float fZ = pfVector[2];
    float fX2 = fX * 2.0f;
    float fY2 = fY * 2.0f;
    float fZ2 = fZ * 2.0f;
    float fNewX = (1.0f - (fYY + fZZ) * 2.0f) * fX + (fXY - fZW) * fY2 + (fXZ + fYW) * fZ2;
    float fNewY = (fXY + fZW) * fX2 + (1.0f - (fXX + fZZ) * 2.0f) * fY + (fYZ - fXW) * fZ2;
    float fNewZ = (1.0f - (fXX + fYY) * 2.0f) * fZ + (fXZ - fYW) * fX2 + (fYZ + fXW) * fY2;
    pfVector[0] = fNewX;
    pfVector[1] = fNewY;
    pfVector[2] = fNewZ;
}

// src: GUESS (confidence: low)
__declspec(dllexport) void CallRotate_00900f30(float* pfVectors, const float* const* ppfQuaternions, int iCount)
{
    for (int i = 0; i < iCount; ++i)
        RotateByQuaternion_00900f30(pfVectors + i * 3, ppfQuaternions[i]);
}
