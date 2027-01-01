// c5d-cflags: -/GL
// c5d-review: A stand-in caller lets VC9 pass the two input pointers in ECX and EAX.

// Hamilton product of two quaternions in (x, y, z, w) order.
// src: GUESS (confidence: high) [0x00901950]
static void Multiply_00901950(float* out, const float* a, const float* b)
{
    const float aw = a[3];
    const float bw = b[3];
    float v[3];
    v[0] = a[1] * b[2] - a[2] * b[1];
    v[1] = a[2] * b[0] - a[0] * b[2];
    v[2] = a[0] * b[1] - a[1] * b[0];

    v[0] += aw * b[0];
    v[1] += aw * b[1];
    v[2] += aw * b[2];
    v[0] += bw * a[0];
    v[1] += bw * a[1];
    v[2] += bw * a[2];

    // Either input can also be the destination.
    const float dot = a[0] * b[0] + a[2] * b[2] + a[1] * b[1];
    out[0] = v[0];
    out[1] = v[1];
    out[2] = v[2];
    out[3] = aw * bw - dot;
}

// src: GUESS (confidence: low)
__declspec(dllexport) void MultiplyQuaternions_00901950(const float* a, const float* b, float* out)
{
    Multiply_00901950(out, a, b);
}
