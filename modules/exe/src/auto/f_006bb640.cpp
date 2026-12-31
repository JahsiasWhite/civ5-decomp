// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Breaks a text's pieces into lines: a piece that doesn't fit is cut where a word starts.
// c5d-review: noalias on DecodeUtf8_0045d550: the original keeps values in registers over its calls.
// c5d-review: MustBreak is a second copy of 0x006ba3f0 (f_006ba3f0.cpp): the original's code shows that the
// c5d-review: compiler knew it and the vector's functions leave the local vector alone.
#include <new>
#include <string.h>

// src: GUESS (confidence: low)
struct Record_00560c00
{
    int m_ai00[8];  // src: GUESS (confidence: low)
    float m_fWidth;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Item76_0065d0c0;
// src: GUESS (confidence: low)
class Owner_00560c90
{
public:
    // src: GUESS (confidence: low) [0x00560c90]
    bool HasKey(unsigned int uiKey) const;
    // src: GUESS (confidence: low) [0x00560c00]
    Record_00560c00* GetRecord(unsigned int uiKey) const;
    // src: GUESS (confidence: low) [0x005606b0]
    Item76_0065d0c0* GetItem(int iIndex);
    // src: GUESS (confidence: low) [0x00560650]
    unsigned int GetPaddedCount() const;
};
// src: GUESS (confidence: low)
struct Glyph_004d7cd0;
// src: GUESS (confidence: low)
class GlyphFont_004d7550
{
public:
    // src: GUESS (confidence: low) [0x004d7cd0]
    Glyph_004d7cd0* GetGlyph(unsigned int uiKey);
    // src: GUESS (confidence: low) [0x004d7c50]
    void AddUTF8(const char* szText);
    // src: GUESS (confidence: low) [0x00885320]
    bool HasKey(unsigned int uiKey) const;
};
// src: GUESS (confidence: low) [0x0045d550]
__declspec(noalias) unsigned char DecodeUtf8_0045d550(const char* szText, int iAt, unsigned int* puiChar);
// src: GUESS (confidence: low) [0x02c62128]
extern signed char* g_values_02c62128;
// src: GUESS (confidence: low) [0x02c6212c]
extern unsigned int g_valueCount_02c6212c;

// src: SDK [0x0045ddf0]
void* FireMallocAligned(unsigned int uiSize, unsigned int uiAlignment, const char* szFile, int iLine, int iPool,
                        int iTag);
// src: EXE [0x00a1a2f8]
extern const char g_szFile_00a1a2f8[];
// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);
// src: GUESS (confidence: low)
class TempHeap_005e8b10
{
public:
    // src: SDK [0x00476ab0]
    unsigned char* Allocate(unsigned int uiBytes);
    // src: GUESS (confidence: medium) [0x00476b80]
    int Contains(unsigned int uiAddress) const;
    // src: GUESS (confidence: medium) [0x00476b30]
    void Release(int iAddress);
};
// src: SDK [0x004769c0]
extern "C" TempHeap_005e8b10* GetTempHeap();

// src: GUESS (confidence: low)
struct Piece_006ba3f0
{
    unsigned int m_uiFirst;  // src: GUESS (confidence: low)
    unsigned int m_uiLength;  // src: GUESS (confidence: low)
    int m_ai08[3];  // src: GUESS (confidence: low)
    bool m_bNewLine;  // src: GUESS (confidence: low)
    int m_iStyle;  // src: GUESS (confidence: low)
    int m_iFont;  // src: GUESS (confidence: low)
    int m_iPicture;  // src: GUESS (confidence: low)
};
// FireWorks' vectors; only what this file needs.
// src: SDK
template <class T> class TempVector_006bb640
{
public:
    // src: SDK
    __forceinline TempVector_006bb640() { m_uiCurrSize = 0; m_uiCurrMaxSize = 0; m_pData = 0; }
    // src: SDK
    __forceinline ~TempVector_006bb640() { Free(m_pData); }
    // src: SDK
    static __forceinline void Free(void* pBlock)
    {
        TempHeap_005e8b10* pHeap = GetTempHeap();
        if (pHeap->Contains((unsigned int)pBlock))
            pHeap->Release((int)pBlock);
        else
            FireFreeAligned(pBlock);
    }
    // src: SDK
    T* Alloc(unsigned int uiCount)
    {
        if (uiCount > 0)
        {
            void* pBlock = GetTempHeap()->Allocate(uiCount * sizeof(T));
            if (!pBlock)
                pBlock = FireMallocAligned(uiCount * sizeof(T), __alignof(T), g_szFile_00a1a2f8, 147, 0x13, 8);
            m_uiCurrMaxSize = uiCount;
            return (T*)pBlock;
        }
        return 0;
    }
    // src: SDK
    __forceinline void push_back(const T& kElement)
    {
        if (m_uiCurrSize == m_uiCurrMaxSize)
            GrowSize(m_uiCurrMaxSize);
        new (&m_pData[m_uiCurrSize]) T(kElement);
        ++m_uiCurrSize;
    }
    // src: SDK [0x006b9b70]
    void SetSize(unsigned int uiFit);
    // src: SDK [0x006ba310]
    void GrowSize(unsigned int uiFit);

    T* m_pData;                    // src: SDK
    unsigned int m_uiCurrSize;     // src: SDK
    unsigned int m_uiCurrMaxSize;  // src: SDK
};
// src: SDK
template <class T, unsigned int L> class StaticVector_006bb640
{
public:
    // src: SDK
    __forceinline void resize(unsigned int uiSize)
    {
        if (uiSize > m_uiCurrMaxSize)
            GrowSize(uiSize);
        for (unsigned int i = m_uiCurrSize; i < uiSize; ++i)
            new (&m_pData[i]) T;
        m_uiCurrSize = uiSize;
    }
    // src: SDK
    __forceinline void push_back(const T& kElement)
    {
        m_bIsResized = false;
        if (m_uiCurrSize == m_uiCurrMaxSize)
            GrowSize(m_uiCurrMaxSize);
        new (&m_pData[m_uiCurrSize]) T(kElement);
        ++m_uiCurrSize;
    }
    // src: SDK [0x006bac80]
    void GrowSize(unsigned int uiFit);

    T* m_pData;                         // src: SDK
    unsigned int m_uiCurrSize;          // src: SDK
    unsigned int m_uiCurrMaxSize;       // src: SDK
    unsigned char m_aData[L * sizeof(T)];  // src: SDK
    bool m_bIsResized;                  // src: SDK
};
// src: GUESS (confidence: low)
struct Font_006ba3f0
{
    int m_i00;  // src: GUESS (confidence: low)
    Owner_00560c90* m_pkOwner;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Text_006ba3f0
{
    int m_i00;  // src: GUESS (confidence: low)
    const char* m_szText;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Panel_006bb640
{
public:
    // src: GUESS (confidence: low) [0x006bb640]
    void WrapText();
    // src: GUESS (confidence: low) [0x006ba3f0]
    bool MustBreak(const TempVector_006bb640<Piece_006ba3f0>& kPieces, unsigned int uiPiece, unsigned int uiAt,
                   float fWidth);
    // src: GUESS (confidence: low)
    bool HasKey(unsigned int uiKey) const
    {
        if (m_pkOverride)
            return m_pkOverride->HasKey(uiKey);
        return m_pkOwner->HasKey(uiKey);
    }
    // src: GUESS (confidence: low)
    __forceinline const Record_00560c00* GetRecord(unsigned int uiKey) const
    {
        if (m_pkOverride)
            return (const Record_00560c00*)m_pkOverride->GetGlyph(uiKey);
        return m_pkOwner->GetRecord(uiKey);
    }
    // src: GUESS (confidence: low)
    bool IsBreak(int iChar) const
    {
        for (unsigned int i = 0; i < g_valueCount_02c6212c; ++i)
        {
            if (iChar == g_values_02c62128[i])
                return true;
        }
        return false;
    }

    // src: GUESS (confidence: low)
    __forceinline unsigned int GetShown(unsigned int uiChar) const
    {
        unsigned int uiShown = (m_uiFlags & 0x80000000) ? '*' : uiChar;
        if (!HasKey(uiShown))
            uiShown = ' ';
        return uiShown;
    }
    // src: GUESS (confidence: low)
    __forceinline const Font_006ba3f0& GetFont(const Piece_006ba3f0& kPiece) const { return m_pkFonts[kPiece.m_iFont]; }

    int m_ai000[16];  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
    int m_ai044[32];  // src: GUESS (confidence: low)
    Text_006ba3f0* m_pkText;  // src: GUESS (confidence: low)
    int m_i0c8;  // src: GUESS (confidence: low)
    Owner_00560c90* m_pkOwner;  // src: GUESS (confidence: low)
    int m_ai0d0[22];  // src: GUESS (confidence: low)
    Font_006ba3f0* m_pkFonts;  // src: GUESS (confidence: low)
    int m_ai12c[2];  // src: GUESS (confidence: low)
    StaticVector_006bb640<Piece_006ba3f0, 1> m_kPieces;  // +0x134, src: GUESS (confidence: low)
    short m_sWidth;  // src: GUESS (confidence: low)
    short m_s16a;  // src: GUESS (confidence: low)
    short m_sHeight;  // src: GUESS (confidence: low)
    bool m_bScroll;  // src: GUESS (confidence: low)
    GlyphFont_004d7550* m_pkOverride;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x006ba3f0]
bool Panel_006bb640::MustBreak(const TempVector_006bb640<Piece_006ba3f0>& kPieces, unsigned int uiPiece,
                                 unsigned int uiAt, float fWidth)
{
    if (m_sWidth == -1)
        return false;
    const char* szText = 0;
    if (m_pkText)
        szText = m_pkText->m_szText;
    const Piece_006ba3f0& kFirst = kPieces.m_pData[uiPiece];
    const Record_00560c00* pkRecord;
    if (kFirst.m_iFont != -1)
        pkRecord = GetFont(kFirst).m_pkOwner->GetRecord(kFirst.m_iPicture);
    else
    {
        unsigned int uiChar = 0;
        DecodeUtf8_0045d550(szText, uiAt, &uiChar);
        pkRecord = GetRecord(GetShown(uiChar));
    }
    if (pkRecord && pkRecord->m_fWidth + fWidth > (float)m_sWidth)
        return true;
    {
        unsigned int uiChar = 0;
        DecodeUtf8_0045d550(szText, uiAt, &uiChar);
        if (IsBreak(GetShown(uiChar)))
            return false;
    }
    bool bAtWord = true;
    if (kFirst.m_uiFirst != uiAt && kFirst.m_iFont == -1)
    {
        unsigned int uiChar = 0;
        DecodeUtf8_0045d550(szText, uiAt - 1, &uiChar);
        if (!HasKey(uiChar))
            uiChar = ' ';
        bAtWord = IsBreak(uiChar);
    }
    else if (uiPiece > 0)
    {
        for (int i = uiPiece - 1; i >= 0; --i)
        {
            const Piece_006ba3f0& kPiece = kPieces.m_pData[i];
            if (kPiece.m_iFont != -1)
            {
                bAtWord = false;
                break;
            }
            if (kPiece.m_uiLength != 0)
            {
                unsigned int uiChar = 0;
                DecodeUtf8_0045d550(szText, kPiece.m_uiFirst + kPiece.m_uiLength - 1, &uiChar);
                if (!HasKey(uiChar))
                    uiChar = ' ';
                bAtWord = IsBreak(uiChar);
                break;
            }
        }
    }
    if (!bAtWord)
        return false;
    float fWord = 0.0f;
    bool bWord = true;
    unsigned int uiNext = uiAt;
    unsigned int uiThis = uiPiece;
    do
    {
        const Piece_006ba3f0& kPiece = kPieces.m_pData[uiThis];
        if (kPiece.m_iFont != -1)
        {
            const float fChar = GetFont(kPiece).m_pkOwner->GetRecord(kPiece.m_iPicture)->m_fWidth;
            fWidth += fChar;
            fWord += fChar;
        }
        else
        {
            if (uiNext == kPiece.m_uiFirst && kPiece.m_bNewLine)
                break;
            unsigned int uiChar = 0;
            uiNext += DecodeUtf8_0045d550(szText, uiNext, &uiChar);
            const unsigned int uiShown = GetShown(uiChar);
            if (IsBreak(uiShown))
                bWord = false;
            if (bWord)
            {
                const float fChar = GetRecord(uiShown)->m_fWidth;
                fWidth += fChar;
                fWord += fChar;
            }
        }
        ++uiNext;
        if (uiNext >= kPiece.m_uiFirst + kPiece.m_uiLength || kPiece.m_iFont != -1)
        {
            ++uiThis;
            if (uiThis == kPieces.m_uiCurrSize)
                break;
            uiNext = kPieces.m_pData[uiThis].m_uiFirst;
        }
    } while (bWord);
    if ((int)fWord >= m_sWidth)
        return false;
    return (int)fWidth >= m_sWidth ? true : false;
}

// src: SDK
template <class T> void TempVector_006bb640<T>::SetSize(unsigned int uiFit)
{
    unsigned int uiOldSize = m_uiCurrSize;
    m_uiCurrSize = uiOldSize < uiFit ? uiOldSize : uiFit;
    T* pNew = 0;
    if (uiFit > 0)
    {
        pNew = Alloc(uiFit);
        if (pNew)
        {
            memcpy(pNew, m_pData, m_uiCurrSize * sizeof(T));
            m_uiCurrMaxSize = uiFit;
        }
        else
        {
            m_uiCurrSize = uiOldSize;
            return;
        }
    }
    else
        m_uiCurrMaxSize = 0;
    Free(m_pData);
    m_pData = pNew;
}

// src: SDK
template <class T> void TempVector_006bb640<T>::GrowSize(unsigned int uiFit)
{
    const unsigned int uiOldMax = m_uiCurrMaxSize;
    if (m_uiCurrMaxSize == 0)
        m_uiCurrMaxSize = 1;
    while (uiFit >= m_uiCurrMaxSize)
    {
        const unsigned int uiDoubled = m_uiCurrMaxSize << 1;
        if (uiDoubled < m_uiCurrMaxSize)
        {
            m_uiCurrMaxSize = uiFit;
            break;
        }
        m_uiCurrMaxSize = uiDoubled;
    }
    T* pBlock = Alloc(m_uiCurrMaxSize);
    if (pBlock)
    {
        memcpy(pBlock, m_pData, sizeof(T) * m_uiCurrSize);
        Free(m_pData);
        m_pData = pBlock;
    }
    else
        m_uiCurrMaxSize = uiOldMax;
}

// src: GUESS (confidence: low) [0x006bb640]
void Panel_006bb640::WrapText()
{
    if (m_sHeight > 0)
        return;
    TempVector_006bb640<Piece_006ba3f0> kPieces;
    const unsigned int uiPieces = m_kPieces.m_uiCurrSize;
    if (uiPieces > 0)
        kPieces.SetSize(uiPieces);
    for (unsigned int i = 0; i < uiPieces; ++i)
        kPieces.push_back(m_kPieces.m_pData[i]);
    m_kPieces.resize(0);
    const char* szText = 0;
    if (m_pkText)
        szText = m_pkText->m_szText;
    if (!szText)
        return;
    if (m_pkOverride)
        m_pkOverride->AddUTF8(szText);
    unsigned int uiWidth = 0;
    bool bAtBreak = false;
    for (unsigned int uiPiece = 0; uiPiece < uiPieces; ++uiPiece)
    {
        const Piece_006ba3f0& kPiece = kPieces.m_pData[uiPiece];
        m_pkOwner->GetItem(kPiece.m_iStyle);
        Piece_006ba3f0 kLine = kPiece;
        bool bNewLine = false;
        if (kPiece.m_bNewLine)
        {
            m_pkOwner->GetPaddedCount();
            uiWidth = 0;
            bNewLine = true;
        }
        if (kPiece.m_iFont != -1)
        {
            const Record_00560c00* pkRecord = GetFont(kPiece).m_pkOwner->GetRecord((signed char)kPiece.m_iPicture);
            if (MustBreak(kPieces, uiPiece, 0, (float)uiWidth))
            {
                m_pkOwner->GetPaddedCount();
                uiWidth = 0;
                kLine.m_bNewLine = true;
            }
            uiWidth += (unsigned int)pkRecord->m_fWidth;
            bAtBreak = false;
            m_kPieces.push_back(kLine);
        }
        else
        {
            kLine.m_uiLength = 0;
            const unsigned int uiEnd = kPiece.m_uiFirst + kPiece.m_uiLength;
            for (unsigned int uiAt = kPiece.m_uiFirst; uiAt < uiEnd; ++uiAt)
            {
                unsigned int uiChar = 0;
                const unsigned int uiExtra = DecodeUtf8_0045d550(szText, uiAt, &uiChar);
                if (m_uiFlags & 0x80000000)
                    uiChar = '*';
                if (MustBreak(kPieces, uiPiece, uiAt, (float)uiWidth))
                {
                    m_pkOwner->GetPaddedCount();
                    uiWidth = 0;
                    bAtBreak = true;
                    m_kPieces.push_back(kLine);
                    kLine.m_uiFirst += kLine.m_uiLength;
                    kLine.m_uiLength = 0;
                    kLine.m_bNewLine = true;
                }
                uiAt += uiExtra;
                kLine.m_uiLength += uiExtra + 1;
                if (!HasKey(uiChar))
                    uiChar = ' ';
                const Record_00560c00* pkRecord = GetRecord(uiChar);
                if (bAtBreak)
                {
                    if (IsBreak(uiChar))
                    {
                        bAtBreak = true;
                        kLine.m_uiFirst += kLine.m_uiLength;
                        kLine.m_uiLength = 0;
                        continue;
                    }
                    bAtBreak = false;
                }
                uiWidth += (unsigned int)pkRecord->m_fWidth;
            }
            if (kLine.m_uiLength != 0 || kLine.m_bNewLine || bNewLine)
                m_kPieces.push_back(kLine);
        }
    }
}
