// c5d-cflags: -/GL
// c5d-review: the stand-in caller lets VC9 pass the quaternion in ECX and the matrix in EAX.

// Convert (x, y, z, w) to a row-major 3 by 3 rotation matrix.
// src: GUESS (confidence: high) [0x009010c0]
static void Matrix_009010c0(const float* q, float* out)
{
    const float x = q[0], y = q[1], z = q[2], w = q[3];
    const float xx = x * x;
    const float yy = y * y;
    const float zz = z * z;
    const float yx = y * x;
    const float zx = z * x;
    const float zy = z * y;
    const float wx = w * x;
    const float wy = w * y;
    const float wz = w * z;

    out[0] = 1.0f - 2.0f * (zz + yy);
    out[1] = 2.0f * (yx - wz);
    out[2] = 2.0f * (wy + zx);
    out[3] = 2.0f * (wz + yx);
    out[4] = 1.0f - 2.0f * (zz + xx);
    out[5] = 2.0f * (zy - wx);
    out[6] = 2.0f * (zx - wy);
    out[7] = 2.0f * (wx + zy);
    out[8] = 1.0f - 2.0f * (yy + xx);
}

// src: GUESS (confidence: low)
__declspec(dllexport) void Rotation_009010c0(const float* q, float* out)
{
    Matrix_009010c0(q, out);
}
