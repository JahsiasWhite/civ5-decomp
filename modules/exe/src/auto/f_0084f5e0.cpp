// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
struct TypeLink_0084f5e0
{
    // src: GUESS (confidence: low) [0x00480f10]
    TypeLink_0084f5e0();

    void* m_vtable;
    void* m_next;
    void* m_owner;
};

// src: GUESS (confidence: low)
struct TypeInfo_0084f5e0
{
    explicit TypeInfo_0084f5e0(const char* name) : m_name(name), m_count(0)
    {
        m_link.m_owner = this;
    }

    const char* m_name;
    TypeLink_0084f5e0 m_link;
    int m_count;
};

// src: GUESS (confidence: low)
struct TypeHandle_0084f5e0
{
    // src: GUESS (confidence: low) [0x00486fe0]
    explicit TypeHandle_0084f5e0(TypeInfo_0084f5e0* info);

    TypeInfo_0084f5e0* m_info;
};

// src: GUESS (confidence: low) [0x0084f5e0]
TypeHandle_0084f5e0& GetType_FGrannyStateMachineVariableContext()
{
    static TypeInfo_0084f5e0 s_info("FGrannyStateMachineVariableContext");
    static TypeHandle_0084f5e0 s_handle(&s_info);
    return s_handle;
}
