// Each returns the address of one member of the object that the control's virtual function 24 returns.

#define SLOTS_8(NAME)            \
    virtual void NAME##0();      \
    virtual void NAME##1();      \
    virtual void NAME##2();      \
    virtual void NAME##3();      \
    virtual void NAME##4();      \
    virtual void NAME##5();      \
    virtual void NAME##6();      \
    virtual void NAME##7();

#define CONTROL_PART(ADDRESS, OFFSET)               \
    struct Object_##ADDRESS                         \
    {                                               \
        SLOTS_8(v0)                                 \
        SLOTS_8(v1)                                 \
        SLOTS_8(v2)                                 \
        virtual Object_##ADDRESS* GetControl();     \
        int* GetPart();                             \
                                                    \
        char m_ac04[OFFSET - 4];                    \
        int m_iPart;                                \
    };                                              \
    int* Object_##ADDRESS::GetPart()                \
    {                                               \
        return &GetControl()->m_iPart;              \
    }

CONTROL_PART(0067a480, 0x594)
CONTROL_PART(0067da00, 0x10c)
CONTROL_PART(0068bf20, 0xac)
CONTROL_PART(0068c230, 0x12c)
CONTROL_PART(0068c2a0, 0xc4)
CONTROL_PART(00690630, 0x1d0)
CONTROL_PART(00694870, 0x84)
CONTROL_PART(006959f0, 0x690)
CONTROL_PART(00697000, 0x19c)
CONTROL_PART(00697c40, 0x94)
CONTROL_PART(006a0720, 0x374)
CONTROL_PART(006a36d0, 0x388)
CONTROL_PART(006a50d0, 0x27c)
CONTROL_PART(006a8e20, 0xf0)
CONTROL_PART(006abab0, 0x118)
CONTROL_PART(006ac080, 0x238)
CONTROL_PART(006b0050, 0x4c0)
CONTROL_PART(006b01b0, 0x6b4)
CONTROL_PART(006b0d60, 0x148)
CONTROL_PART(006b5f40, 0x630)
CONTROL_PART(006b6aa0, 0xa0)
CONTROL_PART(006b8c70, 0x38c)
CONTROL_PART(006bcdb0, 0x174)
CONTROL_PART(006c1e10, 0x178)
CONTROL_PART(006c54e0, 0xb4)
