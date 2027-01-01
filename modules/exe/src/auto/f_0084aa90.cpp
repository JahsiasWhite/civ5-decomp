// Resets a view's settings: two zeroed vectors, an identity matrix, a 4-float value (0, 1, 1, 0), a scale of 1
// and a far distance of 10000.

#include "Camera_0055c5f0.h"

// D3DX's inline identity helper (d3dx9math.inl), written out here.
// src: SDK
inline D3DXMATRIX* D3DXMatrixIdentity_0084aa90(D3DXMATRIX* pOut)
{
    // Every off-diagonal element is cleared in one chained assignment (the last one named is
    // stored first), then the diagonal is set the same way.
    D3DXMATRIX& kM = *pOut;
    kM._12 = kM._13 = kM._14 = kM._21 = kM._23 = kM._24 =
        kM._31 = kM._32 = kM._34 = kM._41 = kM._42 = kM._43 = 0.0f;
    kM._11 = kM._22 = kM._33 = kM._44 = 1.0f;
    return pOut;
}

void Camera_0055c5f0::Reset()
{
    m_afOffsets[0] = 0.0f;
    m_afOffsets[1] = 0.0f;
    m_afOffsets[2] = 0.0f;
    m_afOffsets[3] = 0.0f;
    m_afOffsets[4] = 0.0f;
    m_afOffsets[5] = 0.0f;
    m_afOffsets[6] = 0.0f;
    m_afOffsets[7] = 0.0f;
    m_fScale = 1.0f;
    m_fFar = 10000.0f;
    m_kRect = D3DXVECTOR4(0.0f, 1.0f, 1.0f, 0.0f);
    D3DXMatrixIdentity_0084aa90(&m_kTransform);
}
