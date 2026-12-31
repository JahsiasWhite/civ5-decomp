// c5d-cflags: -/EHsc
// The type information of FIMaker, as in f_004dbc10.cpp.

// src: GUESS (confidence: low)
struct TypeLink_004dbc10
{
    // src: GUESS (confidence: low) [0x00480f10]
    TypeLink_004dbc10();

    void* m_vtable;  // src: GUESS (confidence: low)
    void* m_next;    // src: GUESS (confidence: low)
    void* m_owner;   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct TypeInfo_004dbc10
{
    // src: GUESS (confidence: low)
    explicit TypeInfo_004dbc10(const char* name) : m_name(name), m_count(0) { m_link.m_owner = this; }

    const char* m_name;        // src: GUESS (confidence: medium)
    TypeLink_004dbc10 m_link;  // src: GUESS (confidence: low)
    int m_count;               // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct TypeHandle_004dbc10
{
    // src: GUESS (confidence: low) [0x00486fe0]
    explicit TypeHandle_004dbc10(TypeInfo_004dbc10* info);

    TypeInfo_004dbc10* m_info;  // src: GUESS (confidence: low)
};

// src: EXE [0x004daae0]
TypeHandle_004dbc10& GetType_FIMaker()
{
    static TypeInfo_004dbc10 s_info("FIMaker");
    static TypeHandle_004dbc10 s_handle(&s_info);
    return s_handle;
}
