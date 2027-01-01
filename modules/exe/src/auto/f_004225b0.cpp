// c5d-cflags: -/EHsc -/GL
// The name of the machine at a network address, or the address itself if it has none.
#define WIN32_LEAN_AND_MEAN
#include <winsock2.h>
#include <string.h>

// The shared empty string's characters.
// src: GUESS (confidence: low) [0x060274c8]
extern char g_empty_00435a30;
// Its length.
// src: GUESS (confidence: low) [0x060274c0]
extern int g_iEmptyLength_060274c0;

// Asks for a text that is made from no text at all.
// src: GUESS (confidence: low)
struct NoText_004225b0
{
};
// The engine's narrow string.
// src: GUESS (confidence: low)
class Text_004225b0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Text_004225b0(NoText_004225b0) : m_pszData(&g_empty_00435a30)
    {
        const char* szNone = 0;
        if (szNone != m_pszData && g_iEmptyLength_060274c0 != 0)
        {
            *m_pszData = 0;
            ((int*)m_pszData)[-2] = 0;
        }
    }
    // src: GUESS (confidence: low) [0x0040a570]
    Text_004225b0(const Text_004225b0& kOther);
    // src: GUESS (confidence: low) [0x004218f0]
    Text_004225b0(const char* szText);
    // src: GUESS (confidence: low) [0x00422de0]
    Text_004225b0& operator=(const char* szText);

    char* m_pszData;  // src: GUESS (confidence: low)
};
// A network address (as in f_0043b1d0.cpp).
// src: GUESS (confidence: low)
class Address_004225b0
{
public:
    // src: GUESS (confidence: low) [0x004225b0]
    Text_004225b0 GetName();

private:
    void* m_pkVtable;          // src: GUESS (confidence: low)
    sockaddr_in* m_pkAddress;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;    // src: GUESS (confidence: low)
    Text_004225b0 m_strText;   // src: GUESS (confidence: low)
};

Text_004225b0 Address_004225b0::GetName()
{
    if (m_pkAddress == 0)
        return Text_004225b0(NoText_004225b0());
    in_addr kNone;
    memset(&kNone, 0, sizeof(kNone));
    if (kNone.s_addr == m_pkAddress->sin_addr.s_addr)
        return Text_004225b0(NoText_004225b0());
    const hostent* pkHost = gethostbyaddr((const char*)&m_pkAddress->sin_addr, sizeof(in_addr), AF_INET);
    if (pkHost != 0)
    {
        m_strText = pkHost->h_name;
        return m_strText;
    }
    return Text_004225b0(inet_ntoa(m_pkAddress->sin_addr));
}
