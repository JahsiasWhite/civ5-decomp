// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
struct TypeLink_0085a420
{
    // src: GUESS (confidence: low) [0x00480f10]
    TypeLink_0085a420();

    void* m_vtable;
    void* m_next;
    void* m_owner;
};

// src: GUESS (confidence: low)
struct TypeInfo_0085a420
{
    explicit TypeInfo_0085a420(const char* name) : m_name(name), m_count(0)
    {
        m_link.m_owner = this;
    }

    const char* m_name;
    TypeLink_0085a420 m_link;
    int m_count;
};

// src: GUESS (confidence: low)
struct TypeHandle_0085a420
{
    // src: GUESS (confidence: low) [0x00486fe0]
    explicit TypeHandle_0085a420(TypeInfo_0085a420* info);

    TypeInfo_0085a420* m_info;
};

// src: GUESS (confidence: low) [0x0085a420]
TypeHandle_0085a420& GetType_FGrannyContext()
{
    static TypeInfo_0085a420 s_info("FGrannyContext");
    static TypeHandle_0085a420 s_handle(&s_info);
    return s_handle;
}
