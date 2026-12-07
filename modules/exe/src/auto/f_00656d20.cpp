// src: GUESS (confidence: medium) [0x00656d20]

struct Node_00656d20 {
    unsigned int m_next;
    int f4;
    unsigned int m_val;
    char pad[0xf0];
};

struct Pool_00656d20 {
    int f0;
    int f4;
    Node_00656d20* m_nodes;
};

struct Container_00656d20 {
    Pool_00656d20* m_pool;
    int f4;
    int f8;
    unsigned int m_head;
};

struct Iter_00656d20 {
    Container_00656d20* m_container;
    unsigned int m_val;
    unsigned int m_cur;
    unsigned int m_rem;

    Iter_00656d20& __thiscall fn_00656d20();
};

Iter_00656d20& __thiscall Iter_00656d20::fn_00656d20() {
    if (m_rem > 0) {
        --m_rem;
        return *this;
    }
    unsigned int cur = m_cur;
    if (cur == 0x0fffffff) {
        cur = m_container->m_head;
    } else {
        cur = m_container->m_pool->m_nodes[cur].m_next & 0x7fffffff;
        if (cur == 0x0fffffff) {
            m_cur = cur;
            m_rem = 0;
            m_val = 0;
            return *this;
        }
    }
    m_cur = cur;
    unsigned int n = m_container->m_pool->m_nodes[cur].m_val & 0x7fffffff;
    m_val = n;
    m_rem = n - 1;
    return *this;
}

