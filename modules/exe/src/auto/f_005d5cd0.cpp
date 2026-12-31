// c5d-cflags: -/EHsc
// Two calls that an adapter passes on: the sizes of an entry's two textures.

// src: GUESS (confidence: low)
struct Size_005607d0
{
    // src: GUESS (confidence: low)
    Size_005607d0() {}
    // src: GUESS (confidence: low)
    Size_005607d0(float fW, float fH) : m_fWidth(fW), m_fHeight(fH) {}

    float m_fWidth;  // src: GUESS (confidence: low)
    float m_fHeight;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Host_00560780
{
    // src: GUESS (confidence: low) [0x005607d0]
    Size_005607d0 GetTextureSize(unsigned int uiEntry);
    // src: GUESS (confidence: low) [0x00560860]
    Size_005607d0 GetTexture2Size(unsigned int uiEntry);
};
// src: GUESS (confidence: low)
class Adapter_005d5cd0
{
public:
    // src: GUESS (confidence: low) [0x005d5cd0]
    Size_005607d0 GetSize(unsigned int uiEntry);
    // src: GUESS (confidence: low) [0x005d5cf0]
    Size_005607d0 GetSize2(unsigned int uiEntry);

    void* m_pvTable;  // src: GUESS (confidence: low)
    Host_00560780* m_pkHost;  // src: GUESS (confidence: low)
};

Size_005607d0 Adapter_005d5cd0::GetSize(unsigned int uiEntry)
{
    return m_pkHost->GetTextureSize(uiEntry);
}

Size_005607d0 Adapter_005d5cd0::GetSize2(unsigned int uiEntry)
{
    return m_pkHost->GetTexture2Size(uiEntry);
}
