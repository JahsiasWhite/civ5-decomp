// c5d-cflags: -/EHsc -/GL +/GS- -/arch:SSE2 +/arch:SSE
// c5d-pch: string
// c5d-review: the repeated texts are own arrays: the original has a separate copy of each (this file was built without
// string pooling). Named arrays give those copies stable symbols. Where the compiler
// has to see the text to copy it inline, the literal goes on, behind its zero, with the text that follows in the game.
// Writes the head of a mail: date, sender, recipients, priority, subject and the kind of content. With attachments the
// first part's own head goes to the send buffer. Failures are thrown as int error codes.
#include <stdio.h>
#include <string.h>
#include <time.h>
#include <string>
#include <vector>

// src: GUESS (confidence: low) [0x009c2724]
static const char s_szCommaTo_007dcbb0[] = ",";
// src: GUESS (confidence: low) [0x009c2728]
static const char s_szOpenTo_007dcbb0[] = "<";
// src: GUESS (confidence: low) [0x009c272c]
static const char s_szCloseTo_007dcbb0[] = ">";
// src: GUESS (confidence: low) [0x009c2730]
static const char s_szCommaCopy_007dcbb0[] = ",";
// src: GUESS (confidence: low) [0x009c2734]
static const char s_szOpenCopy_007dcbb0[] = "<";
// src: GUESS (confidence: low) [0x009c2738]
static const char s_szCloseCopy_007dcbb0[] = ">";
// src: GUESS (confidence: low) [0x009c273c]
static const char s_szCommaBlindCopy_007dcbb0[] = ",";
// src: GUESS (confidence: low) [0x009c2740]
static const char s_szOpenBlindCopy_007dcbb0[] = "<";
// src: GUESS (confidence: low) [0x009c2744]
static const char s_szCloseBlindCopy_007dcbb0[] = ">";
// src: GUESS (confidence: low) [0x009c2780]
#define END_MAILER_007dcbb0 "\r\n\0\0Reply-To: "
// src: GUESS (confidence: low) [0x009c2790]
#define END_REPLY_TO_007dcbb0 "\r\n\0\0Disposition-Notification-To: "
// src: GUESS (confidence: low) [0x009c27b4]
#define END_RECEIPT_007dcbb0 "\r\n\0\0X-Priority: 2 (High)\r\n"
// src: GUESS (confidence: low) [0x009c27d0]
#define PRIORITY_NORMAL_007dcbb0 "X-Priority: 3 (Normal)\r\n"
// src: GUESS (confidence: low) [0x009c2804]
#define PRIORITY_DEFAULT_007dcbb0 "X-Priority: 3 (Normal)\r\n\0\0\0\0To: "
// src: GUESS (confidence: low) [0x009c2828]
#define END_TO_007dcbb0 "\r\n\0\0Cc: "
// src: GUESS (confidence: low) [0x009c2834]
#define END_COPY_007dcbb0 "\r\n\0\0Bcc: "
// src: GUESS (confidence: low) [0x009c2840]
#define END_BLIND_COPY_007dcbb0 "\r\n\0\0Subject:  "
// src: GUESS (confidence: low) [0x009c285c]
#define END_SUBJECT_007dcbb0 "\r\n\0\0MIME-Version: 1.0\r\n"
// src: GUESS (confidence: low) [0x009c28bc]
#define QUOTE_PLAIN_007dcbb0 "\"\r\n"
// src: GUESS (confidence: low) [0x009c28c0]
#define ENCODING_PLAIN_007dcbb0 "Content-Transfer-Encoding: 7bit\r\n"
// src: GUESS (confidence: low) [0x009c28e4]
#define END_PLAIN_007dcbb0 "\r\n\0\0Content-Type: multipart/mixed; boundary=\""
// src: GUESS (confidence: low) [0x009c2914]
#define QUOTE_MIXED_007dcbb0 "\"\r\n\0\r\n"
// src: GUESS (confidence: low) [0x009c2918]
#define END_MIXED_007dcbb0 "\r\n\0\0--"
// src: GUESS (confidence: low) [0x009c2920]
#define END_BOUNDARY_007dcbb0 "\r\n\0\0Content-type: text/html; charset="
// src: GUESS (confidence: low) [0x009c296c]
#define END_CHAR_SET_007dcbb0 "\r\n\0\0Content-Transfer-Encoding: 7bit\r\n"
// src: GUESS (confidence: low) [0x009c2970]
#define ENCODING_MIXED_007dcbb0 "Content-Transfer-Encoding: 7bit\r\n\0\0\0\r\n"
// src: GUESS (confidence: low) [0x009c2994]
#define END_ENCODING_007dcbb0 "\r\n\0\0Unable to initialise winsock2"
// The line that separates the parts of a mail with attachments.
// src: GUESS (confidence: low) [0x009c240c]
extern const char g_szBoundary_009c240c[];  // "__MESSAGE__ID__54yg6f6h6y456345"

