// c5d-cflags: -/EHsc -/GL +/GS- -/arch:SSE2 +/arch:SSE
// c5d-pch: string
// c5d-review: the repeated texts are own arrays: the original has a separate copy of each (this file was built without
// string pooling). Named arrays give those copies stable symbols. Where the compiler
// has to see the text to copy it inline, the literal goes on, behind its zero, with the text that follows in the game.
// Sends the mail: connects if needed, names the sender and all recipients, then sends the head, the text lines and the
// attachments (as Base64, at most 5 MB together). An error code thrown on the way closes the connection.
#include <stdio.h>
#include <string.h>
#include <string>
#include <vector>

// src: GUESS (confidence: low) [0x009c244c]
static const char s_szReceiverTo_007df7f0[] = "RCPT TO:<%s>\r\n";
// src: GUESS (confidence: low) [0x009c245c]
static const char s_szReceiverCopy_007df7f0[] = "RCPT TO:<%s>\r\n";
// src: GUESS (confidence: low) [0x009c246c]
static const char s_szReceiverBlindCopy_007df7f0[] = "RCPT TO:<%s>\r\n";
// src: GUESS (confidence: low) [0x009c2484]
static const char s_szLine_007df7f0[] = "%s\r\n";
// src: GUESS (confidence: low) [0x009c248c]
static const char s_szSpace_007df7f0[] = " ";
// src: GUESS (confidence: low) [0x009c2490]
static const char s_szEmptyLine_007df7f0[] = "%s\r\n";
// src: GUESS (confidence: low) [0x009c24d0]
static const char s_szSlashType_007df7f0[] = "\\";
// src: GUESS (confidence: low) [0x009c2528]
static const char s_szSlashFile_007df7f0[] = "\\";
// src: GUESS (confidence: low) [0x009c24d4]
#define QUOTE_TYPE_007df7f0 "\"\r\n\0Content-Transfer-Encoding: base64\r\n"
// src: GUESS (confidence: low) [0x009c252c]
#define QUOTE_FILE_007df7f0 "\"\r\n\0\r\n\0\0rb"
// src: GUESS (confidence: low) [0x009c2530]
#define END_HEAD_007df7f0 "\r\n\0\0rb"
// src: GUESS (confidence: low) [0x009c2538]
#define END_LINE_007df7f0 "\r\n\0\0\r\n--%s--\r\n"
// The line that separates the parts of a mail with attachments.
// src: GUESS (confidence: low) [0x009c240c]
extern const char g_szBoundary_009c240c[];  // "__MESSAGE__ID__54yg6f6h6y456345"

// src: GUESS (confidence: low)
struct Slot_00b2a740;
// src: GUESS (confidence: low) [0x007dc250]
Slot_00b2a740* FindSlot_007dc250(int iKey);
// src: GUESS (confidence: high) [0x007dbf20]
std::string Base64Encode_007dbf20(const unsigned char* pBytes, unsigned int uiLength);
// src: GUESS (confidence: low)
struct Timeout_007ddab0;
// src: GUESS (confidence: low)
class Socket_007ddab0
{
public:
    // src: GUESS (confidence: low) [0x007ddab0]
    void Send(const Timeout_007ddab0* pkTimeout);
};
// src: GUESS (confidence: low)
struct Slot_007de030;
// src: GUESS (confidence: low)
class Task_007de030
{
private:
    friend class Mail_007e0280;
    // src: GUESS (confidence: low) [0x007ddd50]
    void Run(Slot_007de030* pkSlot);
};
// src: GUESS (confidence: low)
class Connection_007de1d0
{
public:
    // src: GUESS (confidence: low) [0x007de1d0]
    void Close();
};
// src: GUESS (confidence: low)
class NameList_007de200
{
public:
    // src: GUESS (confidence: low) [0x007de200]
    const char* GetName(unsigned int uiIndex) const;
};
// src: GUESS (confidence: low)
class VecOwner_0044f2f0
{
public:
    // src: GUESS (confidence: low) [0x007dcad0]
    int GetCount() const;
};
// src: GUESS (confidence: low)
class VecOwner_0067dd70
{
public:
    // src: GUESS (confidence: low) [0x0040cf60]
    int GetCount() const;
};
// A name and an address.
// src: GUESS (confidence: low)
struct Elem_007de290
{
    std::string m_strName;  // src: GUESS (confidence: medium)
    std::string m_strAddress;  // +0x1c, src: GUESS (confidence: medium)
};
// src: LIB [0x007de290]
template <> Elem_007de290& std::vector<Elem_007de290>::at(size_type uiPlace);
// src: GUESS (confidence: low)
struct Elem56_007ddd20
{
    char m_ac00[28];
};
// src: GUESS (confidence: low)
struct Lines_007df7f0
{
    char m_ac000[0x198];
    Elem56_007ddd20* m_begin;  // src: GUESS (confidence: low)
    Elem56_007ddd20* m_end;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: high) [0x007ddd20]
    int GetCount();
};
// src: GUESS (confidence: high) [0x007ddd20]
__declspec(noinline) int Lines_007df7f0::GetCount()
{
    return (int)(m_end - m_begin);
}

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
    // src: GUESS (confidence: medium) [0x007de310]
    bool Connect(const char* szServer, unsigned short usPort, int iSecurity, bool bSignIn, const char* szUser,
                 const char* szPassword);
    // src: GUESS (confidence: medium) [0x007dcbb0]
    void WriteHead(char* szHead);
    // src: GUESS (confidence: medium) [0x007df7f0]
    void Send_007df7f0();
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

