// c5d-cflags: -/arch:SSE2
// c5d-review: the exported caller only stands in for the real one (0x00917430), so the linker picks the calling convention.
// Unpacks a 32-bit color into four floats from 0 to 1, lowest byte first.

// src: GUESS (confidence: medium)
struct Color4_00401220
{
    // src: GUESS (confidence: medium) [0x00401220]
    void Unpack(unsigned int uiColor);
    float r, g, b, a;  // src: GUESS (confidence: medium)
};

void Color4_00401220::Unpack(unsigned int uiColor)
{
    const float fScale = 1.0f / 255.0f;
    r = (float)(uiColor & 0xff) * fScale;
    g = (float)((uiColor >> 8) & 0xff) * fScale;
    b = (float)((uiColor >> 16) & 0xff) * fScale;
    a = (float)(uiColor >> 24) * fScale;
}

// src: GUESS (confidence: low)
__declspec(dllexport) void UnpackCaller_00401220(Color4_00401220* pkOut, unsigned int uiColor)
{
    pkOut->Unpack(uiColor);
}