// An error of the mail code (the class name stands in the game's type information).
// src: EXE
class ECSmtp
{
public:
    // src: GUESS (confidence: low)
    __forceinline ECSmtp(int iCode) : m_iCode(iCode) {}
private:
    int m_iCode;  // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: low)
struct Recipient_007e0280
{
    std::string m_strName;  // src: GUESS (confidence: medium)
    std::string m_strAddress;  // +0x1c, src: GUESS (confidence: medium)
};

// src: GUESS (confidence: low)
class Mail_007e0280
{
public:
    // src: GUESS (confidence: low)
    virtual ~Mail_007e0280();
    // src: GUESS (confidence: medium) [0x007dcbb0]
    void WriteHead(char* szHead);
private:
    std::string m_strLocalHost;  // src: GUESS (confidence: low)
    std::string m_strSender;  // +0x020, src: GUESS (confidence: medium)
    std::string m_strSenderName;  // +0x03c, src: GUESS (confidence: medium)
    std::string m_strSubject;  // +0x058, src: GUESS (confidence: medium)
    std::string m_strCharSet;  // +0x074, src: GUESS (confidence: low)
    std::string m_strMailer;  // +0x090, src: GUESS (confidence: medium)
    std::string m_strReplyTo;  // +0x0ac, src: GUESS (confidence: medium)
    bool m_bWantReceipt;  // +0x0c8, src: GUESS (confidence: medium)
    std::string m_str0cc;  // src: GUESS (confidence: low)
    std::string m_strUser;  // +0x0e8, src: GUESS (confidence: medium)
    std::string m_strPassword;  // +0x104, src: GUESS (confidence: medium)
    std::string m_strServer;  // +0x120, src: GUESS (confidence: medium)
    unsigned short m_usPort;  // +0x13c, src: GUESS (confidence: medium)
    bool m_bSignIn;  // +0x13e, src: GUESS (confidence: medium)
    int m_iPriority;  // +0x140, src: GUESS (confidence: medium)
    char* m_pcCommand;  // +0x144, src: GUESS (confidence: low)
    char* m_pcReply;  // +0x148, src: GUESS (confidence: low)
    unsigned int m_hSocket;  // +0x14c, src: GUESS (confidence: low)
    bool m_b150;  // src: GUESS (confidence: low)
    std::vector<Recipient_007e0280> m_kTo;  // +0x154, src: GUESS (confidence: medium)
    std::vector<Recipient_007e0280> m_kCopies;  // +0x164, src: GUESS (confidence: medium)
    std::vector<Recipient_007e0280> m_kBlindCopies;  // +0x174, src: GUESS (confidence: medium)
    std::vector<std::string> m_kAttachments;  // +0x184, src: GUESS (confidence: medium)
    std::vector<std::string> m_kLines;  // +0x194, src: GUESS (confidence: medium)
    bool m_bHtml;  // +0x1a4, src: GUESS (confidence: medium)
    int m_iSecurity;  // +0x1a8, src: GUESS (confidence: medium)
    int m_i1ac;  // src: GUESS (confidence: low)
    int m_i1b0;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: medium) [0x007dcbb0]
void Mail_007e0280::WriteHead(char* szHead)
{
    char aszMonths[][4] = { "Jan", "Feb", "Mar", "Apr", "May", "Jun", "Jul", "Aug", "Sep", "Oct", "Nov", "Dec" };
    std::string strTo;
    std::string strCopies;
    std::string strBlindCopies;
    __time64_t iNow;
    unsigned int i;
    struct tm* pkNow = NULL;
    if (_time64(&iNow) > 0)
        pkNow = _localtime64(&iNow);
    else
        throw ECSmtp(409);

    if (m_kTo.size())
    {
        for (i = 0; i < m_kTo.size(); i++)
        {
            if (i > 0)
                strTo.append(s_szCommaTo_007dcbb0);
            strTo += m_kTo[i].m_strName;
            strTo.append(s_szOpenTo_007dcbb0);
            strTo += m_kTo[i].m_strAddress;
            strTo.append(s_szCloseTo_007dcbb0);
        }
    }
    else
        throw ECSmtp(203);
    if (m_kCopies.size())
    {
        for (i = 0; i < m_kCopies.size(); i++)
        {
            if (i > 0)
                strCopies.append(s_szCommaCopy_007dcbb0);
            strCopies += m_kCopies[i].m_strName;
            strCopies.append(s_szOpenCopy_007dcbb0);
            strCopies += m_kCopies[i].m_strAddress;
            strCopies.append(s_szCloseCopy_007dcbb0);
        }
    }
    if (m_kBlindCopies.size())
    {
        for (i = 0; i < m_kBlindCopies.size(); i++)
        {
            if (i > 0)
                strBlindCopies.append(s_szCommaBlindCopy_007dcbb0);
            strBlindCopies += m_kBlindCopies[i].m_strName;
            strBlindCopies.append(s_szOpenBlindCopy_007dcbb0);
            strBlindCopies += m_kBlindCopies[i].m_strAddress;
            strBlindCopies.append(s_szCloseBlindCopy_007dcbb0);
        }
    }

    sprintf(szHead, "Date: %d %s %d %d:%d:%d\r\n", pkNow->tm_mday, aszMonths[pkNow->tm_mon], pkNow->tm_year + 1900,
        pkNow->tm_hour, pkNow->tm_min, pkNow->tm_sec);
    if (!m_strSender.size())
        throw ECSmtp(201);
    strcat(szHead, "From: ");
    if (m_strSenderName.size())
        strcat(szHead, m_strSenderName.c_str());
    strcat(szHead, " <");
    strcat(szHead, m_strSender.c_str());
    strcat(szHead, ">\r\n");
    if (m_strMailer.size())
    {
        strcat(szHead, "X-Mailer: ");
        strcat(szHead, m_strMailer.c_str());
        strcat(szHead, END_MAILER_007dcbb0);
    }
    if (m_strReplyTo.size())
    {
        strcat(szHead, "Reply-To: ");
        strcat(szHead, m_strReplyTo.c_str());
        strcat(szHead, END_REPLY_TO_007dcbb0);
    }
    if (m_bWantReceipt)
    {
        strcat(szHead, "Disposition-Notification-To: ");
        if (m_strReplyTo.size())
            strcat(szHead, m_strReplyTo.c_str());
        else
            strcat(szHead, m_strSenderName.c_str());
        strcat(szHead, END_RECEIPT_007dcbb0);
    }
    switch (m_iPriority)
    {
    case 2:
        strcat(szHead, "X-Priority: 2 (High)\r\n");
        break;
    case 3:
        strcat(szHead, PRIORITY_NORMAL_007dcbb0);
        break;
    case 4:
        strcat(szHead, "X-Priority: 4 (Low)\r\n");
        break;
    default:
        strcat(szHead, PRIORITY_DEFAULT_007dcbb0);
    }
    strcat(szHead, "To: ");
    strcat(szHead, strTo.c_str());
    strcat(szHead, END_TO_007dcbb0);
    if (m_kCopies.size())
    {
        strcat(szHead, "Cc: ");
        strcat(szHead, strCopies.c_str());
        strcat(szHead, END_COPY_007dcbb0);
    }
    if (m_kBlindCopies.size())
    {
        strcat(szHead, "Bcc: ");
        strcat(szHead, strBlindCopies.c_str());
        strcat(szHead, END_BLIND_COPY_007dcbb0);
    }
    if (!m_strSubject.size())
        strcat(szHead, "Subject:  ");
    else
    {
        strcat(szHead, "Subject: ");
        strcat(szHead, m_strSubject.c_str());
    }
    strcat(szHead, END_SUBJECT_007dcbb0);
    strcat(szHead, "MIME-Version: 1.0\r\n");
    if (!m_kAttachments.size())
    {
        if (m_bHtml)
            strcat(szHead, "Content-Type: text/html; charset=\"");
        else
            strcat(szHead, "Content-type: text/plain; charset=\"");
        strcat(szHead, m_strCharSet.c_str());
        strcat(szHead, QUOTE_PLAIN_007dcbb0);
        strcat(szHead, ENCODING_PLAIN_007dcbb0);
        strcat(m_pcCommand, END_PLAIN_007dcbb0);
    }
    else
    {
        strcat(szHead, "Content-Type: multipart/mixed; boundary=\"");
        strcat(szHead, g_szBoundary_009c240c);
        strcat(szHead, QUOTE_MIXED_007dcbb0);
        strcat(szHead, END_MIXED_007dcbb0);
        strcat(m_pcCommand, "--");
        strcat(m_pcCommand, g_szBoundary_009c240c);
        strcat(m_pcCommand, END_BOUNDARY_007dcbb0);
        if (m_bHtml)
            strcat(m_pcCommand, "Content-type: text/html; charset=");
        else
            strcat(m_pcCommand, "Content-type: text/plain; charset=");
        strcat(szHead, m_strCharSet.c_str());
        strcat(szHead, END_CHAR_SET_007dcbb0);
        strcat(m_pcCommand, ENCODING_MIXED_007dcbb0);
        strcat(m_pcCommand, END_ENCODING_007dcbb0);
    }
}
