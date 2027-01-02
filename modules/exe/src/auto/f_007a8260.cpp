// c5d-cflags: -/EHsc -/GL
// Finds the map pieces that lie on a cell and sends them to the other side: first the list of their
// names, then for each one whether it is selected, published and modified.
#include <new>
// src: LIB
extern "C" __declspec(dllimport) int __cdecl strcpy_s(char* szTo, unsigned int uiSize, const char* szFrom);
// src: GUESS (confidence: low) [0x0045ddf0]
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine, int nPoolType, int nPoolTag);
// src: GUESS (confidence: low) [0x0045e080]
void FireFreeAligned(void* pBlock);
// src: GUESS (confidence: low) [0x00a16da8]
extern const char g_szFile_007a8260[];
// The game has a second copy of these two texts.
// src: EXE [0x009a9084]
extern const char g_szSetPiecePublished_009a9084[18];
// src: EXE [0x009a9098]
extern const char g_szSetPieceModified_009a9098[17];
struct Buffer_007a8260;
// src: GUESS (confidence: low)
class PacketWriter_007a8260 {
public:
    // src: GUESS (confidence: low) [0x004220a0]
    PacketWriter_007a8260(Buffer_007a8260* pkBuffer, unsigned short usId);
    // src: GUESS (confidence: low) [0x00420b70]
    bool WriteString(const char* szText);
    // src: GUESS (confidence: low) [0x004220e0]
    void Flush();
    bool WriteUInt(unsigned int uiValue)
    {
        if (m_uiRemaining < 4)
            return false;
        *(unsigned int*)m_pcCurrent = uiValue;
        m_uiRemaining -= 4;
        m_pcCurrent += 4;
        return true;
    }
    template <unsigned int uiLength>
    __forceinline bool WriteText(const char (&szText)[uiLength])
    {
        if (uiLength > m_uiRemaining)
            return false;
        strcpy_s(m_pcCurrent, m_uiRemaining, szText);
        m_uiRemaining -= uiLength;
        m_pcCurrent += uiLength;
        return true;
    }
    template <class T>
    __forceinline bool Write(const T& kValue)
    {
        if (m_uiRemaining < sizeof(T))
            return false;
        *(T*)m_pcCurrent = kValue;
        m_uiRemaining -= sizeof(T);
        m_pcCurrent += sizeof(T);
        return true;
    }
    char* m_pcCurrent;  // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
    unsigned int m_uiRemaining;  // src: GUESS (confidence: low)
    int m_i0C;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class ArrayBase_007a8260 {
public:
    ArrayBase_007a8260() : m_uiSize(0), m_uiCapacity(0) {}
    ~ArrayBase_007a8260() {}
    const char** m_ppszData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class StringArray_007a8260 : public ArrayBase_007a8260 {
public:
    StringArray_007a8260() { m_ppszData = 0; }
    StringArray_007a8260(unsigned int uiCapacity) { m_ppszData = Allocate(uiCapacity); }
    ~StringArray_007a8260() { FireFreeAligned(m_ppszData); }
    const char** Allocate(unsigned int uiCount)
    {
        if (uiCount > 0)
        {
            const char** ppszData = (const char**)FireMallocAligned(uiCount * 4, 4, g_szFile_007a8260, 0x55, 0, 0);
            m_uiCapacity = uiCount;
            return ppszData;
        }
        return 0;
    }
    unsigned int push_back(const char* const& szText)
    {
        if (m_uiSize == m_uiCapacity)
            GrowSize(m_uiCapacity);
        new ((void*)&m_ppszData[m_uiSize]) const char*(szText);
        return m_uiSize++;
    }
    void clear() { m_uiSize = 0; }
    // src: GUESS (confidence: low) [0x006a4750]
    void GrowSize(unsigned int uiFit);
};
void StringArray_007a8260::GrowSize(unsigned int uiFit)
{
    const unsigned int uiOldCapacity = m_uiCapacity;
    if (m_uiCapacity == 0)
        m_uiCapacity = 1;
    while (uiFit >= m_uiCapacity)
    {
        const unsigned int uiDoubled = m_uiCapacity << 1;
        if (uiDoubled < m_uiCapacity)
        {
            m_uiCapacity = uiFit;
            break;
        }
        m_uiCapacity = uiDoubled;
    }
    const char** ppszData = Allocate(m_uiCapacity);
    if (ppszData)
    {
        for (unsigned int i = 0; i < m_uiSize; ++i)
            new ((void*)&ppszData[i]) const char*(m_ppszData[i]);
        FireFreeAligned(m_ppszData);
        m_ppszData = ppszData;
    }
    else
        m_uiCapacity = uiOldCapacity;
}
// src: GUESS (confidence: low)
class IndexBase_007a8260 {
public:
    IndexBase_007a8260() : m_uiSize(0), m_uiCapacity(0), m_puiData(0) {}
    ~IndexBase_007a8260() {}
    unsigned int* m_puiData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class IndexArray_007a8260 : public IndexBase_007a8260 {
public:
    IndexArray_007a8260() {}
    IndexArray_007a8260(unsigned int uiCapacity) { m_puiData = Allocate(uiCapacity); }
    ~IndexArray_007a8260() { FireFreeAligned(m_puiData); }
    unsigned int* Allocate(unsigned int uiCount)
    {
        if (uiCount > 0)
        {
            unsigned int* puiData = (unsigned int*)FireMallocAligned(uiCount * 4, 4, g_szFile_007a8260, 0x55, 0, 0);
            m_uiCapacity = uiCount;
            return puiData;
        }
        return 0;
    }
    unsigned int push_back(const unsigned int& uiIndex)
    {
        if (m_uiSize == m_uiCapacity)
            GrowSize(m_uiCapacity);
        new ((void*)&m_puiData[m_uiSize]) unsigned int(uiIndex);
        return m_uiSize++;
    }
    void clear() { m_uiSize = 0; }
    // src: GUESS (confidence: low) [0x006a4750]
    void GrowSize(unsigned int uiFit);
};
void IndexArray_007a8260::GrowSize(unsigned int uiFit)
{
    const unsigned int uiOldCapacity = m_uiCapacity;
    if (m_uiCapacity == 0)
        m_uiCapacity = 1;
    while (uiFit >= m_uiCapacity)
    {
        const unsigned int uiDoubled = m_uiCapacity << 1;
        if (uiDoubled < m_uiCapacity)
        {
            m_uiCapacity = uiFit;
            break;
        }
        m_uiCapacity = uiDoubled;
    }
    unsigned int* puiData = Allocate(m_uiCapacity);
    if (puiData)
    {
        for (unsigned int i = 0; i < m_uiSize; ++i)
            new ((void*)&puiData[i]) unsigned int(m_puiData[i]);
        FireFreeAligned(m_puiData);
        m_puiData = puiData;
    }
    else
        m_uiCapacity = uiOldCapacity;
}
// src: GUESS (confidence: low) [0x007a0010]
bool WriteStringArray_007a8260(const StringArray_007a8260& kArray, PacketWriter_007a8260* pkWriter);
bool WriteStringArray_007a8260(const StringArray_007a8260& kArray, PacketWriter_007a8260* pkWriter)
{
    unsigned int uiSize = kArray.m_uiSize;
    if (pkWriter->WriteUInt(uiSize))
    {
        bool bWritten = true;
        for (unsigned int i = 0; i < uiSize; ++i)
        {
            const char* szText = kArray.m_ppszData[i];
            bool bThis = pkWriter->WriteString(szText);
            bWritten &= bThis;
        }
        return bWritten;
    }
    return false;
}
// src: GUESS (confidence: low)
struct Piece_007a8260 {
    char m_pad000[0x3d0];  // src: GUESS (confidence: low)
    unsigned int m_bLoaded : 1;  // src: GUESS (confidence: low)
    unsigned int m_bModified : 1;  // src: GUESS (confidence: low)
    unsigned int m_bPublished : 1;  // src: GUESS (confidence: low)
    char m_pad3d4[0x12];  // src: GUESS (confidence: low)
    unsigned short m_usX;  // src: GUESS (confidence: low)
    unsigned short m_usY;  // src: GUESS (confidence: low)
    char m_szName[0x182];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Map_007a8260 {
    unsigned int GetNumPieces() const { return m_uiPieces; }
    Piece_007a8260& GetPiece(unsigned int i) { return m_pkPieces[i]; }
    char m_pad000[0x154];  // src: GUESS (confidence: low)
    Piece_007a8260* m_pkPieces;  // src: GUESS (confidence: low)
    unsigned int m_uiPieces;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Sender_007a8260 {
public:
    // src: GUESS (confidence: low) [0x007a8260]
    void SendPieces(unsigned int uiX, unsigned int uiY);
    int m_i00;  // src: GUESS (confidence: low)
    Buffer_007a8260* m_pkBuffer;  // src: GUESS (confidence: low)
    unsigned short m_usId;  // src: GUESS (confidence: low)
    char m_pad0a[0x14db6];  // src: GUESS (confidence: low)
    Map_007a8260* m_pkMap;  // src: GUESS (confidence: low)
    char m_pad14dc4[0x824];  // src: GUESS (confidence: low)
    IndexArray_007a8260 m_kPieces;  // src: GUESS (confidence: low)
    unsigned int m_uiSelected;  // src: GUESS (confidence: low)
};
void Sender_007a8260::SendPieces(unsigned int uiX, unsigned int uiY)
{
    IndexArray_007a8260& kPieces = m_kPieces;
    kPieces.clear();
    StringArray_007a8260 kNames;
    const unsigned int uiPieces = m_pkMap->GetNumPieces();
    for (unsigned int i = 0; i < uiPieces; ++i)
    {
        Piece_007a8260& kPiece = m_pkMap->GetPiece(i);
        if (kPiece.m_usX == uiX && kPiece.m_usY == uiY)
        {
            kNames.push_back(kPiece.m_szName);
            kPieces.push_back(i);
        }
    }
    if (m_pkBuffer)
    {
        PacketWriter_007a8260 kWriter(m_pkBuffer, m_usId);
        kWriter.WriteString("UpdatePiecesList");
        WriteStringArray_007a8260(kNames, &kWriter);
        kWriter.Flush();
    }
    for (unsigned int i = 0; i < m_kPieces.m_uiSize; ++i)
    {
        const unsigned int uiPiece = m_kPieces.m_puiData[i];
        Piece_007a8260& kPiece = m_pkMap->GetPiece(uiPiece);
        const bool bSelected = uiPiece == m_uiSelected;
        if (m_pkBuffer)
        {
            PacketWriter_007a8260 kWriter(m_pkBuffer, m_usId);
            kWriter.WriteText("SetPieceSelected");
            kWriter.Write(i);
            kWriter.Write(bSelected);
            kWriter.Flush();
        }
        const unsigned int uiPublished = kPiece.m_bPublished;
        if (m_pkBuffer)
        {
            PacketWriter_007a8260 kWriter(m_pkBuffer, m_usId);
            kWriter.WriteText(g_szSetPiecePublished_009a9084);
            kWriter.Write(i);
            kWriter.Write(uiPublished);
            kWriter.Flush();
        }
        const unsigned int uiModified = kPiece.m_bModified;
        if (m_pkBuffer)
        {
            PacketWriter_007a8260 kWriter(m_pkBuffer, m_usId);
            kWriter.WriteText(g_szSetPieceModified_009a9098);
            kWriter.Write(i);
            kWriter.Write(uiModified);
            kWriter.Flush();
        }
    }
}
