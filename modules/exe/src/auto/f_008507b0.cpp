// c5d-cflags: -/EHsc -/GL
#include "Base_008508a0.h"

// src: GUESS (confidence: low) [0x008507b0]
Base_008508a0::Base_008508a0(void*, int iKinds)
    : m_i30(0), m_s34(0), m_s36(0), m_i80(0), m_s84(0), m_s86(0), m_iTree(0), m_fcc(0.0f), m_fd0(0.0f),
      m_ucKinds((unsigned char)iKinds < 1 ? 1 : (unsigned char)iKinds), m_bd5(false)
{
    SetIdentity_008e2c40(&m_kMatrix);
}
