// src: GUESS (confidence: medium) [0x0060f2d0]

struct Node_0060f2d0 {
    unsigned int m_next;
    int f4;
    unsigned int m_val;
    char pad[0xa0];
};

struct Pool_0060f2d0 {
    int f0;
    int f4;
    Node_0060f2d0* m_nodes;
};

struct Container_0060f2d0 {
    Pool_0060f2d0* m_pool;
    int f4;
    int f8;
    unsigned int m_head;
};

struct Iter_0060f2d0 {
    Container_0060f2d0* m_container;
    unsigned int m_val;
    unsigned int m_cur;
    unsigned int m_rem;

    Iter_0060f2d0& __thiscall fn_0060f2d0();
};

Iter_0060f2d0& __thiscall Iter_0060f2d0::fn_0060f2d0() {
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