// src: GUESS (confidence: medium) [0x007df7f0]
void Mail_007e0280::Send_007df7f0()
{
    unsigned int i;
    unsigned int uiCount;
    unsigned int uiRead;
    unsigned int uiFile;
    char* pcPart = NULL;
    char* szFile = NULL;
    FILE* pkFile = NULL;
    unsigned long ulSize;
    unsigned long ulTotal;
    unsigned long ulPending;

    if (m_hSocket == 0xffffffff)
    {
        if (!Connect(m_strServer.c_str(), m_usPort, m_iSecurity, m_bSignIn, NULL, NULL))
            return;
    }
    try
    {
        if (!m_strSender.size())
            throw ECSmtp(201);
        Slot_00b2a740* pkSlot = FindSlot_007dc250(9);
        sprintf(m_pcCommand, "MAIL FROM:<%s>\r\n", m_strSender.c_str());
        ((Socket_007ddab0*)this)->Send((const Timeout_007ddab0*)pkSlot);
        ((Task_007de030*)this)->Run((Slot_007de030*)pkSlot);
        if (!(uiCount = ((VecOwner_0044f2f0&)m_kTo).GetCount()))
            throw ECSmtp(203);
        pkSlot = FindSlot_007dc250(10);
        for (i = 0; i < ((VecOwner_0044f2f0&)m_kTo).GetCount(); i++)
        {
            sprintf(m_pcCommand, s_szReceiverTo_007df7f0, ((std::vector<Elem_007de290>&)m_kTo).at(i).m_strAddress.c_str());
            ((Socket_007ddab0*)this)->Send((const Timeout_007ddab0*)pkSlot);
            ((Task_007de030*)this)->Run((Slot_007de030*)pkSlot);
        }
        for (i = 0; i < ((VecOwner_0044f2f0&)m_kCopies).GetCount(); i++)
        {
            sprintf(m_pcCommand, s_szReceiverCopy_007df7f0, ((std::vector<Elem_007de290>&)m_kCopies).at(i).m_strAddress.c_str());
            ((Socket_007ddab0*)this)->Send((const Timeout_007ddab0*)pkSlot);
            ((Task_007de030*)this)->Run((Slot_007de030*)pkSlot);
        }
        for (i = 0; i < ((VecOwner_0044f2f0&)m_kBlindCopies).GetCount(); i++)
        {
            sprintf(m_pcCommand, s_szReceiverBlindCopy_007df7f0,
                    ((std::vector<Elem_007de290>&)m_kBlindCopies).at(i).m_strAddress.c_str());
            ((Socket_007ddab0*)this)->Send((const Timeout_007ddab0*)pkSlot);
            ((Task_007de030*)this)->Run((Slot_007de030*)pkSlot);
        }
        pkSlot = FindSlot_007dc250(11);
        strcpy(m_pcCommand, "DATA\r\n");
        ((Socket_007ddab0*)this)->Send((const Timeout_007ddab0*)pkSlot);
        ((Task_007de030*)this)->Run((Slot_007de030*)pkSlot);
        pkSlot = FindSlot_007dc250(12);
        WriteHead(m_pcCommand);
        ((Socket_007ddab0*)this)->Send((const Timeout_007ddab0*)pkSlot);
        if (((Lines_007df7f0*)this)->GetCount())
        {
            for (i = 0; i < ((Lines_007df7f0*)this)->GetCount(); i++)
            {
                sprintf(m_pcCommand, s_szLine_007df7f0, ((NameList_007de200*)this)->GetName(i));
                ((Socket_007ddab0*)this)->Send((const Timeout_007ddab0*)pkSlot);
            }
        }
        else
        {
            sprintf(m_pcCommand, s_szEmptyLine_007df7f0, s_szSpace_007df7f0);
            ((Socket_007ddab0*)this)->Send((const Timeout_007ddab0*)pkSlot);
        }

        if ((pcPart = new char[55]) == NULL)
            throw ECSmtp(408);
        if ((szFile = new char[255]) == NULL)
            throw ECSmtp(408);
        ulTotal = 0;
        for (uiFile = 0; uiFile < ((VecOwner_0067dd70&)m_kAttachments).GetCount(); uiFile++)
        {
            strcpy(szFile, m_kAttachments[uiFile].c_str());
            sprintf(m_pcCommand, "--%s\r\n", g_szBoundary_009c240c);
            strcat(m_pcCommand, "Content-Type: application/x-msdownload; name=\"");
            strcat(m_pcCommand, &szFile[m_kAttachments[uiFile].find_last_of(s_szSlashType_007df7f0) + 1]);
            strcat(m_pcCommand, QUOTE_TYPE_007df7f0);
            strcat(m_pcCommand, "Content-Transfer-Encoding: base64\r\n");
            strcat(m_pcCommand, "Content-Disposition: attachment; filename=\"");
            strcat(m_pcCommand, &szFile[m_kAttachments[uiFile].find_last_of(s_szSlashFile_007df7f0) + 1]);
            strcat(m_pcCommand, QUOTE_FILE_007df7f0);
            strcat(m_pcCommand, END_HEAD_007df7f0);
            ((Socket_007ddab0*)this)->Send((const Timeout_007ddab0*)pkSlot);
            pkFile = fopen(szFile, "rb");
            if (pkFile == NULL)
                throw ECSmtp(404);
            ulSize = 0;
            while (!feof(pkFile))
                ulSize += fread(pcPart, sizeof(char), 54, pkFile);
            ulTotal += ulSize;
            if (ulTotal / 1024 > 5 * 1024)
                throw ECSmtp(405);
            fseek(pkFile, 0, SEEK_SET);
            ulPending = 0;
            for (i = 0; i < ulSize / 54 + 1; i++)
            {
                uiRead = fread(pcPart, sizeof(char), 54, pkFile);
                ulPending ? strcat(m_pcCommand, Base64Encode_007dbf20((const unsigned char*)pcPart, uiRead).c_str())
                          : strcpy(m_pcCommand, Base64Encode_007dbf20((const unsigned char*)pcPart, uiRead).c_str());
                strcat(m_pcCommand, END_LINE_007df7f0);
                ulPending += uiRead + 2;
                if (ulPending >= 0x2800 / 2)
                {
                    ulPending = 0;
                    ((Socket_007ddab0*)this)->Send((const Timeout_007ddab0*)pkSlot);
                }
            }
            if (ulPending)
            {
                ((Socket_007ddab0*)this)->Send((const Timeout_007ddab0*)pkSlot);
            }
            fclose(pkFile);
        }
        delete[] pcPart;
        delete[] szFile;
        if (((VecOwner_0067dd70&)m_kAttachments).GetCount())
        {
            sprintf(m_pcCommand, "\r\n--%s--\r\n", g_szBoundary_009c240c);
            ((Socket_007ddab0*)this)->Send((const Timeout_007ddab0*)pkSlot);
        }
        pkSlot = FindSlot_007dc250(13);
        strcpy(m_pcCommand, "\r\n.\r\n");
        ((Socket_007ddab0*)this)->Send((const Timeout_007ddab0*)pkSlot);
        ((Task_007de030*)this)->Run((Slot_007de030*)pkSlot);
    }
    catch (const ECSmtp&)
    {
        ((Connection_007de1d0*)this)->Close();
    }
}
