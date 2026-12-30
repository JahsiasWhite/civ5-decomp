// c5d-cflags: -/EHsc -/GL +/GS- -/arch:SSE2 +/arch:SSE
// c5d-review: the contents object is 16-byte aligned, as its place on the original's stack shows.
// Reads the colours and the directions of the sky's light over the water from a small picture.
// src: GUESS (confidence: low)
struct Vector3_00524750
{
    // src: GUESS (confidence: low)
    __forceinline Vector3_00524750() {}
    // src: GUESS (confidence: low)
    __forceinline Vector3_00524750(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vector4_00524750
{
    // src: GUESS (confidence: low)
    __forceinline Vector4_00524750() {}
    // src: GUESS (confidence: low)
    __forceinline Vector4_00524750(float fX, float fY, float fZ, float fW) : x(fX), y(fY), z(fZ), w(fW) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
    float w;  // src: GUESS (confidence: low)
};
// src: LIB [0x0080e748]
extern "C" Vector3_00524750* __stdcall D3DXVec3Normalize(Vector3_00524750* pkOut, const Vector3_00524750* pkIn);
// src: GUESS (confidence: low)
class File_00524750
{
public:
    // src: GUESS (confidence: low) [0x0045a1c0]
    ~File_00524750();
    // src: GUESS (confidence: low)
    virtual void V00();
    // src: GUESS (confidence: low)
    virtual void V04();
    // src: GUESS (confidence: low)
    virtual void V08();
    // src: GUESS (confidence: low)
    virtual void V0c();
    // src: GUESS (confidence: low)
    virtual void V10();
    // src: GUESS (confidence: low)
    virtual void V14();
    // src: GUESS (confidence: low)
    virtual void V18();
    // src: GUESS (confidence: low)
    virtual void V1c();
    // src: GUESS (confidence: low)
    virtual int GetMappedSize();
    // src: GUESS (confidence: low)
    virtual void V24();
    // src: GUESS (confidence: low)
    virtual bool IsMapped();
    char m_ac04[0x240];  // src: GUESS (confidence: low)
};
// A file with its contents.
// src: GUESS (confidence: low)
class __declspec(align(16)) Contents_00524750
{
public:
    // src: GUESS (confidence: low) [0x0045d6d0]
    explicit Contents_00524750(const char* szFile);
    __forceinline ~Contents_00524750() { Finish(); }
    // src: GUESS (confidence: low) [0x0045d820]
    void Finish();
    __forceinline int GetVal()
    {
        if (m_kFile.IsMapped())
            return m_kFile.GetMappedSize();
        return m_pcData ? ((int*)m_pcData)[-1] : 0;
    }
    char m_ac00000[0x10010];
    char* m_pcData;
    File_00524750 m_kFile;
};
// src: GUESS (confidence: low)
class TextureData_00524750
{
public:
    // src: GUESS (confidence: low) [0x0082f580]
    TextureData_00524750(const void* pvData, unsigned int uiSize, int iKind);
    // src: GUESS (confidence: low) [0x00832560]
    TextureData_00524750(TextureData_00524750* pkFrom, int iFormat);
    // src: GUESS (confidence: low) [0x0082f4f0]
    ~TextureData_00524750();
    int m_ai00[17];  // src: GUESS (confidence: low)
    const void* m_pvBits;  // src: GUESS (confidence: low)
    char m_ac48[0x328 - 0x48];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Water_00524750
{
private:
    // src: GUESS (confidence: low) [0x00524750]
    void LoadSky();
    char m_ac00[0x70];  // src: GUESS (confidence: low)
    Vector4_00524750 m_k70;  // src: GUESS (confidence: low)
    Vector4_00524750 m_k80;  // src: GUESS (confidence: low)
    Vector3_00524750 m_k90;  // src: GUESS (confidence: low)
    Vector3_00524750 m_k9c;  // src: GUESS (confidence: low)
    Vector4_00524750 m_ka8;  // src: GUESS (confidence: low)
    Vector4_00524750 m_kb8;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00524750]
void Water_00524750::LoadSky()
{
    Contents_00524750 kContents("watersky.dds");
    TextureData_00524750 kSource(kContents.m_pcData, kContents.GetVal(), 1);
    TextureData_00524750 kPicture(&kSource, 2);
    const Vector4_00524750* pkPixels = (const Vector4_00524750*)kPicture.m_pvBits;
    m_k70 = Vector4_00524750(pkPixels[0].x / pkPixels[0].w, pkPixels[0].y / pkPixels[0].w,
                             pkPixels[0].z / pkPixels[0].w, m_k70.w);
    m_k90 = Vector3_00524750(pkPixels[2].x - 0.5f, pkPixels[2].y - 0.5f, pkPixels[2].z - 0.5f);
    D3DXVec3Normalize(&m_k90, &m_k90);
    m_k80 = Vector4_00524750(pkPixels[1].x / pkPixels[1].w, pkPixels[1].y / pkPixels[1].w,
                             pkPixels[1].z / pkPixels[1].w, m_k80.w);
    m_k9c = Vector3_00524750(pkPixels[3].x - 0.5f, pkPixels[3].y - 0.5f, pkPixels[3].z - 0.5f);
    D3DXVec3Normalize(&m_k9c, &m_k9c);
    Vector3_00524750 kFirst(pkPixels[4].x - 0.5f, pkPixels[4].y - 0.5f, pkPixels[4].z - 0.5f);
    D3DXVec3Normalize(&kFirst, &kFirst);
    m_ka8 = Vector4_00524750(kFirst.x, kFirst.y, kFirst.z, pkPixels[4].w);
    Vector3_00524750 kSecond(pkPixels[5].x - 0.5f, pkPixels[5].y - 0.5f, pkPixels[5].z - 0.5f);
    D3DXVec3Normalize(&kSecond, &kSecond);
    m_kb8 = Vector4_00524750(kSecond.x, kSecond.y, kSecond.z, pkPixels[5].w);
}
