// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
struct TypeLink_00865d20
{
    // src: GUESS (confidence: low) [0x00480f10]
    TypeLink_00865d20();

    void* m_vtable;
    void* m_next;
    void* m_owner;
};

// src: GUESS (confidence: low)
struct TypeInfo_00865d20
{
    explicit TypeInfo_00865d20(const char* name) : m_name(name), m_count(0)
    {
        m_link.m_owner = this;
    }

    const char* m_name;
    TypeLink_00865d20 m_link;
    int m_count;
};

// src: GUESS (confidence: low)
struct TypeHandle_00865d20
{
    // src: GUESS (confidence: low) [0x00486fe0]
    explicit TypeHandle_00865d20(TypeInfo_00865d20* info);

    TypeInfo_00865d20* m_info;
};

// src: GUESS (confidence: low) [0x00865d20]
TypeHandle_00865d20& GetType_FIFSMState()
{
    static TypeInfo_00865d20 s_info("FIFSMState");
    static TypeHandle_00865d20 s_handle(&s_info);
    return s_handle;
}
