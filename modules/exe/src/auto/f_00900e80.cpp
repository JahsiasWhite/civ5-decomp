// c5d-cflags: +/GL
// c5d-review: the exported caller reproduces the last-index adjustment at 0x0090bec5 so LTCG uses the internal register convention.
// Keep consecutive quaternion keys on the same hemisphere.
// src: GUESS (confidence: medium)
struct Quat_00900e80
{
    float x, y, z, w;  // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium) [0x00900e80]
static void AlignKeys_00900e80(int count, Quat_00900e80* keys)
{
    float px = 0.0f, py = 0.0f, pz = 0.0f, pw = 0.0f;
    while (count--)
    {
        float x = keys->x, y = keys->y, z = keys->z, w = keys->w;
        if (x * px + y * py + z * pz + w * pw < 0.0f)
        {
            x = -x;
            y = -y;
            z = -z;
            w = -w;
        }
        keys->x = x;
        keys->y = y;
        keys->z = z;
        keys->w = w;
        ++keys;
        px = x;
        py = y;
        pz = z;
        pw = w;
    }
}

// src: GUESS (confidence: low)
__declspec(dllexport) void AlignCaller_00900e80(int last, Quat_00900e80* keys)
{
    AlignKeys_00900e80(last + 1, keys);
}
