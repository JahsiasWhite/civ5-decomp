// c5d-cflags: -/EHsc +/GS-
// Takes an Internet address apart: resource, user name, password, domain, port, path, query and anchor.
#include <stdlib.h>
#include <string.h>

// A piece of the address: where it starts and how long it is.
// src: GUESS (confidence: medium)
struct UrlPart_004296c0
{
    // src: GUESS (confidence: low)
    UrlPart_004296c0() : m_szText(0), m_uiLength(0) {}
    // src: GUESS (confidence: low)
    UrlPart_004296c0(const char* szText, unsigned int uiLength) : m_szText(szText), m_uiLength(uiLength) {}

    const char* m_szText;     // src: GUESS (confidence: medium)
    unsigned int m_uiLength;  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: medium)
class Url_004296c0
{
public:
    // src: GUESS (confidence: medium) [0x004296c0]
    Url_004296c0(const char* szUrl, unsigned int uiLength);

private:
    // src: GUESS (confidence: medium) [0x00429740]
    void Parse();

    UrlPart_004296c0 m_kUrl;       // src: GUESS (confidence: medium)
    UrlPart_004296c0 m_kResource;  // +0x08, src: GUESS (confidence: medium)
    UrlPart_004296c0 m_kUsername;  // +0x10, src: GUESS (confidence: medium)
    UrlPart_004296c0 m_kPassword;  // +0x18, src: GUESS (confidence: medium)
    UrlPart_004296c0 m_kDomain;    // +0x20, src: GUESS (confidence: medium)
    UrlPart_004296c0 m_kFullpath;  // +0x28, src: GUESS (confidence: medium)
    UrlPart_004296c0 m_kPath;      // +0x30, src: GUESS (confidence: medium)
    UrlPart_004296c0 m_kQuery;     // +0x38, src: GUESS (confidence: medium)
    UrlPart_004296c0 m_kAnchor;    // +0x40, src: GUESS (confidence: medium)
    int m_iPort;                   // +0x48, src: GUESS (confidence: medium)
    bool m_bFailed;                // +0x4c, src: GUESS (confidence: medium)
};

Url_004296c0::Url_004296c0(const char* szUrl, unsigned int uiLength)
    : m_kUrl(szUrl, uiLength), m_iPort(0), m_bFailed(false)
{
    if (uiLength == 0)
        m_kUrl.m_uiLength = strlen(szUrl);
    Parse();
}

void Url_004296c0::Parse()
{
    const char* pcColon = strchr(m_kUrl.m_szText, ':');
    if (!pcColon)
    {
        m_bFailed = true;
        return;
    }
    if (pcColon - m_kUrl.m_szText < (int)(m_kUrl.m_uiLength - 2) && pcColon[1] == '/' && pcColon[2] == '/')
    {
        m_kResource.m_szText = m_kUrl.m_szText;
        m_kResource.m_uiLength = pcColon - m_kUrl.m_szText;
    }
    const int iSkip = m_kResource.m_uiLength > 0 ? 3 : 0;

    const char* pcAt = strchr(m_kUrl.m_szText, '@');
    if (pcAt)
    {
        if (m_kResource.m_szText)
            pcColon = strchr(pcColon + 1, ':');
        if (pcColon && pcColon < pcAt)
        {
            m_kUsername.m_szText = m_kUrl.m_szText + m_kResource.m_uiLength + iSkip;
            m_kUsername.m_uiLength = pcColon - m_kUsername.m_szText;
            m_kPassword.m_szText = pcColon + 1;
            m_kPassword.m_uiLength = pcAt - m_kPassword.m_szText;
        }
        else
        {
            m_kUsername.m_szText = m_kUrl.m_szText + m_kResource.m_uiLength + iSkip;
            m_kUsername.m_uiLength = pcAt - m_kUsername.m_szText;
        }
        m_kDomain.m_szText = pcAt + 1;
    }
    else
    {
        m_kDomain.m_szText = m_kUrl.m_szText + m_kResource.m_uiLength + iSkip;
    }

    const char* pcPort = strchr(m_kDomain.m_szText, ':');
    const char* pcSlash = strchr(m_kDomain.m_szText, '/');
    if (!pcPort && !pcSlash)
    {
        m_kDomain.m_uiLength = m_kUrl.m_szText + m_kUrl.m_uiLength - m_kDomain.m_szText;
        return;
    }
    if (pcPort)
    {
        m_kDomain.m_uiLength = pcPort - m_kDomain.m_szText;
        char acPort[8];
        strncpy(acPort, pcPort + 1,
                pcSlash ? pcSlash - pcPort : m_kUrl.m_szText + m_kUrl.m_uiLength - pcPort);
        m_iPort = atoi(acPort);
        if (!pcSlash)
            return;
    }
    else
    {
        m_kDomain.m_uiLength = pcSlash - m_kDomain.m_szText;
    }

    m_kFullpath.m_szText = pcSlash;
    m_kFullpath.m_uiLength = m_kUrl.m_szText + m_kUrl.m_uiLength - pcSlash;
    const char* pcQuery = strchr(pcSlash, '?');
    const char* pcAnchor = strchr(pcQuery ? pcQuery : pcSlash, '#');
    m_kPath.m_szText = pcSlash;
    if (pcQuery)
    {
        m_kPath.m_uiLength = pcQuery - pcSlash;
        m_kQuery.m_szText = pcQuery + 1;
        if (pcAnchor)
            m_kQuery.m_uiLength = pcAnchor - pcQuery - 1;
        else
            m_kQuery.m_uiLength = m_kUrl.m_szText + m_kUrl.m_uiLength - pcQuery - 1;
    }
    else
    {
        if (pcAnchor)
            m_kPath.m_uiLength = pcAnchor - pcSlash;
        else
            m_kPath.m_uiLength = m_kUrl.m_szText + m_kUrl.m_uiLength - pcSlash;
    }
    if (pcAnchor)
    {
        m_kAnchor.m_szText = pcAnchor + 1;
        m_kAnchor.m_uiLength = m_kUrl.m_szText + m_kUrl.m_uiLength - m_kAnchor.m_szText;
    }
}
