// c5d-cflags: -/EHsc +/Oy- +/GS-   (this area of the exe keeps frame pointers and has no exception or buffer checks)
// c5d-review: UseNumbers only makes the compiler count more temporaries, which decides the order of operands.
// c5d-review: The inline assembly is an atomic addition like in TBB's header. __declspec(noinline) marks what the original
// c5d-review: calls instead of taking it in line.
// c5d-review: #pragma comment keeps 2 functions, which only other files call.
// The LZMA and LZMA2 decoders of the archive reader, with the two loops that unpack one packed
// stream into a buffer.
#include <string.h>
#include <windows.h>
#include <shlwapi.h>
#include <stdio.h>
#include <stdarg.h>
#include <malloc.h>
#include <map>
#include <string>
#include "FMemory.h"
#include "FSmallObjectFree_0045dc20.h"
#include "Database/Connection.h"
#include "Database/Results.h"

// Only names for the compiler to number: it orders the operands of an address by these numbers, and the original's accessors,
// which are in line there, use up more of them than the ones in this file.
// src: GUESS (confidence: low)
__forceinline void UseNumbers_0041b340(int i)
{
    const int i0 = i, i1 = i0, i2 = i1, i3 = i2, i4 = i3, i5 = i4, i6 = i5, i7 = i6, i8 = i7, i9 = i8;
    const int j0 = i9, j1 = j0, j2 = j1, j3 = j2, j4 = j3, j5 = j4, j6 = j5, j7 = j6, j8 = j7, j9 = j8;
}
// src: GUESS (confidence: low)
__forceinline void UseManyNumbers_0041b340(int i)
{
    UseNumbers_0041b340(i);
    UseNumbers_0041b340(i);
    UseNumbers_0041b340(i);
    UseNumbers_0041b340(i);
    UseNumbers_0041b340(i);
}

// src: LIB (LZMA SDK)
typedef unsigned char Byte;
// src: LIB (LZMA SDK)
typedef unsigned short UInt16;
// src: LIB (LZMA SDK)
typedef unsigned int UInt32;
// src: LIB (LZMA SDK)
typedef unsigned __int64 UInt64;

// src: LIB (LZMA SDK)
enum { SZ_OK = 0, SZ_ERROR_DATA = 1, SZ_ERROR_MEM = 2, SZ_ERROR_CRC = 3, SZ_ERROR_UNSUPPORTED = 4,
    SZ_ERROR_PARAM = 5, SZ_ERROR_INPUT_EOF = 6, SZ_ERROR_ARCHIVE = 16, SZ_ERROR_NO_ARCHIVE = 17 };

// src: LIB (LZMA SDK)
struct ISzAlloc
{
    void* (*Alloc)(void* pvSelf, unsigned int uiSize);
    void (*Free)(void* pvSelf, void* pvBlock);
};

// src: LIB (LZMA SDK)
struct ILookInStream
{
    int (*Look)(void* pvSelf, const void** ppvBuffer, unsigned int* puiSize);
    int (*Skip)(void* pvSelf, unsigned int uiOffset);
    int (*Read)(void* pvSelf, void* pvBuffer, unsigned int* puiSize);
    int (*Seek)(void* pvSelf, __int64* piPos, int iOrigin);
};

// src: LIB (LZMA SDK)
struct CBuf
{
    Byte* data;
    unsigned int size;
};

// src: LIB (LZMA SDK)
struct CSzCoderInfo
{
    UInt32 NumInStreams;
    UInt32 NumOutStreams;
    UInt64 MethodID;
    CBuf Props;  // +0x10
};

// src: LIB (LZMA SDK)
struct CSzBindPair
{
    UInt32 InIndex;
    UInt32 OutIndex;
};

// src: LIB (LZMA SDK)
struct CSzFolder
{
    CSzCoderInfo* Coders;
    CSzBindPair* BindPairs;
    UInt32* PackStreams;
    UInt64* UnpackSizes;
    UInt32 NumCoders;         // +0x10
    UInt32 NumBindPairs;      // +0x14
    UInt32 NumPackStreams;    // +0x18
    int UnpackCRCDefined;     // +0x1c
    UInt32 UnpackCRC;         // +0x20
    UInt32 NumUnpackStreams;  // +0x24
};

// src: LIB (LZMA SDK)
struct CLzmaProps
{
    unsigned int lc;
    unsigned int lp;
    unsigned int pb;
    UInt32 dicSize;
};

// src: LIB (LZMA SDK)
struct CLzmaDec
{
    CLzmaProps prop;
    UInt16* probs;               // +0x10
    Byte* dic;                   // +0x14
    const Byte* buf;             // +0x18
    UInt32 range;                // +0x1c
    UInt32 code;                 // +0x20
    unsigned int dicPos;         // +0x24
    unsigned int dicBufSize;     // +0x28
    UInt32 processedPos;         // +0x2c
    UInt32 checkDicSize;         // +0x30
    unsigned int state;          // +0x34
    UInt32 reps[4];              // +0x38
    unsigned int remainLen;      // +0x48
    int needFlush;               // +0x4c
    int needInitState;           // +0x50
    UInt32 numProbs;             // +0x54
    unsigned int tempBufSize;    // +0x58
    Byte tempBuf[20];            // +0x5c
};

// src: LIB (LZMA SDK)
struct CLzma2Dec
{
    CLzmaDec decoder;
    UInt32 packSize;    // +0x70
    UInt32 unpackSize;  // +0x74
    int state;          // +0x78
    Byte control;       // +0x7c
    int needInitDic;    // +0x80
    int needInitState;  // +0x84
    int needInitProp;   // +0x88
};

// src: LIB (LZMA SDK)
enum ELzmaFinishMode { LZMA_FINISH_ANY, LZMA_FINISH_END };

// src: LIB (LZMA SDK)
enum ELzmaStatus
{
    LZMA_STATUS_NOT_SPECIFIED,
    LZMA_STATUS_FINISHED_WITH_MARK,
    LZMA_STATUS_NOT_FINISHED,
    LZMA_STATUS_NEEDS_MORE_INPUT,
    LZMA_STATUS_MAYBE_FINISHED_WITHOUT_MARK
};

// Offsets of the probability tables inside probs.
// src: GUESS (confidence: medium)
enum
{
    PROB_MATCH = 0,
    PROB_REP = 192,
    PROB_REP_G0 = 204,
    PROB_REP_G1 = 216,
    PROB_REP_G2 = 228,
    PROB_REP0_LONG = 240,
    PROB_POS_SLOT = 432,
    PROB_SPEC_POS = 688,
    PROB_ALIGN = 802,
    PROB_LENGTH = 818,
    PROB_REP_LENGTH = 1332,
    PROB_LITERAL = 1846
};

// Offsets inside a length table: two choice bits, then the three trees.
// src: GUESS (confidence: medium)
enum
{
    LENGTH_CHOICE = 0,
    LENGTH_CHOICE2 = 1,
    LENGTH_LOW = 2,
    LENGTH_MID = 130,
    LENGTH_HIGH = 258
};

// The range coder's steps.
#define RC_NORMALIZE() if (uiRange < 0x1000000) { uiRange <<= 8; uiCode = (uiCode << 8) | (*pucIn++); }
#define RC_IF_ZERO(p) uiProb = *(p); RC_NORMALIZE(); uiBound = (uiRange >> 11) * uiProb; if (uiCode < uiBound)
#define RC_ZERO(p) uiRange = uiBound; *(p) = (UInt16)(uiProb + ((0x800 - uiProb) >> 5));
#define RC_ONE(p) uiRange -= uiBound; uiCode -= uiBound; *(p) = (UInt16)(uiProb - (uiProb >> 5));
#define RC_BIT(p, i, onZero, onOne) \
    RC_IF_ZERO(p) { RC_ZERO(p); i = (i + i); onZero; } else { RC_ONE(p); i = (i + i) + 1; onOne; }
#define RC_TREE_BIT(p, i) RC_BIT((p) + (i), i, ;, ;)

// The same steps for the trial run, which changes no probabilities and stops at the input's end.
#define TRY_NORMALIZE() \
    if (uiRange < 0x1000000) \
    { \
        if (pucIn >= pucInLimit) \
            return TRY_ERROR; \
        uiRange <<= 8; \
        uiCode = (uiCode << 8) | (*pucIn++); \
    }
#define TRY_IF_ZERO(p) uiProb = *(p); TRY_NORMALIZE(); uiBound = (uiRange >> 11) * uiProb; if (uiCode < uiBound)
#define TRY_ZERO() uiRange = uiBound;
#define TRY_ONE() uiRange -= uiBound; uiCode -= uiBound;
#define TRY_BIT(p, i, onZero, onOne) \
    TRY_IF_ZERO(p) { TRY_ZERO(); i = (i + i); onZero; } else { TRY_ONE(); i = (i + i) + 1; onOne; }
#define TRY_TREE(p, size, i) \
    { i = 1; do { TRY_BIT((p) + (i), i, ;, ;) } while (i < (size)); i -= (size); }

// What the next symbol would be.
// src: GUESS (confidence: medium)
enum ETrySymbol { TRY_ERROR, TRY_LITERAL, TRY_MATCH, TRY_REP };

// src: LIB (LZMA SDK) [0x0041ea00]
static inline int __fastcall LzmaDec_DecodeReal(CLzmaDec* p, unsigned int uiLimit, const Byte* pucInLimit)
{
    UInt16* pusProbs = p->probs;
    unsigned int uiState = p->state;
    UInt32 uiRep0 = p->reps[0], uiRep1 = p->reps[1], uiRep2 = p->reps[2], uiRep3 = p->reps[3];
    unsigned int uiPosMask = ((unsigned int)1 << (p->prop.pb)) - 1;
    unsigned int uiLitMask = ((unsigned int)1 << (p->prop.lp)) - 1;
    unsigned int uiLitBits = p->prop.lc;
    Byte* pucDic = p->dic;
    unsigned int uiDicSize = p->dicBufSize;
    unsigned int uiDicPos = p->dicPos;
    UInt32 uiDone = p->processedPos;
    UInt32 uiCheck = p->checkDicSize;
    unsigned int uiLen = 0;
    const Byte* pucIn = p->buf;
    UInt32 uiRange = p->range;
    UInt32 uiCode = p->code;

    do
    {
        UInt16* pusProb;
        UInt32 uiBound;
        unsigned int uiProb;
        unsigned int uiPosState = uiDone & uiPosMask;

        pusProb = pusProbs + PROB_MATCH + (uiState << 4) + uiPosState;
        RC_IF_ZERO(pusProb)
        {
            unsigned int uiSymbol;
            RC_ZERO(pusProb);
            pusProb = pusProbs + PROB_LITERAL;
            if (uiCheck != 0 || uiDone != 0)
                pusProb += (768 * (((uiDone & uiLitMask) << uiLitBits) +
                    (pucDic[(uiDicPos == 0 ? uiDicSize : uiDicPos) - 1] >> (8 - uiLitBits))));

            if (uiState < 7)
            {
                uiState -= (uiState < 4) ? uiState : 3;
                uiSymbol = 1;
                do { RC_BIT(pusProb + uiSymbol, uiSymbol, ;, ;) } while (uiSymbol < 0x100);
            }
            else
            {
                unsigned int uiMatch = p->dic[(uiDicPos - uiRep0) + ((uiDicPos < uiRep0) ? uiDicSize : 0)];
                unsigned int uiOffset = 0x100;
                uiState -= (uiState < 10) ? 3 : 6;
                uiSymbol = 1;
                do
                {
                    unsigned int uiBit;
                    UInt16* pusLit;
                    uiMatch <<= 1;
                    uiBit = (uiMatch & uiOffset);
                    pusLit = pusProb + uiOffset + uiBit + uiSymbol;
                    RC_BIT(pusLit, uiSymbol, uiOffset &= ~uiBit, uiOffset &= uiBit)
                } while (uiSymbol < 0x100);
            }
            pucDic[uiDicPos++] = (Byte)uiSymbol;
            uiDone++;
            continue;
        }
        else
        {
            RC_ONE(pusProb);
            pusProb = pusProbs + PROB_REP + uiState;
            RC_IF_ZERO(pusProb)
            {
                RC_ZERO(pusProb);
                uiState += 12;
                pusProb = pusProbs + PROB_LENGTH;
            }
            else
            {
                RC_ONE(pusProb);
                if (uiCheck == 0 && uiDone == 0)
                    return 1;
                pusProb = pusProbs + PROB_REP_G0 + uiState;
                RC_IF_ZERO(pusProb)
                {
                    RC_ZERO(pusProb);
                    pusProb = pusProbs + PROB_REP0_LONG + (uiState << 4) + uiPosState;
                    RC_IF_ZERO(pusProb)
                    {
                        RC_ZERO(pusProb);
                        pucDic[uiDicPos] = pucDic[(uiDicPos - uiRep0) + ((uiDicPos < uiRep0) ? uiDicSize : 0)];
                        uiDicPos++;
                        uiDone++;
                        uiState = uiState < 7 ? 9 : 11;
                        continue;
                    }
                    RC_ONE(pusProb);
                }
                else
                {
                    UInt32 uiDistance;
                    RC_ONE(pusProb);
                    pusProb = pusProbs + PROB_REP_G1 + uiState;
                    RC_IF_ZERO(pusProb)
                    {
                        RC_ZERO(pusProb);
                        uiDistance = uiRep1;
                    }
                    else
                    {
                        RC_ONE(pusProb);
                        pusProb = pusProbs + PROB_REP_G2 + uiState;
                        RC_IF_ZERO(pusProb)
                        {
                            RC_ZERO(pusProb);
                            uiDistance = uiRep2;
                        }
                        else
                        {
                            RC_ONE(pusProb);
                            uiDistance = uiRep3;
                            uiRep3 = uiRep2;
                        }
                        uiRep2 = uiRep1;
                    }
                    uiRep1 = uiRep0;
                    uiRep0 = uiDistance;
                }
                uiState = uiState < 7 ? 8 : 11;
                pusProb = pusProbs + PROB_REP_LENGTH;
            }

            {
                unsigned int uiSymbols, uiOffset;
                UInt16* pusLen = pusProb + LENGTH_CHOICE;
                RC_IF_ZERO(pusLen)
                {
                    RC_ZERO(pusLen);
                    pusLen = pusProb + LENGTH_LOW + (uiPosState << 3);
                    uiOffset = 0;
                    uiSymbols = 8;
                }
                else
                {
                    RC_ONE(pusLen);
                    pusLen = pusProb + LENGTH_CHOICE2;
                    RC_IF_ZERO(pusLen)
                    {
                        RC_ZERO(pusLen);
                        pusLen = pusProb + LENGTH_MID + (uiPosState << 3);
                        uiOffset = 8;
                        uiSymbols = 8;
                    }
                    else
                    {
                        RC_ONE(pusLen);
                        pusLen = pusProb + LENGTH_HIGH;
                        uiOffset = 16;
                        uiSymbols = 256;
                    }
                }
                uiLen = 1;
                do { RC_TREE_BIT(pusLen, uiLen); } while (uiLen < uiSymbols);
                uiLen -= uiSymbols;
                uiLen += uiOffset;
            }

            if (uiState >= 12)
            {
                UInt32 uiDistance;
                pusProb = pusProbs + PROB_POS_SLOT + ((uiLen < 4 ? uiLen : 3) << 6);
                {
                    uiDistance = 1;
                    RC_TREE_BIT(pusProb, uiDistance);
                    RC_TREE_BIT(pusProb, uiDistance);
                    RC_TREE_BIT(pusProb, uiDistance);
                    RC_TREE_BIT(pusProb, uiDistance);
                    RC_TREE_BIT(pusProb, uiDistance);
                    RC_TREE_BIT(pusProb, uiDistance);
                    uiDistance -= 0x40;
                }
                if (uiDistance >= 4)
                {
                    unsigned int uiSlot = (unsigned int)uiDistance;
                    int iDirect = (int)(((uiDistance >> 1) - 1));
                    uiDistance = (2 | (uiDistance & 1));
                    if (uiSlot < 14)
                    {
                        uiDistance <<= iDirect;
                        pusProb = pusProbs + PROB_SPEC_POS + uiDistance - uiSlot - 1;
                        {
                            UInt32 uiMask = 1;
                            unsigned int uiNode = 1;
                            do
                            {
                                RC_BIT(pusProb + uiNode, uiNode, ;, uiDistance |= uiMask);
                                uiMask <<= 1;
                            } while (--iDirect != 0);
                        }
                    }
                    else
                    {
                        iDirect -= 4;
                        do
                        {
                            RC_NORMALIZE()
                            uiRange >>= 1;
                            {
                                UInt32 uiSign;
                                uiCode -= uiRange;
                                uiSign = (0 - ((UInt32)uiCode >> 31));
                                uiDistance = (uiDistance << 1) + (uiSign + 1);
                                uiCode += uiRange & uiSign;
                            }
                        } while (--iDirect != 0);
                        pusProb = pusProbs + PROB_ALIGN;
                        uiDistance <<= 4;
                        {
                            unsigned int uiNode = 1;
                            RC_BIT(pusProb + uiNode, uiNode, ;, uiDistance |= 1);
                            RC_BIT(pusProb + uiNode, uiNode, ;, uiDistance |= 2);
                            RC_BIT(pusProb + uiNode, uiNode, ;, uiDistance |= 4);
                            RC_BIT(pusProb + uiNode, uiNode, ;, uiDistance |= 8);
                        }
                        if (uiDistance == (UInt32)0xFFFFFFFF)
                        {
                            uiLen += 274;
                            uiState -= 12;
                            break;
                        }
                    }
                }
                uiRep3 = uiRep2;
                uiRep2 = uiRep1;
                uiRep1 = uiRep0;
                uiRep0 = uiDistance + 1;
                if (uiCheck == 0)
                {
                    if (uiDistance >= uiDone)
                        return 1;
                }
                else if (uiDistance >= uiCheck)
                    return 1;
                uiState = (uiState < 19) ? 7 : 10;
            }

            uiLen += 2;
            if (uiLimit == uiDicPos)
                return 1;
            {
                unsigned int uiRest = uiLimit - uiDicPos;
                unsigned int uiCopy = ((uiRest < uiLen) ? (unsigned int)uiRest : uiLen);
                unsigned int uiPos = (uiDicPos - uiRep0) + ((uiDicPos < uiRep0) ? uiDicSize : 0);

                uiDone += uiCopy;
                uiLen -= uiCopy;
                if (uiPos + uiCopy <= uiDicSize)
                {
                    Byte* pucOut = pucDic + uiDicPos;
                    int iSource = (int)uiPos - (int)uiDicPos;
                    const Byte* pucEnd = pucOut + uiCopy;
                    uiDicPos += uiCopy;
                    do
                        *(pucOut) = (Byte)*(pucOut + iSource);
                    while (++pucOut != pucEnd);
                }
                else
                {
                    do
                    {
                        pucDic[uiDicPos++] = pucDic[uiPos];
                        if (++uiPos == uiDicSize)
                            uiPos = 0;
                    } while (--uiCopy != 0);
                }
            }
        }
    } while (uiDicPos < uiLimit && pucIn < pucInLimit);

    RC_NORMALIZE();
    p->buf = pucIn;
    p->range = uiRange;
    p->code = uiCode;
    p->remainLen = uiLen;
    p->dicPos = uiDicPos;
    p->processedPos = uiDone;
    p->reps[0] = uiRep0;
    p->reps[1] = uiRep1;
    p->reps[2] = uiRep2;
    p->reps[3] = uiRep3;
    p->state = uiState;
    return 0;
}

// Copies what is left of a match that did not fit into the last output range.
// src: LIB (LZMA SDK) [0x0041f5f0]
static inline void __fastcall LzmaDec_WriteRem(CLzmaDec* p, unsigned int uiLimit)
{
    if (p->remainLen != 0 && p->remainLen < 274)
    {
        Byte* pucDic = p->dic;
        unsigned int uiDicPos = p->dicPos;
        unsigned int uiDicSize = p->dicBufSize;
        unsigned int uiLen = p->remainLen;
        UInt32 uiRep0 = p->reps[0];
        if (uiLimit - uiDicPos < uiLen)
            uiLen = (unsigned int)(uiLimit - uiDicPos);
        if (p->checkDicSize == 0 && p->prop.dicSize - p->processedPos <= uiLen)
            p->checkDicSize = p->prop.dicSize;
        p->processedPos += uiLen;
        p->remainLen -= uiLen;
        while (uiLen != 0)
        {
            uiLen--;
            pucDic[uiDicPos] = pucDic[(uiDicPos - uiRep0) + ((uiDicPos < uiRep0) ? uiDicSize : 0)];
            uiDicPos++;
        }
        p->dicPos = uiDicPos;
    }
}

// Decodes up to the limit, stopping first where the whole dictionary becomes valid.
// src: LIB (LZMA SDK) [0x0041f670]
static inline int __fastcall LzmaDec_DecodeReal2(CLzmaDec* p, unsigned int uiLimit, const Byte* pucInLimit)
{
    do
    {
        unsigned int uiPartLimit = uiLimit;
        if (p->checkDicSize == 0)
        {
            UInt32 uiRest = p->prop.dicSize - p->processedPos;
            if (uiLimit - p->dicPos > uiRest)
                uiPartLimit = p->dicPos + uiRest;
        }
        {
            int iResult = LzmaDec_DecodeReal(p, uiPartLimit, pucInLimit);
            if (iResult != 0)
                return iResult;
        }
        if (p->processedPos >= p->prop.dicSize)
            p->checkDicSize = p->prop.dicSize;
        LzmaDec_WriteRem(p, uiLimit);
    } while (p->dicPos < uiLimit && p->buf < pucInLimit && p->remainLen < 274);

    if (p->remainLen > 274)
        p->remainLen = 274;
    return 0;
}

// Reads one symbol without keeping it, to learn whether the input holds all of it.
// src: LIB (LZMA SDK) [0x0041f6e0]
static inline ETrySymbol LzmaDec_TryDummy(const CLzmaDec* p, const Byte* pucIn, unsigned int uiInSize)
{
    UInt32 uiRange = p->range;
    UInt32 uiCode = p->code;
    const Byte* pucInLimit = pucIn + uiInSize;
    UInt16* pusProbs = p->probs;
    unsigned int uiState = p->state;
    ETrySymbol eResult;

    {
        UInt16* pusProb;
        UInt32 uiBound;
        unsigned int uiProb;
        unsigned int uiPosState = (p->processedPos) & ((1 << p->prop.pb) - 1);

        pusProb = pusProbs + PROB_MATCH + (uiState << 4) + uiPosState;
        TRY_IF_ZERO(pusProb)
        {
            TRY_ZERO()
            pusProb = pusProbs + PROB_LITERAL;
            if (p->checkDicSize != 0 || p->processedPos != 0)
                pusProb += (768 * ((((p->processedPos) & ((1 << (p->prop.lp)) - 1)) << p->prop.lc) +
                    (p->dic[(p->dicPos == 0 ? p->dicBufSize : p->dicPos) - 1] >> (8 - p->prop.lc))));

            if (uiState < 7)
            {
                unsigned int uiSymbol = 1;
                do { TRY_BIT(pusProb + uiSymbol, uiSymbol, ;, ;) } while (uiSymbol < 0x100);
            }
            else
            {
                unsigned int uiMatch = p->dic[p->dicPos - p->reps[0] +
                    ((p->dicPos < p->reps[0]) ? p->dicBufSize : 0)];
                unsigned int uiOffset = 0x100;
                unsigned int uiSymbol = 1;
                do
                {
                    unsigned int uiBit;
                    UInt16* pusLit;
                    uiMatch <<= 1;
                    uiBit = (uiMatch & uiOffset);
                    pusLit = pusProb + uiOffset + uiBit + uiSymbol;
                    TRY_BIT(pusLit, uiSymbol, uiOffset &= ~uiBit, uiOffset &= uiBit)
                } while (uiSymbol < 0x100);
            }
            eResult = TRY_LITERAL;
        }
        else
        {
            unsigned int uiLen;
            TRY_ONE();

            pusProb = pusProbs + PROB_REP + uiState;
            TRY_IF_ZERO(pusProb)
            {
                TRY_ZERO();
                uiState = 0;
                pusProb = pusProbs + PROB_LENGTH;
                eResult = TRY_MATCH;
            }
            else
            {
                TRY_ONE();
                eResult = TRY_REP;
                pusProb = pusProbs + PROB_REP_G0 + uiState;
                TRY_IF_ZERO(pusProb)
                {
                    TRY_ZERO();
                    pusProb = pusProbs + PROB_REP0_LONG + (uiState << 4) + uiPosState;
                    TRY_IF_ZERO(pusProb)
                    {
                        TRY_ZERO();
                        TRY_NORMALIZE();
                        return TRY_REP;
                    }
                    else
                    {
                        TRY_ONE();
                    }
                }
                else
                {
                    TRY_ONE();
                    pusProb = pusProbs + PROB_REP_G1 + uiState;
                    TRY_IF_ZERO(pusProb)
                    {
                        TRY_ZERO();
                    }
                    else
                    {
                        TRY_ONE();
                        pusProb = pusProbs + PROB_REP_G2 + uiState;
                        TRY_IF_ZERO(pusProb)
                        {
                            TRY_ZERO();
                        }
                        else
                        {
                            TRY_ONE();
                        }
                    }
                }
                uiState = 12;
                pusProb = pusProbs + PROB_REP_LENGTH;
            }
            {
                unsigned int uiSymbols, uiOffset;
                UInt16* pusLen = pusProb + LENGTH_CHOICE;
                TRY_IF_ZERO(pusLen)
                {
                    TRY_ZERO();
                    pusLen = pusProb + LENGTH_LOW + (uiPosState << 3);
                    uiOffset = 0;
                    uiSymbols = 8;
                }
                else
                {
                    TRY_ONE();
                    pusLen = pusProb + LENGTH_CHOICE2;
                    TRY_IF_ZERO(pusLen)
                    {
                        TRY_ZERO();
                        pusLen = pusProb + LENGTH_MID + (uiPosState << 3);
                        uiOffset = 8;
                        uiSymbols = 8;
                    }
                    else
                    {
                        TRY_ONE();
                        pusLen = pusProb + LENGTH_HIGH;
                        uiOffset = 16;
                        uiSymbols = 256;
                    }
                }
                TRY_TREE(pusLen, uiSymbols, uiLen);
                uiLen += uiOffset;
            }

            if (uiState < 4)
            {
                unsigned int uiSlot;
                pusProb = pusProbs + PROB_POS_SLOT + ((uiLen < 4 ? uiLen : 3) << 6);
                TRY_TREE(pusProb, 64, uiSlot);
                if (uiSlot >= 4)
                {
                    int iDirect = ((uiSlot >> 1) - 1);

                    if (uiSlot < 14)
                    {
                        pusProb = pusProbs + PROB_SPEC_POS + ((2 | (uiSlot & 1)) << iDirect) - uiSlot - 1;
                    }
                    else
                    {
                        iDirect -= 4;
                        do
                        {
                            TRY_NORMALIZE()
                            uiRange >>= 1;
                            uiCode -= uiRange & (((uiCode - uiRange) >> 31) - 1);
                        } while (--iDirect != 0);
                        pusProb = pusProbs + PROB_ALIGN;
                        iDirect = 4;
                    }
                    {
                        unsigned int uiNode = 1;
                        do
                        {
                            TRY_BIT(pusProb + uiNode, uiNode, ;, ;)
                        } while (--iDirect != 0);
                    }
                }
            }
        }
    }
    TRY_NORMALIZE();
    return eResult;
}

// src: LIB (LZMA SDK)
static __forceinline void LzmaDec_InitRc(CLzmaDec* p, const Byte* pucData)
{
    p->code = ((UInt32)pucData[1] << 24) | ((UInt32)pucData[2] << 16) | ((UInt32)pucData[3] << 8) |
        ((UInt32)pucData[4]);
    p->range = 0xFFFFFFFF;
    p->needFlush = 0;
}

// src: LIB (LZMA SDK)
static __forceinline void LzmaDec_InitDicAndState(CLzmaDec* p, int bInitDic, int bInitState)
{
    p->needFlush = 1;
    p->remainLen = 0;
    p->tempBufSize = 0;

    if (bInitDic)
    {
        p->processedPos = 0;
        p->checkDicSize = 0;
        p->needInitState = 1;
    }
    if (bInitState)
        p->needInitState = 1;
}

// src: LIB (LZMA SDK)
static __forceinline void LzmaDec_Init(CLzmaDec* p)
{
    p->dicPos = 0;
    LzmaDec_InitDicAndState(p, 1, 1);
}

// src: LIB (LZMA SDK)
static __forceinline void LzmaDec_InitStateReal(CLzmaDec* p)
{
    UInt32 uiCount = PROB_LITERAL + ((UInt32)768 << (p->prop.lc + p->prop.lp));
    UInt32 i;
    UInt16* pusProbs = p->probs;
    for (i = 0; i < uiCount; i++)
        pusProbs[i] = 0x400;
    p->reps[0] = p->reps[1] = p->reps[2] = p->reps[3] = 1;
    p->state = 0;
    p->needInitState = 0;
}

// Decodes from the input into the dictionary until the output limit or the end of the input.
// src: LIB (LZMA SDK) [0x0041fcd0]
static inline int LzmaDec_DecodeToDic(CLzmaDec* p, unsigned int uiLimit, const Byte* pucIn, unsigned int* puiInSize,
    ELzmaFinishMode eFinish, ELzmaStatus* peStatus)
{
    unsigned int uiInSize = *puiInSize;
    (*puiInSize) = 0;
    LzmaDec_WriteRem(p, uiLimit);

    *peStatus = LZMA_STATUS_NOT_SPECIFIED;

    while (p->remainLen != 274)
    {
        int bCheckEnd;

        if (p->needFlush != 0)
        {
            for (; uiInSize > 0 && p->tempBufSize < 5; (*puiInSize)++, uiInSize--)
                p->tempBuf[p->tempBufSize++] = *pucIn++;
            if (p->tempBufSize < 5)
            {
                *peStatus = LZMA_STATUS_NEEDS_MORE_INPUT;
                return SZ_OK;
            }
            if (p->tempBuf[0] != 0)
                return SZ_ERROR_DATA;

            LzmaDec_InitRc(p, p->tempBuf);
            p->tempBufSize = 0;
        }

        bCheckEnd = 0;
        if (p->dicPos >= uiLimit)
        {
            if (p->remainLen == 0 && p->code == 0)
            {
                *peStatus = LZMA_STATUS_MAYBE_FINISHED_WITHOUT_MARK;
                return SZ_OK;
            }
            if (eFinish == LZMA_FINISH_ANY)
            {
                *peStatus = LZMA_STATUS_NOT_FINISHED;
                return SZ_OK;
            }
            if (p->remainLen != 0)
            {
                *peStatus = LZMA_STATUS_NOT_FINISHED;
                return SZ_ERROR_DATA;
            }
            bCheckEnd = 1;
        }

        if (p->needInitState)
            LzmaDec_InitStateReal(p);

        if (p->tempBufSize == 0)
        {
            unsigned int uiUsed;
            const Byte* pucInLimit;
            if (uiInSize < 20 || bCheckEnd)
            {
                int iSymbol = LzmaDec_TryDummy(p, pucIn, uiInSize);
                if (iSymbol == TRY_ERROR)
                {
                    memcpy(p->tempBuf, pucIn, uiInSize);
                    p->tempBufSize = (unsigned int)uiInSize;
                    (*puiInSize) += uiInSize;
                    *peStatus = LZMA_STATUS_NEEDS_MORE_INPUT;
                    return SZ_OK;
                }
                if (bCheckEnd && iSymbol != TRY_MATCH)
                {
                    *peStatus = LZMA_STATUS_NOT_FINISHED;
                    return SZ_ERROR_DATA;
                }
                pucInLimit = pucIn;
            }
            else
                pucInLimit = pucIn + uiInSize - 20;
            p->buf = pucIn;
            if (LzmaDec_DecodeReal2(p, uiLimit, pucInLimit) != 0)
                return SZ_ERROR_DATA;
            uiUsed = (unsigned int)(p->buf - pucIn);
            (*puiInSize) += uiUsed;
            pucIn += uiUsed;
            uiInSize -= uiUsed;
        }
        else
        {
            unsigned int uiHeld = p->tempBufSize, uiAhead = 0;
            while (uiHeld < 20 && uiAhead < uiInSize)
                p->tempBuf[uiHeld++] = pucIn[uiAhead++];
            p->tempBufSize = uiHeld;
            if (uiHeld < 20 || bCheckEnd)
            {
                int iSymbol = LzmaDec_TryDummy(p, p->tempBuf, uiHeld);
                if (iSymbol == TRY_ERROR)
                {
                    (*puiInSize) += uiAhead;
                    *peStatus = LZMA_STATUS_NEEDS_MORE_INPUT;
                    return SZ_OK;
                }
                if (bCheckEnd && iSymbol != TRY_MATCH)
                {
                    *peStatus = LZMA_STATUS_NOT_FINISHED;
                    return SZ_ERROR_DATA;
                }
            }
            p->buf = p->tempBuf;
            if (LzmaDec_DecodeReal2(p, uiLimit, p->buf) != 0)
                return SZ_ERROR_DATA;
            uiAhead -= (uiHeld - (unsigned int)(p->buf - p->tempBuf));
            (*puiInSize) += uiAhead;
            pucIn += uiAhead;
            uiInSize -= uiAhead;
            p->tempBufSize = 0;
        }
    }
    if (p->code == 0)
        *peStatus = LZMA_STATUS_FINISHED_WITH_MARK;
    return (p->code == 0) ? SZ_OK : SZ_ERROR_DATA;
}

// src: LIB (LZMA SDK)
static __forceinline void LzmaDec_FreeProbs(CLzmaDec* p, ISzAlloc* pkAlloc)
{
    pkAlloc->Free(pkAlloc, p->probs);
    p->probs = 0;
}

// Unpacks the five property bytes: the three bit counts in one byte, then the dictionary size.
// src: LIB (LZMA SDK)
static __forceinline int LzmaProps_Unpack(CLzmaProps* p, const Byte* pucData)
{
    UInt32 uiDicSize;
    Byte d;

    uiDicSize = pucData[1] | ((UInt32)pucData[2] << 8) | ((UInt32)pucData[3] << 16) | ((UInt32)pucData[4] << 24);

    if (uiDicSize < (1 << 12))
        uiDicSize = (1 << 12);
    p->dicSize = uiDicSize;

    d = pucData[0];
    if (d >= (9 * 5 * 5))
        return SZ_ERROR_UNSUPPORTED;

    p->lc = d % 9;
    d /= 9;
    p->pb = d / 5;
    p->lp = d % 5;

    return SZ_OK;
}

// src: LIB (LZMA SDK) [0x0041ffc0]
static __declspec(noinline) int LzmaProps_DecodeBytes(CLzmaProps* p, const Byte* pucData)
{
    return LzmaProps_Unpack(p, pucData);
}

// src: LIB (LZMA SDK)
static __forceinline int LzmaProps_Decode(CLzmaProps* p, const Byte* pucData, unsigned int uiSize)
{
    if (uiSize < 5)
        return SZ_ERROR_UNSUPPORTED;
    return LzmaProps_DecodeBytes(p, pucData);
}

// src: LIB (LZMA SDK) [0x00420020]
static inline int LzmaDec_AllocateProbs2(CLzmaDec* p, const CLzmaProps* pkNew, ISzAlloc* pkAlloc)
{
    UInt32 uiCount = PROB_LITERAL + ((UInt32)768 << (pkNew->lc + pkNew->lp));
    if (p->probs == 0 || uiCount != p->numProbs)
    {
        LzmaDec_FreeProbs(p, pkAlloc);
        p->probs = (UInt16*)pkAlloc->Alloc(pkAlloc, uiCount * sizeof(UInt16));
        p->numProbs = uiCount;
        if (p->probs == 0)
            return SZ_ERROR_MEM;
    }
    return SZ_OK;
}

// src: LIB (LZMA SDK)
static __forceinline int LzmaDec_AllocateProbs(CLzmaDec* p, const Byte* pucProps, unsigned int uiSize, ISzAlloc* pkAlloc)
{
    CLzmaProps kNew;
    int iResult = LzmaProps_Decode(&kNew, pucProps, uiSize);
    if (iResult != 0)
        return iResult;
    iResult = LzmaDec_AllocateProbs2(p, &kNew, pkAlloc);
    if (iResult != 0)
        return iResult;
    p->prop = kNew;
    return SZ_OK;
}

// src: LIB (LZMA SDK)
static __forceinline int Lzma2Dec_GetOldProps(Byte ucProp, Byte* pucProps)
{
    UInt32 uiDicSize;
    if (ucProp > 40)
        return SZ_ERROR_UNSUPPORTED;
    uiDicSize = (ucProp == 40) ? 0xFFFFFFFF : (((UInt32)2 | ((ucProp) & 1)) << ((ucProp) / 2 + 11));
    pucProps[0] = (Byte)4;
    pucProps[1] = (Byte)(uiDicSize);
    pucProps[2] = (Byte)(uiDicSize >> 8);
    pucProps[3] = (Byte)(uiDicSize >> 16);
    pucProps[4] = (Byte)(uiDicSize >> 24);
    return SZ_OK;
}

// src: LIB (LZMA SDK) [0x0041e1a0]
static inline int Lzma2Dec_AllocateProbs(CLzma2Dec* p, Byte ucProp, ISzAlloc* pkAlloc)
{
    Byte aucProps[5];
    int iResult = Lzma2Dec_GetOldProps(ucProp, aucProps);
    if (iResult != 0)
        return iResult;
    {
        CLzmaProps kNew;
        iResult = LzmaProps_Unpack(&kNew, aucProps);
        if (iResult != 0)
            return iResult;
        iResult = LzmaDec_AllocateProbs2(&p->decoder, &kNew, pkAlloc);
        if (iResult != 0)
            return iResult;
        p->decoder.prop = kNew;
    }
    return SZ_OK;
}

// src: LIB (LZMA SDK)
static __forceinline void Lzma2Dec_Init(CLzma2Dec* p)
{
    p->state = 0;
    p->needInitDic = 1;
    p->needInitState = 1;
    p->needInitProp = 1;
    LzmaDec_Init(&p->decoder);
}

// src: LIB (LZMA SDK)
enum ELzma2State
{
    LZMA2_STATE_CONTROL,
    LZMA2_STATE_UNPACK0,
    LZMA2_STATE_UNPACK1,
    LZMA2_STATE_PACK0,
    LZMA2_STATE_PACK1,
    LZMA2_STATE_PROP,
    LZMA2_STATE_DATA,
    LZMA2_STATE_DATA_CONT,
    LZMA2_STATE_FINISHED,
    LZMA2_STATE_ERROR
};

// Takes one byte of a chunk header and returns the state for the next one.
// src: LIB (LZMA SDK) [0x0041e260]
static inline ELzma2State Lzma2Dec_UpdateState(CLzma2Dec* p, Byte b)
{
    switch (p->state)
    {
    case LZMA2_STATE_CONTROL:
        p->control = b;
        if (p->control == 0)
            return LZMA2_STATE_FINISHED;
        if ((p->control & (1 << 7)) == 0)
        {
            if ((p->control & 0x7F) > 2)
                return LZMA2_STATE_ERROR;
            p->unpackSize = 0;
        }
        else
            p->unpackSize = (UInt32)(p->control & 0x1F) << 16;
        return LZMA2_STATE_UNPACK0;

    case LZMA2_STATE_UNPACK0:
        p->unpackSize |= (UInt32)b << 8;
        return LZMA2_STATE_UNPACK1;

    case LZMA2_STATE_UNPACK1:
        p->unpackSize |= (UInt32)b;
        p->unpackSize++;
        return ((p->control & (1 << 7)) == 0) ? LZMA2_STATE_DATA : LZMA2_STATE_PACK0;

    case LZMA2_STATE_PACK0:
        p->packSize = (UInt32)b << 8;
        return LZMA2_STATE_PACK1;

    case LZMA2_STATE_PACK1:
        p->packSize |= (UInt32)b;
        p->packSize++;
        return ((p->control >> 5) & 3) >= 2 ? LZMA2_STATE_PROP :
            (p->needInitProp ? LZMA2_STATE_ERROR : LZMA2_STATE_DATA);

    case LZMA2_STATE_PROP:
    {
        int lc, lp;
        if (b >= (9 * 5 * 5))
            return LZMA2_STATE_ERROR;
        lc = b % 9;
        b /= 9;
        p->decoder.prop.pb = b / 5;
        lp = b % 5;
        if (lc + lp > 4)
            return LZMA2_STATE_ERROR;
        p->decoder.prop.lc = lc;
        p->decoder.prop.lp = lp;
        p->needInitProp = 0;
        return LZMA2_STATE_DATA;
    }
    }
    return LZMA2_STATE_ERROR;
}

// src: LIB (LZMA SDK)
static __forceinline void LzmaDec_UpdateWithUncompressed(CLzmaDec* p, const Byte* pucIn, unsigned int uiSize)
{
    memcpy(p->dic + p->dicPos, pucIn, uiSize);
    p->dicPos += uiSize;
    if (p->checkDicSize == 0 && p->prop.dicSize - p->processedPos <= uiSize)
        p->checkDicSize = p->prop.dicSize;
    p->processedPos += (UInt32)uiSize;
}

// Decodes LZMA2 chunks: a header, then either plain bytes or an LZMA stream.
// src: LIB (LZMA SDK) [0x0041e380]
static inline int Lzma2Dec_DecodeToDic(CLzma2Dec* p, unsigned int uiLimit, const Byte* pucIn, unsigned int* puiInSize,
    ELzmaFinishMode eFinish, ELzmaStatus* peStatus)
{
    unsigned int uiInSize = *puiInSize;
    *puiInSize = 0;
    *peStatus = LZMA_STATUS_NOT_SPECIFIED;

    while (p->state != LZMA2_STATE_FINISHED)
    {
        unsigned int uiDicPos = p->decoder.dicPos;
        if (p->state == LZMA2_STATE_ERROR)
            return SZ_ERROR_DATA;
        if (uiDicPos == uiLimit && eFinish == LZMA_FINISH_ANY)
        {
            *peStatus = LZMA_STATUS_NOT_FINISHED;
            return SZ_OK;
        }
        if (p->state != LZMA2_STATE_DATA && p->state != LZMA2_STATE_DATA_CONT)
        {
            if (*puiInSize == uiInSize)
            {
                *peStatus = LZMA_STATUS_NEEDS_MORE_INPUT;
                return SZ_OK;
            }
            (*puiInSize)++;
            p->state = Lzma2Dec_UpdateState(p, *pucIn++);
            continue;
        }
        {
            unsigned int uiOutPart = uiLimit - uiDicPos;
            unsigned int uiInPart = uiInSize - *puiInSize;
            ELzmaFinishMode ePartFinish = LZMA_FINISH_ANY;

            if (p->unpackSize <= uiOutPart)
            {
                uiOutPart = (unsigned int)p->unpackSize;
                ePartFinish = LZMA_FINISH_END;
            }

            if ((p->control & (1 << 7)) == 0)
            {
                if (*puiInSize == uiInSize)
                {
                    *peStatus = LZMA_STATUS_NEEDS_MORE_INPUT;
                    return SZ_OK;
                }

                if (p->state == LZMA2_STATE_DATA)
                {
                    int bInitDic = (p->control == 1);
                    if (bInitDic)
                        p->needInitProp = p->needInitState = 1;
                    else if (p->needInitDic)
                        return SZ_ERROR_DATA;
                    p->needInitDic = 0;
                    LzmaDec_InitDicAndState(&p->decoder, bInitDic, 0);
                }

                if (uiInPart > uiOutPart)
                    uiInPart = uiOutPart;

                if (uiInPart == 0)
                    return SZ_ERROR_DATA;

                LzmaDec_UpdateWithUncompressed(&p->decoder, pucIn, uiInPart);

                pucIn += uiInPart;
                *puiInSize += uiInPart;
                p->unpackSize -= (UInt32)uiInPart;
                p->state = (p->unpackSize == 0) ? LZMA2_STATE_CONTROL : LZMA2_STATE_DATA_CONT;
            }
            else
            {
                unsigned int uiOutUsed;
                int iResult;

                if (p->state == LZMA2_STATE_DATA)
                {
                    int iMode = ((p->control >> 5) & 3);
                    int bInitDic = (iMode == 3);
                    int bInitState = (iMode > 0);
                    if ((!bInitDic && p->needInitDic) || (!bInitState && p->needInitState))
                        return SZ_ERROR_DATA;

                    LzmaDec_InitDicAndState(&p->decoder, bInitDic, bInitState);
                    p->needInitDic = 0;
                    p->needInitState = 0;
                    p->state = LZMA2_STATE_DATA_CONT;
                }
                if (uiInPart > p->packSize)
                    uiInPart = (unsigned int)p->packSize;

                iResult = LzmaDec_DecodeToDic(&p->decoder, uiDicPos + uiOutPart, pucIn, &uiInPart, ePartFinish, peStatus);

                pucIn += uiInPart;
                *puiInSize += uiInPart;
                p->packSize -= (UInt32)uiInPart;

                uiOutUsed = p->decoder.dicPos - uiDicPos;
                p->unpackSize -= (UInt32)uiOutUsed;

                if (iResult != 0)
                    return iResult;
                if (*peStatus == LZMA_STATUS_NEEDS_MORE_INPUT)
                    return iResult;

                if (uiInPart == 0 && uiOutUsed == 0)
                {
                    if (*peStatus != LZMA_STATUS_MAYBE_FINISHED_WITHOUT_MARK || p->unpackSize != 0 || p->packSize != 0)
                        return SZ_ERROR_DATA;
                    p->state = LZMA2_STATE_CONTROL;
                }
                if (*peStatus == LZMA_STATUS_MAYBE_FINISHED_WITHOUT_MARK)
                    *peStatus = LZMA_STATUS_NOT_FINISHED;
            }
        }
    }
    *peStatus = LZMA_STATUS_FINISHED_WITH_MARK;
    return SZ_OK;
}

// Unpacks one LZMA stream from the input into the output buffer.
// src: LIB (LZMA SDK) [0x0041b340]
static inline int SzDecodeLzma(CSzCoderInfo* pkCoder, UInt64 uiInSize, ILookInStream* pkIn, Byte* pucOut,
    unsigned int uiOutSize, ISzAlloc* pkAlloc)
{
    CLzmaDec kState;
    int iResult = SZ_OK;

    kState.dic = 0;
    kState.probs = 0;
    {
        int iAlloc = LzmaDec_AllocateProbs(&kState, pkCoder->Props.data, (unsigned int)pkCoder->Props.size, pkAlloc);
        if (iAlloc != 0)
            return iAlloc;
    }
    kState.dic = pucOut;
    kState.dicBufSize = uiOutSize;
    LzmaDec_Init(&kState);

    for (;;)
    {
        Byte* pucIn = 0;
        unsigned int uiAhead = (1 << 18);
        if (uiAhead > uiInSize)
            uiAhead = (unsigned int)uiInSize;
        iResult = pkIn->Look((void*)pkIn, (const void**)&pucIn, &uiAhead);
        if (iResult != SZ_OK)
            break;

        {
            unsigned int uiUsed = (unsigned int)uiAhead, uiDicPos = kState.dicPos;
            ELzmaStatus eStatus;
            iResult = LzmaDec_DecodeToDic(&kState, uiOutSize, pucIn, &uiUsed, LZMA_FINISH_END, &eStatus);
            uiAhead -= uiUsed;
            uiInSize -= uiUsed;
            if (iResult != SZ_OK)
                break;
            if (kState.dicPos == kState.dicBufSize || (uiUsed == 0 && uiDicPos == kState.dicPos))
            {
                if (kState.dicBufSize != uiOutSize || uiAhead != 0 ||
                    (eStatus != LZMA_STATUS_FINISHED_WITH_MARK && eStatus != LZMA_STATUS_MAYBE_FINISHED_WITHOUT_MARK))
                    iResult = SZ_ERROR_DATA;
                break;
            }
            iResult = pkIn->Skip((void*)pkIn, uiUsed);
            if (iResult != SZ_OK)
                break;
        }
    }

    LzmaDec_FreeProbs(&kState, pkAlloc);
    return iResult;
}

// Unpacks one LZMA2 stream from the input into the output buffer.
// src: LIB (LZMA SDK) [0x0041b4c0]
static inline int SzDecodeLzma2(CSzCoderInfo* pkCoder, UInt64 uiInSize, ILookInStream* pkIn, Byte* pucOut,
    unsigned int uiOutSize, ISzAlloc* pkAlloc)
{
    CLzma2Dec kState;
    int iResult = SZ_OK;

    kState.decoder.dic = 0;
    kState.decoder.probs = 0;
    if (pkCoder->Props.size != 1)
        return SZ_ERROR_DATA;
    {
        int iAlloc = Lzma2Dec_AllocateProbs(&kState, pkCoder->Props.data[0], pkAlloc);
        if (iAlloc != 0)
            return iAlloc;
    }
    kState.decoder.dic = pucOut;
    kState.decoder.dicBufSize = uiOutSize;
    Lzma2Dec_Init(&kState);

    for (;;)
    {
        Byte* pucIn = 0;
        unsigned int uiAhead = (1 << 18);
        if (uiAhead > uiInSize)
            uiAhead = (unsigned int)uiInSize;
        iResult = pkIn->Look((void*)pkIn, (const void**)&pucIn, &uiAhead);
        if (iResult != SZ_OK)
            break;

        {
            unsigned int uiUsed = (unsigned int)uiAhead, uiDicPos = kState.decoder.dicPos;
            ELzmaStatus eStatus;
            iResult = Lzma2Dec_DecodeToDic(&kState, uiOutSize, pucIn, &uiUsed, LZMA_FINISH_END, &eStatus);
            uiAhead -= uiUsed;
            uiInSize -= uiUsed;
            if (iResult != SZ_OK)
                break;
            if (kState.decoder.dicPos == kState.decoder.dicBufSize || (uiUsed == 0 && uiDicPos == kState.decoder.dicPos))
            {
                if (kState.decoder.dicBufSize != uiOutSize || uiAhead != 0 ||
                    (eStatus != LZMA_STATUS_FINISHED_WITH_MARK))
                    iResult = SZ_ERROR_DATA;
                break;
            }
            iResult = pkIn->Skip((void*)pkIn, uiUsed);
            if (iResult != SZ_OK)
                break;
        }
    }

    LzmaDec_FreeProbs(&kState.decoder, pkAlloc);
    return iResult;
}

// Copies a stored stream from the input into the output buffer.
// src: LIB (LZMA SDK) [0x0041b610]
static inline int SzDecodeCopy(UInt64 uiInSize, ILookInStream* pkIn, Byte* pucOut)
{
    while (uiInSize > 0)
    {
        void* pvIn;
        unsigned int uiPart = (1 << 18);
        int iResult;
        if (uiPart > uiInSize)
            uiPart = (unsigned int)uiInSize;
        iResult = pkIn->Look((void*)pkIn, (const void**)&pvIn, &uiPart);
        if (iResult != 0)
            return iResult;
        if (uiPart == 0)
            return SZ_ERROR_INPUT_EOF;
        memcpy(pucOut, pvIn, uiPart);
        pucOut += uiPart;
        uiInSize -= uiPart;
        iResult = pkIn->Skip((void*)pkIn, uiPart);
        if (iResult != 0)
            return iResult;
    }
    return SZ_OK;
}

// The packing methods this reader knows.
// src: GUESS (confidence: medium)
enum { METHOD_COPY = 0, METHOD_LZMA2 = 0x21, METHOD_LZMA = 0x30101, METHOD_BCJ = 0x3030103, METHOD_BCJ2 = 0x303011B };

// src: GUESS (confidence: medium)
static __forceinline int IsMainMethod(UInt32 uiMethod)
{
    switch (uiMethod)
    {
    case METHOD_COPY:
    case METHOD_LZMA:
    case METHOD_LZMA2:
        return 1;
    }
    return 0;
}

// src: GUESS (confidence: medium) [0x0041b6a0]
static int IsSupportedCoder(const CSzCoderInfo* c)
{
    return c->NumInStreams == 1 && c->NumOutStreams == 1 && c->MethodID <= (UInt32)0xFFFFFFFF &&
        IsMainMethod((UInt32)c->MethodID);
}

// Accepts the three layouts the decoder can handle: one coder, one coder with the x86 filter,
// and the four-coder layout of the second x86 filter.
// src: LIB (LZMA SDK) [0x0041b6e0]
static inline int CheckSupportedFolder(const CSzFolder* f)
{
    if (f->NumCoders < 1 || f->NumCoders > 4)
        return SZ_ERROR_UNSUPPORTED;
    if (!IsSupportedCoder(&f->Coders[0]))
        return SZ_ERROR_UNSUPPORTED;
    if (f->NumCoders == 1)
    {
        if (f->NumPackStreams != 1 || f->PackStreams[0] != 0 || f->NumBindPairs != 0)
            return SZ_ERROR_UNSUPPORTED;
        return SZ_OK;
    }
    if (f->NumCoders == 2)
    {
        CSzCoderInfo* c = &f->Coders[1];
        if (c->MethodID != METHOD_BCJ || c->NumInStreams != 1 || c->NumOutStreams != 1 || f->NumPackStreams != 1 ||
            f->PackStreams[0] != 0 || f->NumBindPairs != 1 || f->BindPairs[0].InIndex != 1 ||
            f->BindPairs[0].OutIndex != 0)
            return SZ_ERROR_UNSUPPORTED;
        return SZ_OK;
    }
    if (f->NumCoders == 4)
    {
        if (!IsSupportedCoder(&f->Coders[1]) || !IsSupportedCoder(&f->Coders[2]) ||
            !(f->Coders[3].MethodID == METHOD_BCJ2 && f->Coders[3].NumInStreams == 4 && f->Coders[3].NumOutStreams == 1))
            return SZ_ERROR_UNSUPPORTED;
        if (f->NumPackStreams != 4 || f->PackStreams[0] != 2 || f->PackStreams[1] != 6 || f->PackStreams[2] != 1 ||
            f->PackStreams[3] != 0 || f->NumBindPairs != 3 || f->BindPairs[0].InIndex != 5 ||
            f->BindPairs[0].OutIndex != 0 || f->BindPairs[1].InIndex != 4 || f->BindPairs[1].OutIndex != 1 ||
            f->BindPairs[2].InIndex != 3 || f->BindPairs[2].OutIndex != 2)
            return SZ_ERROR_UNSUPPORTED;
        return SZ_OK;
    }
    return SZ_ERROR_UNSUPPORTED;
}

// src: LIB (LZMA SDK) [0x0041b830]
static inline UInt64 GetSum(const UInt64* puiValues, UInt32 uiCount)
{
    UInt64 uiSum = 0;
    UInt32 i;
    for (i = 0; i < uiCount; i++)
        uiSum += puiValues[i];
    return uiSum;
}

// src: LIB (LZMA SDK) [0x0041bc50]
static inline int LookInStream_SeekTo(ILookInStream* pkIn, UInt64 uiOffset)
{
    __int64 iOffset = uiOffset;
    return pkIn->Seek(pkIn, &iOffset, 0);
}

// src: GUESS (confidence: medium)
extern const Byte g_aucMaskAllowed_009faac0[8];
// src: GUESS (confidence: medium)
extern const Byte g_aucMaskBits_009faac8[8];

#define IS_SIGN_BYTE(b) ((b) == 0 || (b) == 0xFF)

// Turns the absolute targets of x86 calls and jumps back into relative ones.
// src: LIB (LZMA SDK) [0x0041e640]
static inline unsigned int x86_Convert(Byte* pucData, unsigned int uiSize, UInt32 uiAddress, UInt32* puiState, int bEncode)
{
    unsigned int uiPos = 0, uiPrevious;
    UInt32 uiMask = *puiState & 0x7;
    if (uiSize < 5)
        return 0;
    uiAddress += 5;
    uiPrevious = (unsigned int)0 - 1;

    for (;;)
    {
        Byte* p = pucData + uiPos;
        Byte* pucLimit = pucData + uiSize - 4;
        for (; p < pucLimit; p++)
            if ((*p & 0xFE) == 0xE8)
                break;
        uiPos = (unsigned int)(p - pucData);
        if (p >= pucLimit)
            break;
        uiPrevious = uiPos - uiPrevious;
        if (uiPrevious > 3)
            uiMask = 0;
        else
        {
            uiMask = (uiMask << ((int)uiPrevious - 1)) & 0x7;
            if (uiMask != 0)
            {
                Byte b = p[4 - g_aucMaskBits_009faac8[uiMask]];
                if (!g_aucMaskAllowed_009faac0[uiMask] || IS_SIGN_BYTE(b))
                {
                    uiPrevious = uiPos;
                    uiMask = ((uiMask << 1) & 0x7) | 1;
                    uiPos++;
                    continue;
                }
            }
        }
        uiPrevious = uiPos;

        if (IS_SIGN_BYTE(p[4]))
        {
            UInt32 uiSource = ((UInt32)p[4] << 24) | ((UInt32)p[3] << 16) | ((UInt32)p[2] << 8) | ((UInt32)p[1]);
            UInt32 uiTarget;
            for (;;)
            {
                Byte b;
                int iIndex;
                if (bEncode)
                    uiTarget = (uiAddress + (UInt32)uiPos) + uiSource;
                else
                    uiTarget = uiSource - (uiAddress + (UInt32)uiPos);
                if (uiMask == 0)
                    break;
                iIndex = g_aucMaskBits_009faac8[uiMask] * 8;
                b = (Byte)(uiTarget >> (24 - iIndex));
                if (!IS_SIGN_BYTE(b))
                    break;
                uiSource = uiTarget ^ ((1 << (32 - iIndex)) - 1);
            }
            p[4] = (Byte)(~(((uiTarget >> 24) & 1) - 1));
            p[3] = (Byte)(uiTarget >> 16);
            p[2] = (Byte)(uiTarget >> 8);
            p[1] = (Byte)uiTarget;
            uiPos += 5;
        }
        else
        {
            uiMask = ((uiMask << 1) & 0x7) | 1;
            uiPos++;
        }
    }
    uiPrevious = uiPos - uiPrevious;
    *puiState = ((uiPrevious > 3) ? 0 : ((uiMask << ((int)uiPrevious - 1)) & 0x7));
    return uiPos;
}

#define IS_JUMP(b0, b1) ((b1 & 0xFE) == 0xE8 || ((b0) == 0x0F && ((b1) & 0xF0) == 0x80))
#define BCJ_TEST() { if (pucIn == pucInLimit) return SZ_ERROR_DATA; }
#define BCJ_NORMALIZE() if (uiRange < 0x1000000) { BCJ_TEST(); uiRange <<= 8; uiCode = (uiCode << 8) | (*pucIn++); }
#define BCJ_IF_ZERO(p) uiProb = *(p); uiBound = (uiRange >> 11) * uiProb; if (uiCode < uiBound)
#define BCJ_ZERO(p) uiRange = uiBound; *(p) = (UInt16)(uiProb + ((0x800 - uiProb) >> 5)); BCJ_NORMALIZE();
#define BCJ_ONE(p) uiRange -= uiBound; uiCode -= uiBound; *(p) = (UInt16)(uiProb - (uiProb >> 5)); BCJ_NORMALIZE();

// Joins the four streams of the second x86 filter: plain code, call targets, jump targets, and
// range-coded flags that say which instructions were converted.
// src: LIB (LZMA SDK) [0x0041e7d0]
static inline int Bcj2_Decode(const Byte* pucMain, unsigned int uiMainSize, const Byte* pucCalls, unsigned int uiCallsSize,
    const Byte* pucJumps, unsigned int uiJumpsSize, const Byte* pucFlags, unsigned int uiFlagsSize, Byte* pucOut,
    unsigned int uiOutSize)
{
    UInt16 ausProbs[256 + 2];
    unsigned int uiInPos = 0, uiOutPos = 0;

    const Byte *pucIn, *pucInLimit;
    UInt32 uiRange, uiCode;
    Byte ucPrevious = 0;

    unsigned int i;
    for (i = 0; i < sizeof(ausProbs) / sizeof(ausProbs[0]); i++)
        ausProbs[i] = 0x400;

    pucIn = pucFlags;
    pucInLimit = pucIn + uiFlagsSize;
    uiCode = 0;
    uiRange = 0xFFFFFFFF;
    {
        int k;
        for (k = 0; k < 5; k++)
        {
            BCJ_TEST();
            uiCode = (uiCode << 8) | (*pucIn++);
        }
    }

    if (uiOutSize == 0)
        return SZ_OK;

    for (;;)
    {
        Byte b;
        UInt16* pusProb;
        UInt32 uiBound;
        UInt32 uiProb;

        unsigned int uiLimit = uiMainSize - uiInPos;
        if (uiOutSize - uiOutPos < uiLimit)
            uiLimit = uiOutSize - uiOutPos;
        while (uiLimit != 0)
        {
            Byte ucNext = pucMain[uiInPos];
            pucOut[uiOutPos++] = ucNext;
            if (IS_JUMP(ucPrevious, ucNext))
                break;
            uiInPos++;
            ucPrevious = ucNext;
            uiLimit--;
        }

        if (uiLimit == 0 || uiOutPos == uiOutSize)
            break;

        b = pucMain[uiInPos++];

        if (b == 0xE8)
            pusProb = ausProbs + ucPrevious;
        else if (b == 0xE9)
            pusProb = ausProbs + 256;
        else
            pusProb = ausProbs + 257;

        BCJ_IF_ZERO(pusProb)
        {
            BCJ_ZERO(pusProb)
            ucPrevious = b;
        }
        else
        {
            UInt32 uiTarget;
            const Byte* v;
            BCJ_ONE(pusProb)
            if (b == 0xE8)
            {
                v = pucCalls;
                if (uiCallsSize < 4)
                    return SZ_ERROR_DATA;
                pucCalls += 4;
                uiCallsSize -= 4;
            }
            else
            {
                v = pucJumps;
                if (uiJumpsSize < 4)
                    return SZ_ERROR_DATA;
                pucJumps += 4;
                uiJumpsSize -= 4;
            }
            uiTarget = (((UInt32)v[0] << 24) | ((UInt32)v[1] << 16) | ((UInt32)v[2] << 8) | ((UInt32)v[3])) -
                ((UInt32)uiOutPos + 4);
            pucOut[uiOutPos++] = (Byte)uiTarget;
            if (uiOutPos == uiOutSize)
                break;
            pucOut[uiOutPos++] = (Byte)(uiTarget >> 8);
            if (uiOutPos == uiOutSize)
                break;
            pucOut[uiOutPos++] = (Byte)(uiTarget >> 16);
            if (uiOutPos == uiOutSize)
                break;
            pucOut[uiOutPos++] = ucPrevious = (Byte)(uiTarget >> 24);
        }
    }
    return (uiOutPos == uiOutSize) ? SZ_OK : SZ_ERROR_DATA;
}

#define SZ_TRY(expr) { int iTry = (expr); if (iTry != 0) return iTry; }

// Runs a folder's coders in order. The second x86 filter needs three helper buffers.
// src: LIB (LZMA SDK) [0x0041b8a0]
static inline int SzFolder_Decode2(const CSzFolder* pkFolder, const UInt64* puiPackSizes, ILookInStream* pkIn,
    UInt64 uiStart, Byte* pucOut, unsigned int uiOutSize, ISzAlloc* pkAlloc, Byte* apucTemp[])
{
    UInt32 uiCoder;
    unsigned int auiTempSizes[3] = { 0, 0, 0 };
    unsigned int uiTempSize3 = 0;
    Byte* pucTemp3 = 0;

    SZ_TRY(CheckSupportedFolder(pkFolder));

    for (uiCoder = 0; uiCoder < pkFolder->NumCoders; uiCoder++)
    {
        CSzCoderInfo* pkCoder = &pkFolder->Coders[uiCoder];

        if (IsMainMethod((UInt32)pkCoder->MethodID))
        {
            UInt32 uiStream = 0;
            UInt64 uiOffset;
            UInt64 uiInSize;
            Byte* pucPartOut = pucOut;
            unsigned int uiPartSize = uiOutSize;
            if (pkFolder->NumCoders == 4)
            {
                UInt32 auiStreams[] = { 3, 2, 0 };
                UInt64 uiUnpackSize = pkFolder->UnpackSizes[uiCoder];
                uiStream = auiStreams[uiCoder];
                if (uiCoder < 2)
                {
                    Byte* pucTemp;
                    uiPartSize = (unsigned int)uiUnpackSize;
                    if (uiPartSize != uiUnpackSize)
                        return SZ_ERROR_MEM;
                    pucTemp = (Byte*)pkAlloc->Alloc(pkAlloc, uiPartSize);
                    if (pucTemp == 0 && uiPartSize != 0)
                        return SZ_ERROR_MEM;
                    pucPartOut = apucTemp[1 - uiCoder] = pucTemp;
                    auiTempSizes[1 - uiCoder] = uiPartSize;
                }
                else if (uiCoder == 2)
                {
                    if (uiUnpackSize > uiOutSize)
                        return SZ_ERROR_PARAM;
                    pucTemp3 = pucPartOut = pucOut + (uiOutSize - (unsigned int)uiUnpackSize);
                    uiTempSize3 = uiPartSize = (unsigned int)uiUnpackSize;
                }
                else
                    return SZ_ERROR_UNSUPPORTED;
            }
            uiOffset = GetSum(puiPackSizes, uiStream);
            uiInSize = puiPackSizes[uiStream];
            SZ_TRY(LookInStream_SeekTo(pkIn, uiStart + uiOffset));

            if (pkCoder->MethodID == METHOD_COPY)
            {
                if (uiInSize != uiPartSize)
                    return SZ_ERROR_DATA;
                SZ_TRY(SzDecodeCopy(uiInSize, pkIn, pucPartOut));
            }
            else if (pkCoder->MethodID == METHOD_LZMA)
            {
                SZ_TRY(SzDecodeLzma(pkCoder, uiInSize, pkIn, pucPartOut, uiPartSize, pkAlloc));
            }
            else if (pkCoder->MethodID == METHOD_LZMA2)
            {
                SZ_TRY(SzDecodeLzma2(pkCoder, uiInSize, pkIn, pucPartOut, uiPartSize, pkAlloc));
            }
            else
            {
                return SZ_ERROR_UNSUPPORTED;
            }
        }
        else if (pkCoder->MethodID == METHOD_BCJ)
        {
            UInt32 uiState;
            if (uiCoder != 1)
                return SZ_ERROR_UNSUPPORTED;
            uiState = 0;
            x86_Convert(pucOut, uiOutSize, 0, &uiState, 0);
        }
        else if (pkCoder->MethodID == METHOD_BCJ2)
        {
            UInt64 uiOffset = GetSum(puiPackSizes, 1);
            UInt64 uiFlagsSize = puiPackSizes[1];
            int iResult;
            if (uiCoder != 3)
                return SZ_ERROR_UNSUPPORTED;
            SZ_TRY(LookInStream_SeekTo(pkIn, uiStart + uiOffset));
            auiTempSizes[2] = (unsigned int)uiFlagsSize;
            if (auiTempSizes[2] != uiFlagsSize)
                return SZ_ERROR_MEM;
            apucTemp[2] = (Byte*)pkAlloc->Alloc(pkAlloc, auiTempSizes[2]);
            if (apucTemp[2] == 0 && auiTempSizes[2] != 0)
                return SZ_ERROR_MEM;
            iResult = SzDecodeCopy(uiFlagsSize, pkIn, apucTemp[2]);
            SZ_TRY(iResult)

            iResult = Bcj2_Decode(pucTemp3, uiTempSize3, apucTemp[0], auiTempSizes[0], apucTemp[1], auiTempSizes[1],
                apucTemp[2], auiTempSizes[2], pucOut, uiOutSize);
            SZ_TRY(iResult)
        }
        else
            return SZ_ERROR_UNSUPPORTED;
    }
    return SZ_OK;
}

// Unpacks a folder and frees the helper buffers.
// src: LIB (LZMA SDK) [0x0041bbf0]
static inline int SzFolder_Decode(const CSzFolder* pkFolder, const UInt64* puiPackSizes, ILookInStream* pkIn, UInt64 uiStart,
    Byte* pucOut, unsigned int uiOutSize, ISzAlloc* pkAlloc)
{
    Byte* apucTemp[3] = { 0, 0, 0 };
    int i;
    int iResult = SzFolder_Decode2(pkFolder, puiPackSizes, pkIn, uiStart, pucOut, uiOutSize, pkAlloc, apucTemp);
    for (i = 0; i < 3; i++)
        pkAlloc->Free(pkAlloc, apucTemp[i]);
    return iResult;
}

// ---------------------------------------------------------------------------------------------
// The archive header: a list of numbered sections that describe the packed streams, the folders
// (groups of coders) and the files.

// src: LIB (LZMA SDK)
struct CSzData
{
    Byte* Data;
    unsigned int Size;
};

// src: LIB (LZMA SDK)
struct CNtfsFileTime
{
    UInt32 Low;
    UInt32 High;
};

// src: LIB (LZMA SDK)
struct CSzFileItem
{
    CNtfsFileTime MTime;
    UInt64 Size;          // +0x08
    UInt32 Crc;           // +0x10
    UInt32 Attrib;        // +0x14
    Byte HasStream;       // +0x18
    Byte IsDir;           // +0x19
    Byte IsAnti;          // +0x1a
    Byte CrcDefined;      // +0x1b
    Byte MTimeDefined;    // +0x1c
    Byte AttribDefined;   // +0x1d
};

// src: LIB (LZMA SDK)
struct CSzAr
{
    UInt64* PackSizes;
    Byte* PackCRCsDefined;
    UInt32* PackCRCs;
    CSzFolder* Folders;       // +0x0c
    CSzFileItem* Files;       // +0x10
    UInt32 NumPackStreams;    // +0x14
    UInt32 NumFolders;        // +0x18
    UInt32 NumFiles;          // +0x1c
};

// src: LIB (LZMA SDK)
struct CSzArEx
{
    CSzAr db;
    UInt64 startPosAfterHeader;           // +0x20
    UInt64 dataPos;                       // +0x28
    UInt32* FolderStartPackStreamIndex;   // +0x30
    UInt64* PackStreamStartPositions;     // +0x34
    UInt32* FolderStartFileIndex;         // +0x38
    UInt32* FileIndexToFolderIndexMap;    // +0x3c
    unsigned int* FileNameOffsets;        // +0x40
    CBuf FileNames;                       // +0x44
};

// The section numbers.
// src: LIB (LZMA SDK)
enum
{
    k7zIdEnd = 0, k7zIdHeader = 1, k7zIdArchiveProperties = 2, k7zIdMainStreamsInfo = 4, k7zIdFilesInfo = 5,
    k7zIdPackInfo = 6, k7zIdUnpackInfo = 7, k7zIdSubStreamsInfo = 8, k7zIdSize = 9, k7zIdCRC = 10, k7zIdFolder = 11,
    k7zIdCodersUnpackSize = 12, k7zIdNumUnpackStream = 13, k7zIdEmptyStream = 14, k7zIdEmptyFile = 15,
    k7zIdNames = 17, k7zIdMTime = 20, k7zIdWinAttributes = 21, k7zIdEncodedHeader = 23
};

// src: GUESS (confidence: medium)
extern const Byte g_aucSignature_00b42038[6];
// src: LIB (LZMA SDK) [0x06028ae0]
extern UInt32 g_auiCrcTable_06028ae0[256 * 8];
// src: LIB (LZMA SDK)
typedef UInt32(__fastcall* CRC_FUNC)(UInt32 uiCrc, const void* pvData, unsigned int uiSize, const UInt32* puiTable);
// src: LIB (LZMA SDK) [0x05f02cfc]
extern CRC_FUNC g_pfnCrcUpdate_05f02cfc;

// src: LIB (LZMA SDK)
static inline UInt32 CrcCalc(const void* pvData, unsigned int uiSize)
{
    return g_pfnCrcUpdate_05f02cfc(0xFFFFFFFF, pvData, uiSize, g_auiCrcTable_06028ae0) ^ 0xFFFFFFFF;
}

// src: LIB (LZMA SDK)
static inline void Buf_Init(CBuf* p)
{
    p->data = 0;
    p->size = 0;
}

// src: LIB (LZMA SDK)
static inline int Buf_Create(CBuf* p, unsigned int uiSize, ISzAlloc* pkAlloc)
{
    p->size = 0;
    if (uiSize == 0)
    {
        p->data = 0;
        return 1;
    }
    p->data = (Byte*)pkAlloc->Alloc(pkAlloc, uiSize);
    if (p->data != 0)
    {
        p->size = uiSize;
        return 1;
    }
    return 0;
}

// src: LIB (LZMA SDK) [0x00420080]
static __declspec(noinline) int Buf_CreateCall(CBuf* p, unsigned int uiSize, ISzAlloc* pkAlloc)
{
    p->size = 0;
    if (uiSize == 0)
    {
        p->data = 0;
        return 1;
    }
    p->data = (Byte*)pkAlloc->Alloc(pkAlloc, uiSize);
    if (p->data != 0)
    {
        p->size = uiSize;
        return 1;
    }
    return 0;
}

// src: LIB (LZMA SDK)
static inline void Buf_Free(CBuf* p, ISzAlloc* pkAlloc)
{
    pkAlloc->Free(pkAlloc, p->data);
    p->data = 0;
    p->size = 0;
}

#define SZ_ALLOC(T, p, count, alloc) \
    { if ((count) == 0) p = 0; else if ((p = (T*)alloc->Alloc(alloc, (count) * sizeof(T))) == 0) return SZ_ERROR_MEM; }

// Reads until the buffer is full.
// src: LIB (LZMA SDK) [0x0041bc80]
static inline int LookInStream_Read2(ILookInStream* pkIn, void* pvBuffer, unsigned int uiSize, int iError)
{
    while (uiSize != 0)
    {
        unsigned int uiPart = uiSize;
        SZ_TRY(pkIn->Read(pkIn, pvBuffer, &uiPart));
        if (uiPart == 0)
            return iError;
        pvBuffer = (void*)((Byte*)pvBuffer + uiPart);
        uiSize -= uiPart;
    }
    return SZ_OK;
}

// src: LIB (LZMA SDK)
static inline void SzFolder_Init(CSzFolder* p)
{
    p->Coders = 0;
    p->BindPairs = 0;
    p->PackStreams = 0;
    p->UnpackSizes = 0;
    p->NumCoders = 0;
    p->NumBindPairs = 0;
    p->NumPackStreams = 0;
    p->UnpackCRCDefined = 0;
    p->UnpackCRC = 0;
    p->NumUnpackStreams = 0;
}

// src: LIB (LZMA SDK)
static inline void SzCoderInfo_Init(CSzCoderInfo* p)
{
    Buf_Init(&p->Props);
}

// src: LIB (LZMA SDK)
static inline void SzCoderInfo_Free(CSzCoderInfo* p, ISzAlloc* pkAlloc)
{
    Buf_Free(&p->Props, pkAlloc);
    SzCoderInfo_Init(p);
}

// src: LIB (LZMA SDK) [0x0041bdd0]
static inline void SzFolder_Free(CSzFolder* p, ISzAlloc* pkAlloc)
{
    UInt32 i;
    if (p->Coders)
        for (i = 0; i < p->NumCoders; i++)
            SzCoderInfo_Free(&p->Coders[i], pkAlloc);
    pkAlloc->Free(pkAlloc, p->Coders);
    pkAlloc->Free(pkAlloc, p->BindPairs);
    pkAlloc->Free(pkAlloc, p->PackStreams);
    pkAlloc->Free(pkAlloc, p->UnpackSizes);
    SzFolder_Init(p);
}

// src: EXE [0x0041be70]
struct UnkArray_0041be70;
// Adds up the output streams of a folder's coders.
// src: EXE [0x0041be70]
int SumValues_0041be70(const UnkArray_0041be70* pkFolder);

// src: LIB (LZMA SDK)
static inline int SzFolder_FindBindPairForInStream(CSzFolder* p, UInt32 uiStream)
{
    UInt32 i;
    for (i = 0; i < p->NumBindPairs; i++)
        if (p->BindPairs[i].InIndex == uiStream)
            return i;
    return -1;
}

// src: LIB (LZMA SDK)
static inline int SzFolder_FindBindPairForOutStream(CSzFolder* p, UInt32 uiStream)
{
    UInt32 i;
    for (i = 0; i < p->NumBindPairs; i++)
        if (p->BindPairs[i].OutIndex == uiStream)
            return i;
    return -1;
}

// The size of the one output stream that no other coder reads.
// src: LIB (LZMA SDK) [0x0041bed0]
static UInt64 SzFolder_GetUnpackSize(CSzFolder* p)
{
    int i = SumValues_0041be70((const UnkArray_0041be70*)p);
    if (i == 0)
        return 0;
    for (i--; i >= 0; i--)
        if (SzFolder_FindBindPairForOutStream(p, i) < 0)
            return p->UnpackSizes[i];
    return 0;
}

// src: LIB (LZMA SDK)
static inline void SzAr_Init(CSzAr* p)
{
    p->PackSizes = 0;
    p->PackCRCsDefined = 0;
    p->PackCRCs = 0;
    p->Folders = 0;
    p->Files = 0;
    p->NumPackStreams = 0;
    p->NumFolders = 0;
    p->NumFiles = 0;
}

// src: LIB (LZMA SDK) [0x0041bf20]
static inline void SzAr_Free(CSzAr* p, ISzAlloc* pkAlloc)
{
    UInt32 i;
    if (p->Folders)
        for (i = 0; i < p->NumFolders; i++)
            SzFolder_Free(&p->Folders[i], pkAlloc);
    pkAlloc->Free(pkAlloc, p->PackSizes);
    pkAlloc->Free(pkAlloc, p->PackCRCsDefined);
    pkAlloc->Free(pkAlloc, p->PackCRCs);
    pkAlloc->Free(pkAlloc, p->Folders);
    pkAlloc->Free(pkAlloc, p->Files);
    SzAr_Init(p);
}

// src: LIB (LZMA SDK)
static inline void SzArEx_Init(CSzArEx* p)
{
    SzAr_Init(&p->db);
    p->FolderStartPackStreamIndex = 0;
    p->PackStreamStartPositions = 0;
    p->FolderStartFileIndex = 0;
    p->FileIndexToFolderIndexMap = 0;
    p->FileNameOffsets = 0;
    Buf_Init(&p->FileNames);
}

// src: LIB (LZMA SDK) [0x0041bfc0]
static inline void SzArEx_Free(CSzArEx* p, ISzAlloc* pkAlloc)
{
    pkAlloc->Free(pkAlloc, p->FolderStartPackStreamIndex);
    pkAlloc->Free(pkAlloc, p->PackStreamStartPositions);
    pkAlloc->Free(pkAlloc, p->FolderStartFileIndex);
    pkAlloc->Free(pkAlloc, p->FileIndexToFolderIndexMap);
    pkAlloc->Free(pkAlloc, p->FileNameOffsets);
    Buf_Free(&p->FileNames, pkAlloc);
    SzAr_Free(&p->db, pkAlloc);
    SzArEx_Init(p);
}

// Builds the lookup tables: where each folder's streams start and which folder a file is in.
// src: LIB (LZMA SDK) [0x0041c040]
static inline int SzArEx_Fill(CSzArEx* p, ISzAlloc* pkAlloc)
{
    UInt32 uiStart = 0;
    UInt64 uiStartSize = 0;
    UInt32 i;
    UInt32 uiFolder = 0;
    UInt32 uiInFolder = 0;
    SZ_ALLOC(UInt32, p->FolderStartPackStreamIndex, p->db.NumFolders, pkAlloc);
    for (i = 0; i < p->db.NumFolders; i++)
    {
        p->FolderStartPackStreamIndex[i] = uiStart;
        uiStart += p->db.Folders[i].NumPackStreams;
    }

    SZ_ALLOC(UInt64, p->PackStreamStartPositions, p->db.NumPackStreams, pkAlloc);
    for (i = 0; i < p->db.NumPackStreams; i++)
    {
        p->PackStreamStartPositions[i] = uiStartSize;
        uiStartSize += p->db.PackSizes[i];
    }

    SZ_ALLOC(UInt32, p->FolderStartFileIndex, p->db.NumFolders, pkAlloc);
    SZ_ALLOC(UInt32, p->FileIndexToFolderIndexMap, p->db.NumFiles, pkAlloc);

    for (i = 0; i < p->db.NumFiles; i++)
    {
        CSzFileItem* pkFile = p->db.Files + i;
        int bEmpty = !pkFile->HasStream;
        if (bEmpty && uiInFolder == 0)
        {
            p->FileIndexToFolderIndexMap[i] = (UInt32)-1;
            continue;
        }
        if (uiInFolder == 0)
        {
            for (;;)
            {
                if (uiFolder >= p->db.NumFolders)
                    return SZ_ERROR_ARCHIVE;
                p->FolderStartFileIndex[uiFolder] = i;
                if (p->db.Folders[uiFolder].NumUnpackStreams != 0)
                    break;
                uiFolder++;
            }
        }
        p->FileIndexToFolderIndexMap[i] = uiFolder;
        if (bEmpty)
            continue;
        uiInFolder++;
        if (uiInFolder >= p->db.Folders[uiFolder].NumUnpackStreams)
        {
            uiFolder++;
            uiInFolder = 0;
        }
    }
    return SZ_OK;
}

// src: LIB (LZMA SDK)
static inline int SzReadByte(CSzData* sd, Byte* pucValue)
{
    if (sd->Size == 0)
        return SZ_ERROR_ARCHIVE;
    sd->Size--;
    *pucValue = *sd->Data++;
    return SZ_OK;
}

// src: LIB (LZMA SDK)
static inline int SzReadBytes(CSzData* sd, Byte* pucData, unsigned int uiSize)
{
    unsigned int i;
    for (i = 0; i < uiSize; i++)
    {
        SZ_TRY(SzReadByte(sd, pucData + i));
    }
    return SZ_OK;
}

// src: LIB (LZMA SDK) [0x0041c240]
static inline int SzReadUInt32(CSzData* sd, UInt32* puiValue)
{
    int i;
    *puiValue = 0;
    for (i = 0; i < 4; i++)
    {
        Byte b;
        SZ_TRY(SzReadByte(sd, &b));
        *puiValue |= ((UInt32)(b) << (8 * i));
    }
    return SZ_OK;
}

// Numbers take one to nine bytes; the first byte tells how many follow.
// src: LIB (LZMA SDK) [0x0041c280]
static inline int SzReadNumber(CSzData* sd, UInt64* puiValue)
{
    Byte ucFirst;
    Byte ucMask = 0x80;
    int i;
    SZ_TRY(SzReadByte(sd, &ucFirst));
    *puiValue = 0;
    for (i = 0; i < 8; i++)
    {
        Byte b;
        if ((ucFirst & ucMask) == 0)
        {
            UInt64 uiHigh = ucFirst & (ucMask - 1);
            *puiValue += (uiHigh << (8 * i));
            return SZ_OK;
        }
        SZ_TRY(SzReadByte(sd, &b));
        *puiValue |= ((UInt64)b << (8 * i));
        ucMask >>= 1;
    }
    return SZ_OK;
}

// src: LIB (LZMA SDK)
static inline int SzReadNumber32(CSzData* sd, UInt32* puiValue)
{
    UInt64 uiValue;
    SZ_TRY(SzReadNumber(sd, &uiValue));
    if (uiValue >= 0x80000000)
        return SZ_ERROR_UNSUPPORTED;
    if (uiValue >= ((UInt64)(1) << ((sizeof(unsigned int) - 1) * 8 + 2)))
        return SZ_ERROR_UNSUPPORTED;
    *puiValue = (UInt32)uiValue;
    return SZ_OK;
}

// src: LIB (LZMA SDK) [0x0041c330]
static __declspec(noinline) int SzReadNumber32Call(CSzData* sd, UInt32* puiValue)
{
    UInt64 uiValue;
    SZ_TRY(SzReadNumber(sd, &uiValue));
    if (uiValue >= 0x80000000)
        return SZ_ERROR_UNSUPPORTED;
    if (uiValue >= ((UInt64)(1) << ((sizeof(unsigned int) - 1) * 8 + 2)))
        return SZ_ERROR_UNSUPPORTED;
    *puiValue = (UInt32)uiValue;
    return SZ_OK;
}

// src: LIB (LZMA SDK) [0x0041c380]
static inline int SzSkipDataSize(CSzData* sd, UInt64 uiSize)
{
    if (uiSize > sd->Size)
        return SZ_ERROR_ARCHIVE;
    sd->Size -= (unsigned int)uiSize;
    sd->Data += (unsigned int)uiSize;
    return SZ_OK;
}

// src: LIB (LZMA SDK)
static inline int SzSkipData(CSzData* sd)
{
    UInt64 uiSize;
    SZ_TRY(SzReadNumber(sd, &uiSize));
    return SzSkipDataSize(sd, uiSize);
}

// src: LIB (LZMA SDK) [0x0041c3b0]
static inline int SzReadArchiveProperties(CSzData* sd)
{
    for (;;)
    {
        UInt64 uiType;
        SZ_TRY(SzReadNumber(sd, &uiType));
        if (uiType == k7zIdEnd)
            break;
        SzSkipData(sd);
    }
    return SZ_OK;
}

// src: LIB (LZMA SDK) [0x0041c420]
static inline int SzWaitAttribute(CSzData* sd, UInt64 uiAttribute)
{
    for (;;)
    {
        UInt64 uiType;
        SZ_TRY(SzReadNumber(sd, &uiType));
        if (uiType == uiAttribute)
            return SZ_OK;
        if (uiType == k7zIdEnd)
            return SZ_ERROR_ARCHIVE;
        SZ_TRY(SzSkipData(sd));
    }
}

// One bit per item.
// src: LIB (LZMA SDK) [0x0041c4c0]
static inline int SzReadBoolVector(CSzData* sd, unsigned int uiCount, Byte** ppucFlags, ISzAlloc* pkAlloc)
{
    Byte b = 0;
    Byte ucMask = 0;
    unsigned int i;
    SZ_ALLOC(Byte, *ppucFlags, uiCount, pkAlloc);
    for (i = 0; i < uiCount; i++)
    {
        if (ucMask == 0)
        {
            SZ_TRY(SzReadByte(sd, &b));
            ucMask = 0x80;
        }
        (*ppucFlags)[i] = (Byte)(((b & ucMask) != 0) ? 1 : 0);
        ucMask >>= 1;
    }
    return SZ_OK;
}

// The same with a leading byte that says "all are set".
// src: LIB (LZMA SDK) [0x0041c540]
static inline int SzReadBoolVector2(CSzData* sd, unsigned int uiCount, Byte** ppucFlags, ISzAlloc* pkAlloc)
{
    Byte ucAll;
    unsigned int i;
    SZ_TRY(SzReadByte(sd, &ucAll));
    if (ucAll == 0)
        return SzReadBoolVector(sd, uiCount, ppucFlags, pkAlloc);
    SZ_ALLOC(Byte, *ppucFlags, uiCount, pkAlloc);
    for (i = 0; i < uiCount; i++)
        (*ppucFlags)[i] = 1;
    return SZ_OK;
}

// src: LIB (LZMA SDK) [0x0041c5c0]
static inline int SzReadHashDigests(CSzData* sd, unsigned int uiCount, Byte** ppucDefined, UInt32** ppuiDigests,
    ISzAlloc* pkAlloc)
{
    unsigned int i;
    SZ_TRY(SzReadBoolVector2(sd, uiCount, ppucDefined, pkAlloc));
    SZ_ALLOC(UInt32, *ppuiDigests, uiCount, pkAlloc);
    for (i = 0; i < uiCount; i++)
        if ((*ppucDefined)[i])
        {
            SZ_TRY(SzReadUInt32(sd, (*ppuiDigests) + i));
        }
    return SZ_OK;
}

// src: LIB (LZMA SDK) [0x0041c640]
static inline int SzReadPackInfo(CSzData* sd, UInt64* puiDataOffset, UInt32* puiCount, UInt64** ppuiSizes,
    Byte** ppucDefined, UInt32** ppuiCrcs, ISzAlloc* pkAlloc)
{
    UInt32 i;
    SZ_TRY(SzReadNumber(sd, puiDataOffset));
    SZ_TRY(SzReadNumber32Call(sd, puiCount));

    SZ_TRY(SzWaitAttribute(sd, k7zIdSize));

    SZ_ALLOC(UInt64, *ppuiSizes, *puiCount, pkAlloc);

    for (i = 0; i < *puiCount; i++)
    {
        SZ_TRY(SzReadNumber(sd, (*ppuiSizes) + i));
    }

    for (;;)
    {
        UInt64 uiType;
        SZ_TRY(SzReadNumber(sd, &uiType));
        if (uiType == k7zIdEnd)
            break;
        if (uiType == k7zIdCRC)
        {
            SZ_TRY(SzReadHashDigests(sd, *puiCount, ppucDefined, ppuiCrcs, pkAlloc));
            continue;
        }
        SZ_TRY(SzSkipData(sd));
    }
    if (*ppucDefined == 0)
    {
        SZ_ALLOC(Byte, *ppucDefined, *puiCount, pkAlloc);
        SZ_ALLOC(UInt32, *ppuiCrcs, *puiCount, pkAlloc);
        for (i = 0; i < *puiCount; i++)
        {
            (*ppucDefined)[i] = 0;
            (*ppuiCrcs)[i] = 0;
        }
    }
    return SZ_OK;
}

// src: LIB (LZMA SDK)
static inline int SzReadSwitch(CSzData* sd)
{
    Byte ucExternal;
    SZ_TRY(SzReadByte(sd, &ucExternal));
    return (ucExternal == 0) ? SZ_OK : SZ_ERROR_UNSUPPORTED;
}

// src: LIB (LZMA SDK) [0x0041c840]
static inline int SzGetNextFolderItem(CSzData* sd, CSzFolder* pkFolder, ISzAlloc* pkAlloc)
{
    UInt32 uiCoders, uiBindPairs, uiPackStreams, i;
    UInt32 uiInStreams = 0, uiOutStreams = 0;

    SZ_TRY(SzReadNumber32(sd, &uiCoders));
    if (uiCoders > 32)
        return SZ_ERROR_UNSUPPORTED;
    pkFolder->NumCoders = uiCoders;

    SZ_ALLOC(CSzCoderInfo, pkFolder->Coders, uiCoders, pkAlloc);

    for (i = 0; i < uiCoders; i++)
        SzCoderInfo_Init(pkFolder->Coders + i);

    for (i = 0; i < uiCoders; i++)
    {
        Byte ucMain;
        CSzCoderInfo* pkCoder = pkFolder->Coders + i;
        {
            unsigned int uiIdSize, j;
            Byte aucId[15];
            SZ_TRY(SzReadByte(sd, &ucMain));
            uiIdSize = (unsigned int)(ucMain & 0xF);
            SZ_TRY(SzReadBytes(sd, aucId, uiIdSize));
            if (uiIdSize > sizeof(pkCoder->MethodID))
                return SZ_ERROR_UNSUPPORTED;
            pkCoder->MethodID = 0;
            for (j = 0; j < uiIdSize; j++)
                pkCoder->MethodID |= (UInt64)aucId[uiIdSize - 1 - j] << (8 * j);
            if ((ucMain & 0x10) != 0)
            {
                SZ_TRY(SzReadNumber32(sd, &pkCoder->NumInStreams));
                SZ_TRY(SzReadNumber32Call(sd, &pkCoder->NumOutStreams));
                if (pkCoder->NumInStreams > 32 || pkCoder->NumOutStreams > 32)
                    return SZ_ERROR_UNSUPPORTED;
            }
            else
            {
                pkCoder->NumInStreams = 1;
                pkCoder->NumOutStreams = 1;
            }
            if ((ucMain & 0x20) != 0)
            {
                UInt64 uiPropsSize = 0;
                SZ_TRY(SzReadNumber(sd, &uiPropsSize));
                if (!Buf_Create(&pkCoder->Props, (unsigned int)uiPropsSize, pkAlloc))
                    return SZ_ERROR_MEM;
                SZ_TRY(SzReadBytes(sd, pkCoder->Props.data, (unsigned int)uiPropsSize));
            }
        }
        while ((ucMain & 0x80) != 0)
        {
            SZ_TRY(SzReadByte(sd, &ucMain));
            SZ_TRY(SzSkipDataSize(sd, (ucMain & 0xF)));
            if ((ucMain & 0x10) != 0)
            {
                UInt32 n;
                SZ_TRY(SzReadNumber32(sd, &n));
                SZ_TRY(SzReadNumber32(sd, &n));
            }
            if ((ucMain & 0x20) != 0)
            {
                UInt64 uiPropsSize = 0;
                SZ_TRY(SzReadNumber(sd, &uiPropsSize));
                SZ_TRY(SzSkipDataSize(sd, uiPropsSize));
            }
        }
        uiInStreams += pkCoder->NumInStreams;
        uiOutStreams += pkCoder->NumOutStreams;
    }

    if (uiOutStreams == 0)
        return SZ_ERROR_UNSUPPORTED;

    pkFolder->NumBindPairs = uiBindPairs = uiOutStreams - 1;
    SZ_ALLOC(CSzBindPair, pkFolder->BindPairs, uiBindPairs, pkAlloc);

    for (i = 0; i < uiBindPairs; i++)
    {
        CSzBindPair* pkPair = pkFolder->BindPairs + i;
        SZ_TRY(SzReadNumber32(sd, &pkPair->InIndex));
        SZ_TRY(SzReadNumber32(sd, &pkPair->OutIndex));
    }

    if (uiInStreams < uiBindPairs)
        return SZ_ERROR_UNSUPPORTED;

    pkFolder->NumPackStreams = uiPackStreams = uiInStreams - uiBindPairs;
    SZ_ALLOC(UInt32, pkFolder->PackStreams, uiPackStreams, pkAlloc);

    if (uiPackStreams == 1)
    {
        for (i = 0; i < uiInStreams; i++)
            if (SzFolder_FindBindPairForInStream(pkFolder, i) < 0)
                break;
        if (i == uiInStreams)
            return SZ_ERROR_UNSUPPORTED;
        pkFolder->PackStreams[0] = i;
    }
    else
        for (i = 0; i < uiPackStreams; i++)
        {
            SZ_TRY(SzReadNumber32(sd, pkFolder->PackStreams + i));
        }
    return SZ_OK;
}

// src: LIB (LZMA SDK) [0x0041cdd0]
static inline int SzReadUnpackInfo(CSzData* sd, UInt32* puiFolders, CSzFolder** ppkFolders, ISzAlloc* pkAlloc,
    ISzAlloc* pkTempAlloc)
{
    UInt32 i;
    SZ_TRY(SzWaitAttribute(sd, k7zIdFolder));
    SZ_TRY(SzReadNumber32Call(sd, puiFolders));
    SZ_TRY(SzReadSwitch(sd));

    SZ_ALLOC(CSzFolder, *ppkFolders, *puiFolders, pkAlloc);

    for (i = 0; i < *puiFolders; i++)
        SzFolder_Init((*ppkFolders) + i);

    for (i = 0; i < *puiFolders; i++)
    {
        SZ_TRY(SzGetNextFolderItem(sd, (*ppkFolders) + i, pkAlloc));
    }

    SZ_TRY(SzWaitAttribute(sd, k7zIdCodersUnpackSize));

    for (i = 0; i < *puiFolders; i++)
    {
        UInt32 j;
        CSzFolder* pkFolder = (*ppkFolders) + i;
        UInt32 uiOutStreams = SumValues_0041be70((const UnkArray_0041be70*)pkFolder);

        SZ_ALLOC(UInt64, pkFolder->UnpackSizes, uiOutStreams, pkAlloc);

        for (j = 0; j < uiOutStreams; j++)
        {
            SZ_TRY(SzReadNumber(sd, pkFolder->UnpackSizes + j));
        }
    }

    for (;;)
    {
        UInt64 uiType;
        SZ_TRY(SzReadNumber(sd, &uiType));
        if (uiType == k7zIdEnd)
            return SZ_OK;
        if (uiType == k7zIdCRC)
        {
            int iResult;
            Byte* pucDefined = 0;
            UInt32* puiCrcs = 0;
            iResult = SzReadHashDigests(sd, *puiFolders, &pucDefined, &puiCrcs, pkTempAlloc);
            if (iResult == SZ_OK)
            {
                for (i = 0; i < *puiFolders; i++)
                {
                    CSzFolder* pkFolder = (*ppkFolders) + i;
                    pkFolder->UnpackCRCDefined = pucDefined[i];
                    pkFolder->UnpackCRC = puiCrcs[i];
                }
            }
            pkTempAlloc->Free(pkTempAlloc, puiCrcs);
            pkTempAlloc->Free(pkTempAlloc, pucDefined);
            SZ_TRY(iResult);
            continue;
        }
        SZ_TRY(SzSkipData(sd));
    }
}

// Splits each folder's unpacked stream into the single files.
// src: LIB (LZMA SDK) [0x0041d0a0]
static inline int SzReadSubStreamsInfo(CSzData* sd, UInt32 uiFolders, CSzFolder* pkFolders, UInt32* puiStreams,
    UInt64** ppuiSizes, Byte** ppucDefined, UInt32** ppuiDigests, ISzAlloc* pkTempAlloc)
{
    UInt64 uiType = 0;
    UInt32 i;
    UInt32 si = 0;
    UInt32 uiSubDigests = 0;

    for (i = 0; i < uiFolders; i++)
        pkFolders[i].NumUnpackStreams = 1;
    *puiStreams = uiFolders;

    for (;;)
    {
        SZ_TRY(SzReadNumber(sd, &uiType));
        if (uiType == k7zIdNumUnpackStream)
        {
            *puiStreams = 0;
            for (i = 0; i < uiFolders; i++)
            {
                UInt32 uiStreams;
                SZ_TRY(SzReadNumber32(sd, &uiStreams));
                pkFolders[i].NumUnpackStreams = uiStreams;
                *puiStreams += uiStreams;
            }
            continue;
        }
        if (uiType == k7zIdCRC || uiType == k7zIdSize)
            break;
        if (uiType == k7zIdEnd)
            break;
        SZ_TRY(SzSkipData(sd));
    }

    if (*puiStreams == 0)
    {
        *ppuiSizes = 0;
        *ppucDefined = 0;
        *ppuiDigests = 0;
    }
    else
    {
        *ppuiSizes = (UInt64*)pkTempAlloc->Alloc(pkTempAlloc, (unsigned int)*puiStreams * sizeof(UInt64));
        if (*ppuiSizes == 0)
            return SZ_ERROR_MEM;
        *ppucDefined = (Byte*)pkTempAlloc->Alloc(pkTempAlloc, (unsigned int)*puiStreams * sizeof(Byte));
        if (*ppucDefined == 0)
            return SZ_ERROR_MEM;
        *ppuiDigests = (UInt32*)pkTempAlloc->Alloc(pkTempAlloc, (unsigned int)*puiStreams * sizeof(UInt32));
        if (*ppuiDigests == 0)
            return SZ_ERROR_MEM;
    }

    for (i = 0; i < uiFolders; i++)
    {
        // A folder's last size is not stored: it is what remains of the folder.
        UInt64 uiSum = 0;
        CSzFolder* pkFolder = pkFolders + i;
        UInt32 uiSubStreams = pkFolder->NumUnpackStreams;
        if (uiSubStreams == 0)
            continue;
        if (uiType == k7zIdSize)
        {
            UInt32 j;
            for (j = 1; j < uiSubStreams; j++)
            {
                UInt64 uiSize;
                SZ_TRY(SzReadNumber(sd, &uiSize));
                (*ppuiSizes)[si++] = uiSize;
                uiSum += uiSize;
            }
        }
        (*ppuiSizes)[si++] = SzFolder_GetUnpackSize(pkFolder) - uiSum;
    }
    if (uiType == k7zIdSize)
    {
        SZ_TRY(SzReadNumber(sd, &uiType));
    }

    for (i = 0; i < *puiStreams; i++)
    {
        (*ppucDefined)[i] = 0;
        (*ppuiDigests)[i] = 0;
    }

    for (i = 0; i < uiFolders; i++)
    {
        UInt32 uiSubStreams = pkFolders[i].NumUnpackStreams;
        if (uiSubStreams != 1 || !pkFolders[i].UnpackCRCDefined)
            uiSubDigests += uiSubStreams;
    }

    si = 0;
    for (;;)
    {
        if (uiType == k7zIdCRC)
        {
            int iDigest = 0;
            Byte* pucDefined2 = 0;
            UInt32* puiDigests2 = 0;
            int iResult = SzReadHashDigests(sd, uiSubDigests, &pucDefined2, &puiDigests2, pkTempAlloc);
            if (iResult == SZ_OK)
            {
                for (i = 0; i < uiFolders; i++)
                {
                    CSzFolder* pkFolder = pkFolders + i;
                    UInt32 uiSubStreams = pkFolder->NumUnpackStreams;
                    if (uiSubStreams == 1 && pkFolder->UnpackCRCDefined)
                    {
                        (*ppucDefined)[si] = 1;
                        (*ppuiDigests)[si] = pkFolder->UnpackCRC;
                        si++;
                    }
                    else
                    {
                        UInt32 j;
                        for (j = 0; j < uiSubStreams; j++, iDigest++)
                        {
                            (*ppucDefined)[si] = pucDefined2[iDigest];
                            (*ppuiDigests)[si] = puiDigests2[iDigest];
                            si++;
                        }
                    }
                }
            }
            pkTempAlloc->Free(pkTempAlloc, pucDefined2);
            pkTempAlloc->Free(pkTempAlloc, puiDigests2);
            SZ_TRY(iResult);
        }
        else if (uiType == k7zIdEnd)
            return SZ_OK;
        else
        {
            SZ_TRY(SzSkipData(sd));
        }
        SZ_TRY(SzReadNumber(sd, &uiType));
    }
}

// src: LIB (LZMA SDK) [0x0041d500]
static inline int SzReadStreamsInfo(CSzData* sd, UInt64* puiDataOffset, CSzAr* p, UInt32* puiStreams, UInt64** ppuiSizes,
    Byte** ppucDefined, UInt32** ppuiDigests, ISzAlloc* pkAlloc, ISzAlloc* pkTempAlloc)
{
    for (;;)
    {
        UInt64 uiType;
        SZ_TRY(SzReadNumber(sd, &uiType));
        if ((UInt64)(int)uiType != uiType)
            return SZ_ERROR_UNSUPPORTED;
        switch ((int)uiType)
        {
        case k7zIdEnd:
            return SZ_OK;
        case k7zIdPackInfo:
        {
            SZ_TRY(SzReadPackInfo(sd, puiDataOffset, &p->NumPackStreams, &p->PackSizes, &p->PackCRCsDefined,
                &p->PackCRCs, pkAlloc));
            break;
        }
        case k7zIdUnpackInfo:
        {
            SZ_TRY(SzReadUnpackInfo(sd, &p->NumFolders, &p->Folders, pkAlloc, pkTempAlloc));
            break;
        }
        case k7zIdSubStreamsInfo:
        {
            SZ_TRY(SzReadSubStreamsInfo(sd, p->NumFolders, p->Folders, puiStreams, ppuiSizes, ppucDefined,
                ppuiDigests, pkTempAlloc));
            break;
        }
        default:
            return SZ_ERROR_UNSUPPORTED;
        }
    }
}

// Notes where each zero-ended name starts.
// src: LIB (LZMA SDK) [0x0041d600]
static inline int SzReadFileNames(const Byte* pucNames, unsigned int uiSize, UInt32 uiFiles, unsigned int* puiOffsets)
{
    UInt32 i;
    unsigned int uiPos = 0;
    for (i = 0; i < uiFiles; i++)
    {
        puiOffsets[i] = uiPos;
        for (;;)
        {
            if (uiPos >= uiSize)
                return SZ_ERROR_ARCHIVE;
            if (pucNames[uiPos * 2] == 0 && pucNames[uiPos * 2 + 1] == 0)
                break;
            uiPos++;
        }
        uiPos++;
    }
    puiOffsets[i] = uiPos;
    return (uiPos == uiSize) ? SZ_OK : SZ_ERROR_ARCHIVE;
}

// src: LIB (LZMA SDK)
static inline void SzFile_Init(CSzFileItem* p)
{
    p->HasStream = 1;
    p->IsDir = 0;
    p->IsAnti = 0;
    p->CrcDefined = 0;
    p->MTimeDefined = 0;
}

// src: LIB (LZMA SDK) [0x0041d650]
static inline int SzReadHeader2(CSzArEx* p, CSzData* sd, UInt64** ppuiSizes, Byte** ppucDefined, UInt32** ppuiDigests,
    Byte** ppucEmptyStream, Byte** ppucEmptyFile, Byte** ppucTimes, ISzAlloc* pkAlloc, ISzAlloc* pkTempAlloc)
{
    UInt64 uiType;
    UInt32 uiStreams = 0;
    UInt32 uiFiles = 0;
    CSzFileItem* pkFiles = 0;
    UInt32 uiEmptyStreams = 0;
    UInt32 i;

    SZ_TRY(SzReadNumber(sd, &uiType));

    if (uiType == k7zIdArchiveProperties)
    {
        SZ_TRY(SzReadArchiveProperties(sd));
        SZ_TRY(SzReadNumber(sd, &uiType));
    }

    if (uiType == k7zIdMainStreamsInfo)
    {
        SZ_TRY(SzReadStreamsInfo(sd, &p->dataPos, &p->db, &uiStreams, ppuiSizes, ppucDefined, ppuiDigests, pkAlloc,
            pkTempAlloc));
        p->dataPos += p->startPosAfterHeader;
        SZ_TRY(SzReadNumber(sd, &uiType));
    }

    if (uiType == k7zIdEnd)
        return SZ_OK;
    if (uiType != k7zIdFilesInfo)
        return SZ_ERROR_ARCHIVE;

    SZ_TRY(SzReadNumber32Call(sd, &uiFiles));
    p->db.NumFiles = uiFiles;

    SZ_ALLOC(CSzFileItem, pkFiles, uiFiles, pkAlloc);

    p->db.Files = pkFiles;
    for (i = 0; i < uiFiles; i++)
        SzFile_Init(pkFiles + i);

    for (;;)
    {
        UInt64 uiSection;
        UInt64 uiSize;
        SZ_TRY(SzReadNumber(sd, &uiSection));
        if (uiSection == k7zIdEnd)
            break;
        SZ_TRY(SzReadNumber(sd, &uiSize));
        if (uiSize > sd->Size)
            return SZ_ERROR_ARCHIVE;
        if ((UInt64)(int)uiSection != uiSection)
        {
            SZ_TRY(SzSkipDataSize(sd, uiSize));
        }
        else
            switch ((int)uiSection)
            {
            case k7zIdNames:
            {
                unsigned int uiNames;
                SZ_TRY(SzReadSwitch(sd));
                uiNames = (unsigned int)uiSize - 1;
                if ((uiNames & 1) != 0)
                    return SZ_ERROR_ARCHIVE;
                if (!Buf_CreateCall(&p->FileNames, uiNames, pkAlloc))
                    return SZ_ERROR_MEM;
                SZ_ALLOC(unsigned int, p->FileNameOffsets, uiFiles + 1, pkAlloc);
                memcpy(p->FileNames.data, sd->Data, uiNames);
                SZ_TRY(SzReadFileNames(sd->Data, uiNames >> 1, uiFiles, p->FileNameOffsets));
                SZ_TRY(SzSkipDataSize(sd, uiNames));
                break;
            }
            case k7zIdEmptyStream:
            {
                SZ_TRY(SzReadBoolVector(sd, uiFiles, ppucEmptyStream, pkTempAlloc));
                uiEmptyStreams = 0;
                for (i = 0; i < uiFiles; i++)
                    if ((*ppucEmptyStream)[i])
                        uiEmptyStreams++;
                break;
            }
            case k7zIdEmptyFile:
            {
                SZ_TRY(SzReadBoolVector(sd, uiEmptyStreams, ppucEmptyFile, pkTempAlloc));
                break;
            }
            case k7zIdWinAttributes:
            {
                SZ_TRY(SzReadBoolVector2(sd, uiFiles, ppucTimes, pkTempAlloc));
                SZ_TRY(SzReadSwitch(sd));
                for (i = 0; i < uiFiles; i++)
                {
                    CSzFileItem* f = &pkFiles[i];
                    Byte ucDefined = (*ppucTimes)[i];
                    f->AttribDefined = ucDefined;
                    f->Attrib = 0;
                    if (ucDefined)
                    {
                        SZ_TRY(SzReadUInt32(sd, &f->Attrib));
                    }
                }
                pkTempAlloc->Free(pkTempAlloc, *ppucTimes);
                *ppucTimes = 0;
                break;
            }
            case k7zIdMTime:
            {
                SZ_TRY(SzReadBoolVector2(sd, uiFiles, ppucTimes, pkTempAlloc));
                SZ_TRY(SzReadSwitch(sd));
                for (i = 0; i < uiFiles; i++)
                {
                    CSzFileItem* f = &pkFiles[i];
                    Byte ucDefined = (*ppucTimes)[i];
                    f->MTimeDefined = ucDefined;
                    f->MTime.Low = f->MTime.High = 0;
                    if (ucDefined)
                    {
                        SZ_TRY(SzReadUInt32(sd, &f->MTime.Low));
                        SZ_TRY(SzReadUInt32(sd, &f->MTime.High));
                    }
                }
                pkTempAlloc->Free(pkTempAlloc, *ppucTimes);
                *ppucTimes = 0;
                break;
            }
            default:
            {
                SZ_TRY(SzSkipDataSize(sd, uiSize));
            }
            }
    }

    {
        UInt32 uiEmptyFile = 0;
        UInt32 uiIndex = 0;
        for (i = 0; i < uiFiles; i++)
        {
            CSzFileItem* pkFile = pkFiles + i;
            pkFile->IsAnti = 0;
            if (*ppucEmptyStream == 0)
                pkFile->HasStream = 1;
            else
                pkFile->HasStream = (Byte)((*ppucEmptyStream)[i] ? 0 : 1);
            if (pkFile->HasStream)
            {
                pkFile->IsDir = 0;
                pkFile->Size = (*ppuiSizes)[uiIndex];
                pkFile->Crc = (*ppuiDigests)[uiIndex];
                pkFile->CrcDefined = (Byte)(*ppucDefined)[uiIndex];
                uiIndex++;
            }
            else
            {
                if (*ppucEmptyFile == 0)
                    pkFile->IsDir = 1;
                else
                    pkFile->IsDir = (Byte)((*ppucEmptyFile)[uiEmptyFile] ? 0 : 1);
                uiEmptyFile++;
                pkFile->Size = 0;
                pkFile->Crc = 0;
                pkFile->CrcDefined = 0;
            }
        }
    }
    return SzArEx_Fill(p, pkAlloc);
}

// src: LIB (LZMA SDK) [0x0041db60]
static inline int SzReadHeader(CSzArEx* p, CSzData* sd, ISzAlloc* pkAlloc, ISzAlloc* pkTempAlloc)
{
    UInt64* puiSizes = 0;
    Byte* pucDefined = 0;
    UInt32* puiDigests = 0;
    Byte* pucEmptyStream = 0;
    Byte* pucEmptyFile = 0;
    Byte* pucTimes = 0;
    int iResult = SzReadHeader2(p, sd, &puiSizes, &pucDefined, &puiDigests, &pucEmptyStream, &pucEmptyFile,
        &pucTimes, pkAlloc, pkTempAlloc);
    pkTempAlloc->Free(pkTempAlloc, puiSizes);
    pkTempAlloc->Free(pkTempAlloc, pucDefined);
    pkTempAlloc->Free(pkTempAlloc, puiDigests);
    pkTempAlloc->Free(pkTempAlloc, pucEmptyStream);
    pkTempAlloc->Free(pkTempAlloc, pucEmptyFile);
    pkTempAlloc->Free(pkTempAlloc, pucTimes);
    return iResult;
}

// src: LIB (LZMA SDK) [0x0041dbf0]
static inline int SzReadAndDecodePackedStreams2(ILookInStream* pkIn, CSzData* sd, CBuf* pkOut, UInt64 uiBase, CSzAr* p,
    UInt64** ppuiSizes, Byte** ppucDefined, UInt32** ppuiDigests, ISzAlloc* pkTempAlloc)
{
    UInt32 uiStreams = 0;
    UInt64 uiDataStart;
    CSzFolder* pkFolder;
    UInt64 uiUnpackSize;
    int iResult;

    SZ_TRY(SzReadStreamsInfo(sd, &uiDataStart, p, &uiStreams, ppuiSizes, ppucDefined, ppuiDigests, pkTempAlloc,
        pkTempAlloc));

    uiDataStart += uiBase;
    if (p->NumFolders != 1)
        return SZ_ERROR_ARCHIVE;

    pkFolder = p->Folders;
    uiUnpackSize = SzFolder_GetUnpackSize(pkFolder);

    SZ_TRY(LookInStream_SeekTo(pkIn, uiDataStart));

    if (!Buf_CreateCall(pkOut, (unsigned int)uiUnpackSize, pkTempAlloc))
        return SZ_ERROR_MEM;

    iResult = SzFolder_Decode(pkFolder, p->PackSizes, pkIn, uiDataStart, pkOut->data, (unsigned int)uiUnpackSize,
        pkTempAlloc);
    SZ_TRY(iResult);
    if (pkFolder->UnpackCRCDefined)
        if (CrcCalc(pkOut->data, (unsigned int)uiUnpackSize) != pkFolder->UnpackCRC)
            return SZ_ERROR_CRC;
    return SZ_OK;
}

// Unpacks a header that is itself stored packed.
// src: LIB (LZMA SDK) [0x0041dd00]
static inline int SzReadAndDecodePackedStreams(ILookInStream* pkIn, CSzData* sd, CBuf* pkOut, UInt64 uiBase,
    ISzAlloc* pkTempAlloc)
{
    CSzAr kAr;
    UInt64* puiSizes = 0;
    Byte* pucDefined = 0;
    UInt32* puiDigests = 0;
    int iResult;
    SzAr_Init(&kAr);
    iResult = SzReadAndDecodePackedStreams2(pkIn, sd, pkOut, uiBase, &kAr, &puiSizes, &pucDefined, &puiDigests,
        pkTempAlloc);
    SzAr_Free(&kAr, pkTempAlloc);
    pkTempAlloc->Free(pkTempAlloc, puiSizes);
    pkTempAlloc->Free(pkTempAlloc, pucDefined);
    pkTempAlloc->Free(pkTempAlloc, puiDigests);
    return iResult;
}

// src: LIB (LZMA SDK)
static inline int TestSignature(const Byte* pucData)
{
    unsigned int i;
    for (i = 0; i < 6; i++)
        if (pucData[i] != g_aucSignature_00b42038[i])
            return 0;
    return 1;
}

#define GET_UI32(p) (*(const UInt32*)(p))
#define GET_UI64(p) (*(const UInt64*)(p))

// Checks the 32-byte start header, then loads and reads the archive header at the end of the file.
// src: LIB (LZMA SDK) [0x0041dd90]
static inline int SzArEx_Open2(CSzArEx* p, ILookInStream* pkIn, ISzAlloc* pkAlloc, ISzAlloc* pkTempAlloc)
{
    Byte aucHeader[32];
    UInt64 uiNextOffset, uiNextSize;
    unsigned int uiNextSizeT;
    UInt32 uiNextCrc;
    CBuf kBuffer;
    int iResult;

    SZ_TRY(LookInStream_Read2(pkIn, aucHeader, 32, SZ_ERROR_NO_ARCHIVE));

    if (!TestSignature(aucHeader))
        return SZ_ERROR_NO_ARCHIVE;
    if (aucHeader[6] != 0)
        return SZ_ERROR_UNSUPPORTED;

    uiNextOffset = GET_UI64(aucHeader + 12);
    uiNextSize = GET_UI64(aucHeader + 20);
    uiNextCrc = GET_UI32(aucHeader + 28);

    p->startPosAfterHeader = 32;

    if (CrcCalc(aucHeader + 12, 20) != GET_UI32(aucHeader + 8))
        return SZ_ERROR_CRC;

    uiNextSizeT = (unsigned int)uiNextSize;
    if (uiNextSizeT != uiNextSize)
        return SZ_ERROR_MEM;
    if (uiNextSizeT == 0)
        return SZ_OK;
    if (uiNextOffset > uiNextOffset + uiNextSize || uiNextOffset > uiNextOffset + uiNextSize + 32)
        return SZ_ERROR_NO_ARCHIVE;

    {
        __int64 iPos = 0;
        SZ_TRY(pkIn->Seek(pkIn, &iPos, 2));
        if ((UInt64)iPos < uiNextOffset || (UInt64)iPos < 32 + uiNextOffset ||
            (UInt64)iPos < 32 + uiNextOffset + uiNextSize)
            return SZ_ERROR_INPUT_EOF;
    }

    SZ_TRY(LookInStream_SeekTo(pkIn, 32 + uiNextOffset));

    if (!Buf_CreateCall(&kBuffer, uiNextSizeT, pkTempAlloc))
        return SZ_ERROR_MEM;

    iResult = LookInStream_Read2(pkIn, kBuffer.data, uiNextSizeT, SZ_ERROR_INPUT_EOF);
    if (iResult == SZ_OK)
    {
        iResult = SZ_ERROR_ARCHIVE;
        if (CrcCalc(kBuffer.data, uiNextSizeT) == uiNextCrc)
        {
            CSzData sd;
            UInt64 uiType;
            sd.Data = kBuffer.data;
            sd.Size = kBuffer.size;
            iResult = SzReadNumber(&sd, &uiType);
            if (iResult == SZ_OK)
            {
                if (uiType == k7zIdEncodedHeader)
                {
                    CBuf kOut;
                    Buf_Init(&kOut);
                    iResult = SzReadAndDecodePackedStreams(pkIn, &sd, &kOut, p->startPosAfterHeader, pkTempAlloc);
                    if (iResult != SZ_OK)
                        Buf_Free(&kOut, pkTempAlloc);
                    else
                    {
                        Buf_Free(&kBuffer, pkTempAlloc);
                        kBuffer.data = kOut.data;
                        kBuffer.size = kOut.size;
                        sd.Data = kBuffer.data;
                        sd.Size = kBuffer.size;
                        iResult = SzReadNumber(&sd, &uiType);
                    }
                }
            }
            if (iResult == SZ_OK)
            {
                if (uiType == k7zIdHeader)
                    iResult = SzReadHeader(p, &sd, pkAlloc, pkTempAlloc);
                else
                    iResult = SZ_ERROR_UNSUPPORTED;
            }
        }
    }
    Buf_Free(&kBuffer, pkTempAlloc);
    return iResult;
}

// src: LIB (LZMA SDK)
static __forceinline int SzArEx_Open(CSzArEx* p, ILookInStream* pkIn, ISzAlloc* pkAlloc, ISzAlloc* pkTempAlloc)
{
    int iResult;
    SzArEx_Init(p);
    ISzAlloc* pkMain = pkAlloc;
    iResult = SzArEx_Open2(p, pkIn, pkMain, pkTempAlloc);
    if (iResult != SZ_OK)
        SzArEx_Free(p, pkMain);
    return iResult;
}

extern "C"
{
// src: LIB (LZMA SDK) [0x004200d0]
UInt32 __fastcall CrcUpdateT4(UInt32 v, const void* data, unsigned int size, const UInt32* table);
// src: LIB (LZMA SDK) [0x00420180]
UInt32 __fastcall CrcUpdateT8(UInt32 v, const void* data, unsigned int size, const UInt32* table);
// src: LIB (LZMA SDK) [0x0041b2f0]
int FileInStream_Read(void* pp, void* buf, size_t* size);
// src: LIB (LZMA SDK)
enum ESzSeek { SZ_SEEK_SET = 0, SZ_SEEK_CUR = 1, SZ_SEEK_END = 2 };
// src: LIB (LZMA SDK) [0x0041b320]
int FileInStream_Seek(void* pp, __int64* pos, ESzSeek origin);
}

// Whether the processor runs instructions in order (then the simpler checksum loop is faster).
// src: LIB (LZMA SDK)
struct Cx86cpuid
{
    UInt32 maxFunc;
    UInt32 vendor[3];
    UInt32 ver;
    UInt32 b;
    UInt32 c;
    UInt32 d;
};

// src: LIB (LZMA SDK)
static inline UInt32 CheckFlag(UInt32 uiFlag)
{
    __asm
    {
        pushfd
        pop eax
        mov edx, eax
        xor eax, uiFlag
        push eax
        popfd
        pushfd
        pop eax
        xor eax, edx
        push edx
        popfd
        and uiFlag, eax
    }
    return uiFlag;
}

// src: LIB (LZMA SDK)
static inline void MyCPUID(UInt32 uiFunction, UInt32* a, UInt32* b, UInt32* c, UInt32* d)
{
    UInt32 a2, b2, c2, d2;
    __asm
    {
        xor ebx, ebx
        xor ecx, ecx
        xor edx, edx
        mov eax, uiFunction
        cpuid
        mov a2, eax
        mov b2, ebx
        mov c2, ecx
        mov d2, edx
    }
    *a = a2;
    *b = b2;
    *c = c2;
    *d = d2;
}

// src: LIB (LZMA SDK) [0x00420190]
static inline int x86cpuid_CheckAndRead(Cx86cpuid* p)
{
    if (CheckFlag((UInt32)1 << 18) == 0 || CheckFlag((UInt32)1 << 21) == 0)
        return 0;
    MyCPUID(0, &p->maxFunc, &p->vendor[0], &p->vendor[2], &p->vendor[1]);
    MyCPUID(1, &p->ver, &p->b, &p->c, &p->d);
    return 1;
}

// src: GUESS (confidence: medium)
extern const UInt32 g_auiVendors_00b42014[3][3];

// src: LIB (LZMA SDK) [0x00420250]
static inline int x86cpuid_GetFirm(const Cx86cpuid* p)
{
    unsigned int i;
    for (i = 0; i < 3; i++)
    {
        const UInt32* v = g_auiVendors_00b42014[i];
        if (v[0] == p->vendor[0] && v[1] == p->vendor[1] && v[2] == p->vendor[2])
            return i;
    }
    return -1;
}

// src: LIB (LZMA SDK) [0x00420290]
static __declspec(noinline) int CPU_Is_InOrder()
{
    Cx86cpuid p;
    int iFirm;
    UInt32 uiFamily, uiModel;
    if (!x86cpuid_CheckAndRead(&p))
        return 1;
    uiFamily = (p.ver >> 8) & 0xFF00F;
    uiModel = (p.ver >> 4) & 0xF00F;
    iFirm = x86cpuid_GetFirm(&p);
    switch (iFirm)
    {
    case 0: return (uiFamily < 6 || (uiFamily == 6 && uiModel == 0x100C));
    case 1: return (uiFamily < 5 || (uiFamily == 5 && (uiModel < 6 || uiModel == 0xA)));
    case 2: return (uiFamily < 6 || (uiFamily == 6 && uiModel < 0xF));
    }
    return 1;
}

// src: LIB (LZMA SDK) [0x0041e0a0]
static __declspec(noinline) void CrcGenerateTable()
{
    UInt32 i;
    for (i = 0; i < 256; i++)
    {
        UInt32 r = i;
        unsigned int j;
        for (j = 0; j < 8; j++)
            r = (r >> 1) ^ (0xEDB88320 & ~((r & 1) - 1));
        g_auiCrcTable_06028ae0[i] = r;
    }
    for (; i < 256 * 8; i++)
    {
        UInt32 r = g_auiCrcTable_06028ae0[i - 256];
        g_auiCrcTable_06028ae0[i] = g_auiCrcTable_06028ae0[r & 0xFF] ^ (r >> 8);
    }
    g_pfnCrcUpdate_05f02cfc = CrcUpdateT4;
    if (!CPU_Is_InOrder())
        g_pfnCrcUpdate_05f02cfc = CrcUpdateT8;
}

// src: LIB (LZMA SDK)
struct CSzFile
{
    HANDLE handle;
};

// src: LIB (LZMA SDK)
struct CFileInStream
{
    void* Read;
    void* Seek;
    CSzFile file;
};

// src: LIB (LZMA SDK)
struct CLookToRead
{
    void* Look;
    void* Skip;
    void* Read;
    void* Seek;
    CFileInStream* realStream;   // +0x10
    unsigned int pos;            // +0x14
    unsigned int size;           // +0x18
    Byte buf[1 << 14];           // +0x1c
};

// src: LIB (LZMA SDK)
static inline DWORD InFile_OpenW(CSzFile* p, const wchar_t* szName)
{
    p->handle = CreateFileW(szName, GENERIC_READ, FILE_SHARE_READ, NULL, OPEN_EXISTING, FILE_ATTRIBUTE_NORMAL, NULL);
    return (p->handle != INVALID_HANDLE_VALUE) ? 0 : GetLastError();
}

// src: LIB (LZMA SDK)
static inline DWORD File_Close(CSzFile* p)
{
    if (p->handle != INVALID_HANDLE_VALUE)
    {
        if (!CloseHandle(p->handle))
            return GetLastError();
        p->handle = INVALID_HANDLE_VALUE;
    }
    return 0;
}

// src: EXE [0x0041bcd0]
struct BufferedSource_0041bcd0;
// src: EXE [0x0041bcd0]
int __cdecl PeekBuffered_0041bcd0(BufferedSource_0041bcd0* pSource, const unsigned char** ppData, unsigned int* puiSize);
// src: EXE [0x0041bd30]
struct Obj_007d3e40;
// src: EXE [0x0041bd30]
int __cdecl AddVal_007d3e40(Obj_007d3e40* p, int delta);
// src: EXE [0x0041bd40]
struct BufferedSource_0041bd40;
// src: EXE [0x0041bd40]
int __cdecl BufferedRead_0041bd40(BufferedSource_0041bd40* s, void* dst, unsigned int* size);
// src: EXE [0x0041bda0]
struct Unk_0041bda0;
// src: EXE [0x0041bda0]
void Dispatch_0041bda0(Unk_0041bda0* p, int a, int b);

// src: EXE [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pvBlock);
// The same, always in place.
// src: GUESS (confidence: medium)
__forceinline bool TryFreeHere_0041b340(void* pvBlock)
{
    Allocator_0045dc20* const pkAllocator = (Allocator_0045dc20*)GetSmallObjectAllocator(1);
    if (pkAllocator)
    {
        unsigned int uiSize;
        if (pkAllocator->GetBlockSize(pvBlock, uiSize))
        {
            Allocator_0045dc20::Free(pvBlock, uiSize, pkAllocator);
            return true;
        }
    }
    return false;
}
// And with the pool's part in place, too.
// src: GUESS (confidence: medium)
__forceinline bool TryFreeAllHere_0041b340(void* pvBlock)
{
    Allocator_0045dc20* const pkAllocator = (Allocator_0045dc20*)GetSmallObjectAllocator(1);
    if (pkAllocator)
    {
        unsigned int uiSize;
        if (pkAllocator->GetBlockSize(pvBlock, uiSize))
        {
            ((Pool_0045dc20*)&pkAllocator->m_pAllocators[pkAllocator->AlignSize(uiSize) / pkAllocator->m_uiGranularity - 1])->Free(pvBlock);
            return true;
        }
    }
    return false;
}
// src: EXE [0x0041b1a0]
void* __cdecl ProcessHeapAllocCallback(void* pvSelf, unsigned long uiSize);
// src: LIB (LZMA SDK) [0x0041b1a0]
void* SzAllocTemp(void* p, unsigned int size);
// src: EXE [0x0041b1c0]
int __cdecl FreeHeapMem_007d32b0(int iUnused, void* pvBlock);
// src: LIB (LZMA SDK) [0x0041b1c0]
void SzFreeTemp(void* p, void* address);

// An archive file that is open for reading.
// src: GUESS (confidence: medium)
class ArchiveReader_0041aed0
{
public:
    // src: GUESS (confidence: medium)
    ArchiveReader_0041aed0()
    {
        m_bOpen = false;
        m_kAlloc.Alloc = (void* (*)(void*, unsigned int))ProcessHeapAllocCallback;
        m_kAlloc.Free = (void (*)(void*, void*))FreeHeapMem_007d32b0;
        m_kTempAlloc.Alloc = SzAllocTemp;
        m_kTempAlloc.Free = SzFreeTemp;
    }
    // src: GUESS (confidence: medium)
    virtual ~ArchiveReader_0041aed0()
    {
        if (m_bOpen)
        {
            SzArEx_Free(&m_kArchive, &m_kAlloc);
            File_Close(&m_kFile.file);
        }
    }
    // src: GUESS (confidence: medium)
    static void operator delete(void* pvBlock)
    {
        if (!TryFreeSmallObject_0045dc20(pvBlock))
            free(pvBlock);
    }

    // src: GUESS (confidence: medium) [0x0041afe0]
    bool Close();
    // src: GUESS (confidence: medium) [0x0041b0c0]
    bool ReadFolder(UInt32 uiFolder, Byte* pucOut, unsigned int uiOutSize);

    // src: GUESS (confidence: medium)
    bool GetFileCount(UInt32* puiCount) const
    {
        if (!m_bOpen)
            return false;
        *puiCount = m_kArchive.db.NumFiles;
        return true;
    }
    // src: GUESS (confidence: medium)
    bool IsFolder(UInt32 uiFile) const
    {
        if (!m_bOpen || uiFile >= m_kArchive.db.NumFiles)
            return false;
        return m_kArchive.db.Files[uiFile].IsDir == 1;
    }
    // src: GUESS (confidence: medium)
    bool GetFileName(UInt32 uiFile, wchar_t* szName, unsigned int uiChars) const
    {
        if (!m_bOpen || uiFile >= m_kArchive.db.NumFiles)
            return false;
        wcscpy_s(szName, uiChars, (const wchar_t*)m_kArchive.FileNames.data + m_kArchive.FileNameOffsets[uiFile]);
        return true;
    }
    // src: GUESS (confidence: medium)
    UInt32 GetFileFolder(UInt32 uiFile) const
    {
        if (!m_bOpen || uiFile >= m_kArchive.db.NumFiles)
            return (UInt32)-1;
        return m_kArchive.FileIndexToFolderIndexMap[uiFile];
    }
    // src: GUESS (confidence: medium)
    unsigned int GetFolderSize(UInt32 uiFolder)
    {
        return (unsigned int)SzFolder_GetUnpackSize(&m_kArchive.db.Folders[uiFolder]);
    }

    ISzAlloc m_kAlloc;           // +0x08
    ISzAlloc m_kTempAlloc;       // +0x10
    CFileInStream m_kFile;       // +0x18
    CLookToRead m_kStream;       // +0x24
    CSzArEx m_kArchive;          // +0x4040
    bool m_bOpen;                // +0x4090
};

// src: GUESS (confidence: medium) [0x0041afe0]
bool ArchiveReader_0041aed0::Close()
{
    if (m_bOpen)
    {
        SzArEx_Free(&m_kArchive, &m_kAlloc);
        if (File_Close(&m_kFile.file) == 0)
            m_bOpen = false;
    }
    return true;
}

// src: LIB (LZMA SDK)
static inline void FileInStream_CreateVTable(CFileInStream* p)
{
    p->Read = (void*)FileInStream_Read;
    p->Seek = (void*)FileInStream_Seek;
}
// src: LIB (LZMA SDK)
static inline void LookToRead_CreateVTable(CLookToRead* p)
{
    p->Look = (void*)PeekBuffered_0041bcd0;
    p->Skip = (void*)AddVal_007d3e40;
    p->Read = (void*)BufferedRead_0041bd40;
    p->Seek = (void*)Dispatch_0041bda0;
}
// src: LIB (LZMA SDK)
static inline void LookToRead_Init(CLookToRead* p)
{
    p->pos = p->size = 0;
}

// src: GUESS (confidence: medium) [0x0041aed0]
static bool __stdcall OpenArchive(ArchiveReader_0041aed0* p, const wchar_t* szPath)
{
    if (p->Close())
    {
        if (InFile_OpenW(&p->m_kFile.file, szPath) == 0)
        {
                FileInStream_CreateVTable(&p->m_kFile);
            LookToRead_CreateVTable(&p->m_kStream);
            p->m_kStream.realStream = &p->m_kFile;
            LookToRead_Init(&p->m_kStream);
            CrcGenerateTable();
            CSzArEx* pkArchive = &p->m_kArchive;
            if (SzArEx_Open(pkArchive, (ILookInStream*)&p->m_kStream, &p->m_kAlloc, &p->m_kTempAlloc) == SZ_OK)
            {
                p->m_bOpen = true;
                return true;
            }
        }
    }
    return false;
}

// Unpacks one folder and checks its checksum.
// src: GUESS (confidence: medium) [0x0041b0c0]
bool ArchiveReader_0041aed0::ReadFolder(UInt32 uiFolder, Byte* pucOut, unsigned int uiOutSize)
{
    CSzFolder* pkFolder = &m_kArchive.db.Folders[uiFolder];
    unsigned int uiSize = (unsigned int)SzFolder_GetUnpackSize(pkFolder);
    UInt32 uiStream = m_kArchive.FolderStartPackStreamIndex[uiFolder];
    UInt64 uiStart = m_kArchive.PackStreamStartPositions[uiStream] + m_kArchive.dataPos;
    if (uiSize > uiOutSize)
        return false;
    if (LookInStream_SeekTo((ILookInStream*)&m_kStream, uiStart) != SZ_OK)
        return false;
    if (SzFolder_Decode(pkFolder, m_kArchive.db.PackSizes + m_kArchive.FolderStartPackStreamIndex[uiFolder],
            (ILookInStream*)&m_kStream, uiStart, pucOut, uiSize, &m_kTempAlloc) == SZ_OK &&
        pkFolder->UnpackCRCDefined)
    {
        if (CrcCalc(pucOut, uiSize) != pkFolder->UnpackCRC)
            return false;
    }
    return true;
}

// Where a file lies inside its unpacked folder.
// src: GUESS (confidence: medium) [0x0041b040]
static bool __stdcall GetFilePlace(ArchiveReader_0041aed0* p, UInt32 uiFile, unsigned int* puiOffset, unsigned int* puiSize)
{
    if (p->m_bOpen && uiFile < p->m_kArchive.db.NumFiles)
    {
        if (p->m_kArchive.db.Files[uiFile].IsDir == 0)
        {
            *puiSize = (unsigned int)p->m_kArchive.db.Files[uiFile].Size;
            UInt32 i = p->m_kArchive.FolderStartFileIndex[p->m_kArchive.FileIndexToFolderIndexMap[uiFile]];
            *puiOffset = 0;
            for (; i < uiFile; i++)
                *puiOffset += (unsigned int)p->m_kArchive.db.Files[i].Size;
            return true;
        }
    }
    return false;
}

// The files that were found in a folder: a doubly linked list whose nodes live in one array.
// src: GUESS (confidence: low)
struct FoundPath_00417600
{
    wchar_t m_acText[MAX_PATH];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
enum { NO_NODE_00417600 = 0x0fffffff };
// src: GUESS (confidence: low)
struct FoundNode_00417600
{
    int m_iNext;                 // src: GUESS (confidence: low)
    int m_iPrev : 31;            // src: GUESS (confidence: low)
    unsigned int m_bUsed : 1;    // src: GUESS (confidence: low)
    FoundPath_00417600 m_kPath;  // src: GUESS (confidence: low)
};
// src: SDK (FFastVector)
struct FoundNodes_00417600
{
    // src: GUESS (confidence: low)
    FoundNodes_00417600()
    {
        m_uiCount = 0;
        m_uiMax = 0;
        m_pkData = 0;
    }
    FoundNode_00417600* m_pkData;  // src: SDK
    unsigned int m_uiCount;        // src: SDK
    unsigned int m_uiMax;          // src: SDK
};
// src: GUESS (confidence: low)
struct FoundPool_00417600
{
    // src: GUESS (confidence: low)
    FoundPool_00417600() : m_iFree(NO_NODE_00417600), m_iUsed(0) {}
    // src: GUESS (confidence: low)
    void Clear()
    {
        m_iFree = NO_NODE_00417600;
        m_kNodes.m_uiCount = 0;
        m_iUsed = 0;
    }

    int m_iFree;                   // src: GUESS (confidence: low)
    int m_iUsed;                   // src: GUESS (confidence: low)
    FoundNodes_00417600 m_kNodes;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct FoundFiles_00417600
{
    // src: GUESS (confidence: low)
    FoundFiles_00417600() : m_iCount(0), m_iHead(NO_NODE_00417600), m_iTail(NO_NODE_00417600) {}
    // Empties the list and frees the memory.
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        m_kPool.Clear();
        void* pvData = m_kPool.m_kNodes.m_pkData;
        if (!TryFreeSmallObject_0045dc20(pvData))
            _aligned_free(pvData);
    }
    // src: GUESS (confidence: low)
    __forceinline void ReleaseHere()
    {
        m_kPool.Clear();
        void* pvData = m_kPool.m_kNodes.m_pkData;
        if (!TryFreeHere_0041b340(pvData))
            _aligned_free(pvData);
    }
    // src: GUESS (confidence: low)
    __forceinline void ReleaseAllHere()
    {
        m_kPool.Clear();
        void* pvData = m_kPool.m_kNodes.m_pkData;
        if (!TryFreeAllHere_0041b340(pvData))
            _aligned_free(pvData);
    }
    // src: GUESS (confidence: low)
    int Next(int i) const { return i == NO_NODE_00417600 ? m_iHead : m_kPool.m_kNodes.m_pkData[i].m_iNext; }
    // src: GUESS (confidence: low)
    const wchar_t* GetPath(int i) const { return m_kPool.m_kNodes.m_pkData[i].m_kPath.m_acText; }

    FoundPool_00417600 m_kPool;  // src: GUESS (confidence: low)
    int m_iCount;                // +0x14  src: GUESS (confidence: low)
    int m_iHead;                 // +0x18  src: GUESS (confidence: low)
    int m_iTail;                 // +0x1c  src: GUESS (confidence: low)
};

// src: EXE [0x0045dbe0]
extern "C" void* FSBAAllocate(unsigned int uiSize);

// src: GUESS (confidence: low) [0x00417a70]
static void __stdcall GrowNodes(FoundNodes_00417600* p, unsigned int uiNeeded)
{
    const unsigned int uiOldMax = p->m_uiMax;
    if (p->m_uiMax == 0)
        p->m_uiMax = 1;
    while (uiNeeded >= p->m_uiMax)
    {
        const unsigned int uiDouble = p->m_uiMax + p->m_uiMax;
        if (uiDouble < p->m_uiMax)
        {
            p->m_uiMax = uiNeeded;
            break;
        }
        p->m_uiMax = uiDouble;
    }
    const unsigned int uiMax = p->m_uiMax;
    if (uiMax > 0)
    {
        const unsigned int uiBytes = uiMax * sizeof(FoundNode_00417600);
        void* pvData = FSBAAllocate((uiBytes + 3) & ~3);
        FoundNode_00417600* pkData = (FoundNode_00417600*)(pvData ? pvData : _aligned_malloc(uiBytes, 4));
        p->m_uiMax = uiMax;
        if (pkData)
        {
            for (unsigned int i = 0; i < p->m_uiCount; i++)
                new (&pkData[i]) FoundNode_00417600(p->m_pkData[i]);
            void* pvOld = p->m_pkData;
            if (!TryFreeSmallObject_0045dc20(pvOld))
                _aligned_free(pvOld);
            p->m_pkData = pkData;
            return;
        }
    }
    p->m_uiMax = uiOldMax;
}

// src: GUESS (confidence: low)
static __forceinline unsigned int PushNode(FoundNodes_00417600& kNodes, const FoundNode_00417600& kNode)
{
    if (kNodes.m_uiCount == kNodes.m_uiMax)
        GrowNodes(&kNodes, kNodes.m_uiMax);
    new (&kNodes.m_pkData[kNodes.m_uiCount]) FoundNode_00417600(kNode);
    return kNodes.m_uiCount++;
}

// src: GUESS (confidence: low) [0x00417960]
static int __stdcall AddNode(FoundPool_00417600* p, const FoundNode_00417600& kNode)
{
    int i;
    FoundNode_00417600* pkNode;
    if (p->m_iFree == NO_NODE_00417600)
    {
        i = p->m_kNodes.m_uiCount;
        pkNode = &p->m_kNodes.m_pkData[PushNode(p->m_kNodes, kNode)];
    }
    else
    {
        i = p->m_iFree;
        pkNode = &p->m_kNodes.m_pkData[i];
        p->m_iFree = pkNode->m_iNext;
        *pkNode = kNode;
    }
    pkNode->m_bUsed = 1;
    ++p->m_iUsed;
    return i;
}

// Puts a node into the list behind another one.
// src: GUESS (confidence: low) [0x004179f0]
static void __stdcall LinkNode(FoundFiles_00417600* p, int iAfter, int iNode)
{
    FoundNodes_00417600& kNodes = p->m_kPool.m_kNodes;
    FoundNode_00417600& kNode = kNodes.m_pkData[iNode];
    if (iAfter == NO_NODE_00417600)
    {
        kNode.m_iNext = iAfter;
        kNode.m_iPrev = iAfter;
    }
    else
    {
        FoundNode_00417600& kAfter = kNodes.m_pkData[iAfter];
        int iNext = kAfter.m_iNext;
        kNode.m_iPrev = iAfter;
        kNode.m_iNext = iNext;
        if (iNext != NO_NODE_00417600)
        {
            FoundNode_00417600& kNext = p->m_kPool.m_kNodes.m_pkData[iNext];
            kNext.m_iPrev = iNode;
        }
        kAfter.m_iNext = iNode;
    }
}

// src: GUESS (confidence: low) [0x00417900]
static int __stdcall AddPath(FoundFiles_00417600* p, const FoundPath_00417600& kPath)
{
    FoundNode_00417600 kNode;
    kNode.m_kPath = kPath;
    const int iNode = AddNode(&p->m_kPool, kNode);
    ++p->m_iCount;
    const int iAfter = p->m_iTail;
    p->m_iTail = iNode;
    if (p->m_iHead == NO_NODE_00417600)
        p->m_iHead = iNode;
    LinkNode(p, iAfter, iNode);
    return iNode;
}

// src: EXE [0x00a17228]
extern const wchar_t g_szAll_00a17228[];  // "*"

// Collects the files (1: folders only, 2: files only, 4: also in the folders below) that fit a pattern.
// src: GUESS (confidence: low) [0x00417600]
static void FindFiles(FoundFiles_00417600* pkFound, const wchar_t* szFolder, const wchar_t* szPattern, unsigned int uiFlags)
{
    wchar_t szSearch[MAX_PATH] = L"";
    PathCombineW(szSearch, szFolder, szPattern);
    WIN32_FIND_DATAW kData;
    HANDLE hFind = FindFirstFileExW(szSearch, FindExInfoStandard, &kData, (FINDEX_SEARCH_OPS)((uiFlags & 5) == uiFlags), NULL, 0);
    if (hFind != INVALID_HANDLE_VALUE)
    {
        do
        {
            if ((kData.dwFileAttributes & 6) == 6)
                continue;
            if (kData.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY)
            {
                if (!(uiFlags & 2) && wcscmp(kData.cFileName, L".") != 0 && wcscmp(kData.cFileName, L"..") != 0)
                {
                    FoundPath_00417600 kPath;
                    PathCombineW(kPath.m_acText, szFolder, kData.cFileName);
                    AddPath(pkFound, kPath);
                }
            }
            else if (!(uiFlags & 1))
            {
                FoundPath_00417600 kPath;
                PathCombineW(kPath.m_acText, szFolder, kData.cFileName);
                AddPath(pkFound, kPath);
            }
        } while (FindNextFileW(hFind, &kData));
        FindClose(hFind);
    }
    if (uiFlags & 4)
    {
        wchar_t szAll[MAX_PATH] = L"";
        PathCombineW(szAll, szFolder, g_szAll_00a17228);
        hFind = FindFirstFileExW(szAll, FindExInfoStandard, &kData, FindExSearchLimitToDirectories, NULL, 0);
        if (hFind != INVALID_HANDLE_VALUE)
        {
            do
            {
                if ((kData.dwFileAttributes & 6) == kData.dwFileAttributes)
                    continue;
                if ((kData.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY) && wcscmp(kData.cFileName, L".") != 0 &&
                    wcscmp(kData.cFileName, L"..") != 0)
                {
                    wchar_t szBelow[MAX_PATH] = L"";
                    PathCombineW(szBelow, szFolder, kData.cFileName);
                    if ((uiFlags & 3) != 3)
                        FindFiles(pkFound, szBelow, szPattern, uiFlags);
                }
            } while (FindNextFileW(hFind, &kData));
            FindClose(hFind);
        }
    }
}

// Deletes everything in a folder.
// src: GUESS (confidence: low) [0x00417110]
static bool ClearFolder(const wchar_t* szFolder)
{
    UseManyNumbers_0041b340(0);
    UseManyNumbers_0041b340(0);
    UseManyNumbers_0041b340(0);
    UseManyNumbers_0041b340(0);
    UseManyNumbers_0041b340(0);
    UseManyNumbers_0041b340(0);
    {
        FoundFiles_00417600 kFiles;
        FindFiles(&kFiles, szFolder, g_szAll_00a17228, 2);
        for (int i = kFiles.m_iHead; i != NO_NODE_00417600; i = kFiles.Next(i))
        {
            if (!DeleteFileW(kFiles.GetPath(i)) && GetLastError() != ERROR_FILE_NOT_FOUND)
            {
                kFiles.Release();
                return false;
            }
        }
        kFiles.ReleaseHere();
    }
    {
        FoundFiles_00417600 kFolders;
        FindFiles(&kFolders, szFolder, g_szAll_00a17228, 1);
        for (int i = kFolders.m_iHead; i != NO_NODE_00417600; i = kFolders.Next(i))
        {
            const wchar_t* szPath = kFolders.GetPath(i);
            if (!ClearFolder(szPath))
            {
                kFolders.ReleaseHere();
                return false;
            }
            if (!RemoveDirectoryW(szPath))
            {
                kFolders.ReleaseHere();
                return false;
            }
        }
        kFolders.ReleaseAllHere();
    }
    return true;
}

// Deletes a folder with everything in it, or only what is in it.
// src: GUESS (confidence: low) [0x00417470]
bool DeleteFolder_00410030(const wchar_t* szFolder, bool bItself)
{
    FoundFiles_00417600 kFolders;
    FindFiles(&kFolders, szFolder, g_szAll_00a17228, 1);
    for (int i = kFolders.m_iHead; i != NO_NODE_00417600; i = kFolders.Next(i))
    {
        if (!DeleteFolder_00410030(kFolders.GetPath(i), true))
        {
            kFolders.Release();
            return false;
        }
    }
    if (bItself && !RemoveDirectoryW(szFolder) && GetLastError() != ERROR_DIR_NOT_EMPTY)
    {
        kFolders.Release();
        return false;
    }
    kFolders.ReleaseHere();
    return true;
}

// The part of a path behind its last slash; 0 if there is none.
// src: GUESS (confidence: low) [0x0041a400]
static const wchar_t* GetFilePart(const wchar_t* szPath, unsigned int uiLength, unsigned int* puiLength)
{
    const wchar_t* szFile;
    *puiLength = uiLength;
    szFile = szPath;
    if (szPath && uiLength)
    {
        for (unsigned int i = 0; i < uiLength; i++, szPath++)
        {
            if (*szPath == L'\\' || *szPath == L'/')
            {
                const unsigned int uiStart = i + 1;
                if (uiStart >= uiLength)
                {
                    szFile = 0;
                    *puiLength = 0;
                    break;
                }
                szFile = szPath + 1;
                *puiLength = uiLength - uiStart;
            }
        }
    }
    return szFile;
}

// The folder of a path, without the last slash; 0 if there is none.
// src: GUESS (confidence: low) [0x0041a3a0]
static const wchar_t* GetFolderPart(const wchar_t* szPath, unsigned int uiLength, unsigned int* puiLength)
{
    *puiLength = uiLength;
    if (szPath && uiLength)
    {
        unsigned int uiFile = 0;
        if (GetFilePart(szPath, uiLength, &uiFile) && uiFile)
        {
            if (uiLength == uiFile)
            {
                szPath = 0;
                *puiLength = 0;
            }
            else if (szPath[uiLength - uiFile - 1] == L':')
                *puiLength = uiLength - uiFile;
            else
                *puiLength = uiLength - uiFile - 1;
        }
    }
    return szPath;
}

// src: GUESS (confidence: low) [0x00416ff0]
static bool CleanPath(const wchar_t* szPath, wchar_t* szClean)
{
    memset(szClean, 0, MAX_PATH * sizeof(wchar_t));
    unsigned int uiOut = 0;
    const unsigned int uiLength = !szPath ? 0 : wcsnlen(szPath, MAX_PATH);
    for (unsigned int i = 0; i < uiLength; i++)
    {
        if (szPath[i] == 0)
            break;
        const wchar_t c = szPath[i];
        if (c <= 0x1f)
            continue;
        switch (c)
        {
        case L'"':
        case L'*':
        case L'<':
        case L'>':
        case L'?':
        case L'|':
            continue;
        case L':':
            if (i > 1)
                continue;
            break;
        }
        if (uiOut < MAX_PATH)
            szClean[uiOut++] = szPath[i];
    }
    return wcslen(szClean) > 0;
}

// src: GUESS (confidence: low) [0x004147a0]
static void FormatPath(wchar_t* szOut, const wchar_t* szFormat, ...)
{
    va_list pArguments;
    va_start(pArguments, szFormat);
    vswprintf_s(szOut, MAX_PATH, szFormat, pArguments);
    va_end(pArguments);
}
// src: GUESS (confidence: low) [0x0041a360]
void FormatBuffer260_005fe110(char* szOut, const char* szFormat, ...);
// src: GUESS (confidence: low) [0x0041a380]
static void FormatHex(char* szOut, const char* szFormat, ...)
{
    va_list pArguments;
    va_start(pArguments, szFormat);
    vsprintf_s(szOut, 10, szFormat, pArguments);
    va_end(pArguments);
}

// src: SDK (std::length_error)
class LengthError_00419b70
{
public:
    // src: GUESS (confidence: low) [0x00401bf0]
    LengthError_00419b70(const std::string& kMessage);
    // src: GUESS (confidence: low) [0x00401c10]
    virtual ~LengthError_00419b70();
    virtual const char* what() const;  // src: LIB
    virtual void _Doraise() const;     // src: LIB
    // src: LIB
    __forceinline void _Raise() const
    {
        if (std::_Raise_handler)
            (*std::_Raise_handler)((const std::exception&)*this);
        _Doraise();
        std::_Throw((const std::exception&)*this);
    }
    int m_ai04[8];  // src: GUESS (confidence: low)
};

// A file of a mod: its path and the checksum it should have.
// src: GUESS (confidence: medium)
struct ModFile_00419620
{
    // src: GUESS (confidence: medium)
    ModFile_00419620(const std::wstring& kPath, const std::string& kSum) : m_kPath(kPath), m_kSum(kSum) {}

    std::wstring m_kPath;  // src: GUESS (confidence: medium)
    std::string m_kSum;    // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: medium)
struct FileNode_00419620
{
    // src: GUESS (confidence: medium)
    FileNode_00419620(FileNode_00419620* pkLeft, FileNode_00419620* pkParent, FileNode_00419620* pkRight, const ModFile_00419620& kFile, char cColor)
        : m_pkLeft(pkLeft), m_pkParent(pkParent), m_pkRight(pkRight), m_kFile(kFile), m_cColor(cColor), m_bIsNil(false)
    {
    }

    FileNode_00419620* m_pkLeft;    // src: GUESS (confidence: medium)
    FileNode_00419620* m_pkParent;  // src: GUESS (confidence: medium)
    FileNode_00419620* m_pkRight;   // src: GUESS (confidence: medium)
    ModFile_00419620 m_kFile;       // +0x0c  src: GUESS (confidence: medium)
    char m_cColor;                  // +0x44, 0 is red and 1 is black  src: GUESS (confidence: medium)
    bool m_bIsNil;                  // +0x45  src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium) [0x0041a340]
static __declspec(noinline) FileNode_00419620* LastNode(FileNode_00419620* pkNode)
{
    while (!pkNode->m_pkRight->m_bIsNil)
        pkNode = pkNode->m_pkRight;
    return pkNode;
}
// src: GUESS (confidence: medium)
static inline FileNode_00419620* FirstNode(FileNode_00419620* pkNode)
{
    while (!pkNode->m_pkLeft->m_bIsNil)
        pkNode = pkNode->m_pkLeft;
    return pkNode;
}

// A place in the list of files.
// src: GUESS (confidence: medium)
struct FilePlace_00419620
{
    FilePlace_00419620() {}                                                      // src: GUESS (confidence: medium)
    FilePlace_00419620(FileNode_00419620* pkNode) : m_pkNode(pkNode) {}          // src: GUESS (confidence: medium)

    FileNode_00419620* m_pkNode;  // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium) [0x00419980]
static __declspec(noinline) void StepForward(FilePlace_00419620* pkPlace)
{
    if (pkPlace->m_pkNode->m_bIsNil)
        return;
    if (!pkPlace->m_pkNode->m_pkRight->m_bIsNil)
        pkPlace->m_pkNode = FirstNode(pkPlace->m_pkNode->m_pkRight);
    else
    {
        FileNode_00419620* pkParent;
        while (!(pkParent = pkPlace->m_pkNode->m_pkParent)->m_bIsNil && pkPlace->m_pkNode == pkParent->m_pkRight)
            pkPlace->m_pkNode = pkParent;
        pkPlace->m_pkNode = pkParent;
    }
}
// The same in place.
// src: GUESS (confidence: medium)
static __forceinline void StepForwardHere(FilePlace_00419620* pkPlace)
{
    if (pkPlace->m_pkNode->m_bIsNil)
        return;
    if (!pkPlace->m_pkNode->m_pkRight->m_bIsNil)
        pkPlace->m_pkNode = FirstNode(pkPlace->m_pkNode->m_pkRight);
    else
    {
        FileNode_00419620* pkParent;
        while (!(pkParent = pkPlace->m_pkNode->m_pkParent)->m_bIsNil && pkPlace->m_pkNode == pkParent->m_pkRight)
            pkPlace->m_pkNode = pkParent;
        pkPlace->m_pkNode = pkParent;
    }
}
// src: GUESS (confidence: medium)
static inline FileNode_00419620* LastNodeHere(FileNode_00419620* pkNode)
{
    while (!pkNode->m_pkRight->m_bIsNil)
        pkNode = pkNode->m_pkRight;
    return pkNode;
}
// src: GUESS (confidence: medium) [0x0041a220]
static __declspec(noinline) void StepBack(FilePlace_00419620* pkPlace)
{
    if (pkPlace->m_pkNode->m_bIsNil)
        pkPlace->m_pkNode = pkPlace->m_pkNode->m_pkRight;
    else if (!pkPlace->m_pkNode->m_pkLeft->m_bIsNil)
        pkPlace->m_pkNode = LastNodeHere(pkPlace->m_pkNode->m_pkLeft);
    else
    {
        FileNode_00419620* pkParent;
        while (!(pkParent = pkPlace->m_pkNode->m_pkParent)->m_bIsNil && pkPlace->m_pkNode == pkParent->m_pkLeft)
            pkPlace->m_pkNode = pkParent;
        if (!pkPlace->m_pkNode->m_bIsNil)
            pkPlace->m_pkNode = pkParent;
    }
}

// src: GUESS (confidence: medium)
static inline FileNode_00419620* NewHead()
{
    FileNode_00419620* pkHead = (FileNode_00419620*)operator new(sizeof(FileNode_00419620));
    new (&pkHead->m_pkLeft) (FileNode_00419620*)(0);
    new (&pkHead->m_pkParent) (FileNode_00419620*)(0);
    new (&pkHead->m_pkRight) (FileNode_00419620*)(0);
    pkHead->m_cColor = 1;
    pkHead->m_bIsNil = false;
    return pkHead;
}

// The same without a constructor, so that it is passed like a pointer.
// src: GUESS (confidence: low)
struct FileRef_00419ab0
{
    FileNode_00419620* m_pkNode;  // src: GUESS (confidence: low)
};

// The files of a mod, sorted by path: a red-black tree whose head node also stands for the end.
// src: GUESS (confidence: medium)
struct FileInserted_004199d0;
// src: GUESS (confidence: medium)
struct FileTree_00419620
{
    // src: GUESS (confidence: medium)
    FileTree_00419620()
    {
        m_pkHead = NewHead();
        m_pkHead->m_bIsNil = true;
        m_pkHead->m_pkParent = m_pkHead;
        m_pkHead->m_pkLeft = m_pkHead;
        m_pkHead->m_pkRight = m_pkHead;
        m_uiSize = 0;
    }

    // src: GUESS (confidence: medium)
    ~FileTree_00419620();
    FilePlace_00419620 __stdcall InsertAt(bool bLeft, FileNode_00419620* pkWhere, const ModFile_00419620& kFile);  // src: GUESS (confidence: medium)
    FilePlace_00419620 __stdcall InsertNear(FilePlace_00419620 kWhere, const ModFile_00419620& kFile);  // src: GUESS (confidence: medium)
    FilePlace_00419620 __stdcall EraseFiles(FileRef_00419ab0 kFirst, FileRef_00419ab0 kLast);  // src: GUESS (confidence: medium)
    void FreeNodes(FileNode_00419620* pkNode);  // src: GUESS (confidence: medium)

    int m_i00;                    // src: GUESS (confidence: low)
    FileNode_00419620* m_pkHead;  // src: GUESS (confidence: medium)
    unsigned int m_uiSize;        // src: GUESS (confidence: medium)
};

// The rotations and the step are shared with the other trees.
// src: GUESS (confidence: low)
struct TreeNode_0041a100
{
    // src: LIB [0x0041a100]
    void _Lrotate(TreeNode_0041a100** ppkTree);
};
// src: GUESS (confidence: low)
struct TreeNode_0041a160
{
    // src: LIB [0x0041a160]
    void _Rrotate(TreeNode_0041a160** ppkTree);
};
// The same in place.
// src: GUESS (confidence: medium)
static __forceinline void __stdcall RotateLeftHere(FileTree_00419620* p, FileNode_00419620* pkNode)
{
    FileNode_00419620* pkRight = pkNode->m_pkRight;
    pkNode->m_pkRight = pkRight->m_pkLeft;
    if (!pkRight->m_pkLeft->m_bIsNil)
        pkRight->m_pkLeft->m_pkParent = pkNode;
    pkRight->m_pkParent = pkNode->m_pkParent;
    if (pkNode == p->m_pkHead->m_pkParent)
        p->m_pkHead->m_pkParent = pkRight;
    else if (pkNode == pkNode->m_pkParent->m_pkLeft)
        pkNode->m_pkParent->m_pkLeft = pkRight;
    else
        pkNode->m_pkParent->m_pkRight = pkRight;
    pkRight->m_pkLeft = pkNode;
    pkNode->m_pkParent = pkRight;
}
// The same in place.
// src: GUESS (confidence: medium)
static __forceinline void __stdcall RotateRightHere(FileTree_00419620* p, FileNode_00419620* pkNode)
{
    FileNode_00419620* pkLeft = pkNode->m_pkLeft;
    pkNode->m_pkLeft = pkLeft->m_pkRight;
    if (!pkLeft->m_pkRight->m_bIsNil)
        pkLeft->m_pkRight->m_pkParent = pkNode;
    pkLeft->m_pkParent = pkNode->m_pkParent;
    if (pkNode == p->m_pkHead->m_pkParent)
        p->m_pkHead->m_pkParent = pkLeft;
    else if (pkNode == pkNode->m_pkParent->m_pkRight)
        pkNode->m_pkParent->m_pkRight = pkLeft;
    else
        pkNode->m_pkParent->m_pkLeft = pkLeft;
    pkLeft->m_pkRight = pkNode;
    pkNode->m_pkParent = pkLeft;
}

// src: GUESS (confidence: medium) [0x0041a1c0]
static FileNode_00419620* __stdcall NewNode(FileNode_00419620* pkLeft, FileNode_00419620* pkParent, FileNode_00419620* pkRight,
    const ModFile_00419620& kFile)
{
    FileNode_00419620* pkNode = (FileNode_00419620*)operator new(sizeof(FileNode_00419620));
    new (pkNode) FileNode_00419620(pkLeft, pkParent, pkRight, kFile, 0);
    return pkNode;
}

// Hangs a new file under a node and puts the colors right again.
// src: GUESS (confidence: medium) [0x00419b70]
FilePlace_00419620 __stdcall FileTree_00419620::InsertAt(bool bLeft, FileNode_00419620* pkWhere, const ModFile_00419620& kFile)
{
    if (0x4924924 - 1 <= m_uiSize)
        LengthError_00419b70("map/set<T> too long")._Raise();
    FileNode_00419620* pkNew = NewNode(m_pkHead, pkWhere, m_pkHead, kFile);
    ++m_uiSize;
    if (pkWhere == m_pkHead)
    {
        m_pkHead->m_pkParent = pkNew;
        m_pkHead->m_pkLeft = pkNew;
        m_pkHead->m_pkRight = pkNew;
    }
    else if (bLeft)
    {
        pkWhere->m_pkLeft = pkNew;
        if (pkWhere == m_pkHead->m_pkLeft)
            m_pkHead->m_pkLeft = pkNew;
    }
    else
    {
        pkWhere->m_pkRight = pkNew;
        if (pkWhere == m_pkHead->m_pkRight)
            m_pkHead->m_pkRight = pkNew;
    }
    for (FileNode_00419620* pkNode = pkNew; pkNode->m_pkParent->m_cColor == 0;)
    {
        if (pkNode->m_pkParent == pkNode->m_pkParent->m_pkParent->m_pkLeft)
        {
            FileNode_00419620* pkUncle = pkNode->m_pkParent->m_pkParent->m_pkRight;
            if (pkUncle->m_cColor == 0)
            {
                pkNode->m_pkParent->m_cColor = 1;
                pkUncle->m_cColor = 1;
                pkNode->m_pkParent->m_pkParent->m_cColor = 0;
                pkNode = pkNode->m_pkParent->m_pkParent;
            }
            else
            {
                if (pkNode == pkNode->m_pkParent->m_pkRight)
                {
                    pkNode = pkNode->m_pkParent;
                    ((TreeNode_0041a100*)pkNode)->_Lrotate((TreeNode_0041a100**)this);
                }
                pkNode->m_pkParent->m_cColor = 1;
                pkNode->m_pkParent->m_pkParent->m_cColor = 0;
                RotateRightHere(this, pkNode->m_pkParent->m_pkParent);
            }
        }
        else
        {
            FileNode_00419620* pkUncle = pkNode->m_pkParent->m_pkParent->m_pkLeft;
            if (pkUncle->m_cColor == 0)
            {
                pkNode->m_pkParent->m_cColor = 1;
                pkUncle->m_cColor = 1;
                pkNode->m_pkParent->m_pkParent->m_cColor = 0;
                pkNode = pkNode->m_pkParent->m_pkParent;
            }
            else
            {
                if (pkNode == pkNode->m_pkParent->m_pkLeft)
                {
                    pkNode = pkNode->m_pkParent;
                    ((TreeNode_0041a160*)pkNode)->_Rrotate((TreeNode_0041a160**)this);
                }
                pkNode->m_pkParent->m_cColor = 1;
                pkNode->m_pkParent->m_pkParent->m_cColor = 0;
                RotateLeftHere(this, pkNode->m_pkParent->m_pkParent);
            }
        }
    }
    m_pkHead->m_pkParent->m_cColor = 1;
    return FilePlace_00419620(pkNew);
}

// src: GUESS (confidence: medium)
struct FileInserted_004199d0
{
    FileInserted_004199d0() {}  // src: GUESS (confidence: medium)
    // src: GUESS (confidence: medium)
    FileInserted_004199d0(const FilePlace_00419620& kPlace, const bool& bNew) : m_kPlace(kPlace), m_bNew(bNew) {}

    FilePlace_00419620 m_kPlace;  // src: GUESS (confidence: medium)
    bool m_bNew;                  // src: GUESS (confidence: medium)
};

// Puts a file in unless its path is known already.
// src: GUESS (confidence: medium) [0x004199d0]
static FileInserted_004199d0* __stdcall InsertFile(FileTree_00419620* p, FileInserted_004199d0* pkResult, const ModFile_00419620& kFile)
{
    FileNode_00419620* pkNode = p->m_pkHead->m_pkParent;
    FileNode_00419620* pkWhere = p->m_pkHead;
    bool bLeft = true;
    while (!pkNode->m_bIsNil)
    {
        pkWhere = pkNode;
        bLeft = kFile.m_kPath < pkNode->m_kFile.m_kPath;
        pkNode = bLeft ? pkNode->m_pkLeft : pkNode->m_pkRight;
    }
    FilePlace_00419620 kWhere(pkWhere);
    if (bLeft)
    {
        if (kWhere.m_pkNode == p->m_pkHead->m_pkLeft)
            {
            pkResult->m_kPlace = p->InsertAt(true, pkWhere, kFile);
            pkResult->m_bNew = true;
            return pkResult;
        }
        StepBack(&kWhere);
    }
    if (kWhere.m_pkNode->m_kFile.m_kPath < kFile.m_kPath)
        {
            pkResult->m_kPlace = p->InsertAt(bLeft, pkWhere, kFile);
            pkResult->m_bNew = true;
            return pkResult;
        }
    {
            pkResult->m_kPlace = kWhere;
            pkResult->m_bNew = false;
            return pkResult;
        }
}

// src: LIB
static __forceinline FilePlace_00419620& Previous(FilePlace_00419620& kPlace)
{
    StepBack(&kPlace);
    return kPlace;
}
// src: LIB
static __forceinline FilePlace_00419620& Next(FilePlace_00419620& kPlace)
{
    StepForward(&kPlace);
    return kPlace;
}
// src: LIB
static __forceinline const std::wstring& Key(FileNode_00419620* pkNode) { return pkNode->m_kFile.m_kPath; }

// Puts a file in, near a place where it probably belongs.
// src: GUESS (confidence: medium) [0x00419810]
FilePlace_00419620 __stdcall FileTree_00419620::InsertNear(FilePlace_00419620 kWhere, const ModFile_00419620& kFile)
{
    FilePlace_00419620 kNext;
    if (m_uiSize == 0)
        return InsertAt(true, m_pkHead, kFile);
    else if (kWhere.m_pkNode == m_pkHead->m_pkLeft)
    {
        if (kFile.m_kPath < Key(kWhere.m_pkNode))
            return InsertAt(true, kWhere.m_pkNode, kFile);
    }
    else if (kWhere.m_pkNode == m_pkHead)
    {
        if (Key(m_pkHead->m_pkRight) < kFile.m_kPath)
            return InsertAt(false, m_pkHead->m_pkRight, kFile);
    }
    else if (kFile.m_kPath < Key(kWhere.m_pkNode) &&
        (kNext = kWhere, StepBack(&kNext), Key(kNext.m_pkNode) < kFile.m_kPath))
    {
        if (kNext.m_pkNode->m_pkRight->m_bIsNil)
            return InsertAt(false, kNext.m_pkNode, kFile);
        else
            return InsertAt(true, kWhere.m_pkNode, kFile);
    }
    else if (Key(kWhere.m_pkNode) < kFile.m_kPath &&
        (kNext = kWhere, StepForward(&kNext), kNext.m_pkNode == m_pkHead || kFile.m_kPath < Key(kNext.m_pkNode)))
    {
        if (kWhere.m_pkNode->m_pkRight->m_bIsNil)
            return InsertAt(false, kWhere.m_pkNode, kFile);
        else
            return InsertAt(true, kNext.m_pkNode, kFile);
    }
    FileInserted_004199d0 kInserted;
    return InsertFile(this, &kInserted, kFile)->m_kPlace;
}

// src: GUESS (confidence: medium) [0x00419d70]
static FileNode_00419620* __stdcall FindFile(FileTree_00419620* p, const std::wstring& kPath)
{
    FileNode_00419620* pkNode = p->m_pkHead->m_pkParent;
    FileNode_00419620* pkWhere = p->m_pkHead;
    while (!pkNode->m_bIsNil)
    {
        if (pkNode->m_kFile.m_kPath < kPath)
            pkNode = pkNode->m_pkRight;
        else
        {
            pkWhere = pkNode;
            pkNode = pkNode->m_pkLeft;
        }
    }
    return pkWhere;
}

// The checksum that belongs to a path; adds the file if it is new.
// src: GUESS (confidence: medium) [0x00419620]
static __declspec(noinline) std::string& __stdcall FindSum(FileTree_00419620* p, const std::wstring& kPath)
{
    FilePlace_00419620 kWhere = FindFile(p, kPath);
    if (kWhere.m_pkNode == p->m_pkHead || kPath < kWhere.m_pkNode->m_kFile.m_kPath)
        kWhere = p->InsertNear(kWhere, ModFile_00419620(kPath, std::string()));
    return kWhere.m_pkNode->m_kFile.m_kSum;
}

// src: GUESS (confidence: medium) [0x0041a280]
void FileTree_00419620::FreeNodes(FileNode_00419620* pkNode)
{
    for (FileNode_00419620* pkNext = pkNode; !pkNext->m_bIsNil; pkNode = pkNext)
    {
        FreeNodes(pkNext->m_pkRight);
        pkNext = pkNext->m_pkLeft;
        pkNode->m_kFile.~ModFile_00419620();
        if (!TryFreeHere_0041b340(pkNode))
            free(pkNode);
    }
}

// Takes out one file; this one is solved in f_00419dc0.cpp.
// src: GUESS (confidence: medium)
struct Node_00419dc0;
// src: GUESS (confidence: medium)
struct Iterator_00419dc0
{
    Iterator_00419dc0(Node_00419dc0* pkNode);  // src: GUESS (confidence: medium)
    Node_00419dc0* m_pkNode;                   // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: medium)
class Tree_00419dc0
{
public:
    // src: GUESS (confidence: medium) [0x00419dc0]
    Iterator_00419dc0 __stdcall Erase(Iterator_00419dc0 kWhere);
};

// Takes out the files between two places.
// src: GUESS (confidence: medium) [0x00419ab0]
FilePlace_00419620 __stdcall FileTree_00419620::EraseFiles(FileRef_00419ab0 kFirst, FileRef_00419ab0 kLast)
{
    if (kFirst.m_pkNode == m_pkHead->m_pkLeft && kLast.m_pkNode == m_pkHead)
    {
        FreeNodes(m_pkHead->m_pkParent);
        m_pkHead->m_pkParent = m_pkHead;
        m_uiSize = 0;
        m_pkHead->m_pkLeft = m_pkHead;
        m_pkHead->m_pkRight = m_pkHead;
        return FilePlace_00419620(m_pkHead->m_pkLeft);
    }
    while (kFirst.m_pkNode != kLast.m_pkNode)
    {
        FileRef_00419ab0 kOld = kFirst;
        StepForwardHere((FilePlace_00419620*)&kFirst);
        ((Tree_00419dc0*)this)->Erase((Iterator_00419dc0&)kOld);
    }
    return FilePlace_00419620(kFirst.m_pkNode);
}

// src: GUESS (confidence: medium)
inline FileTree_00419620::~FileTree_00419620()
{
    FileRef_00419ab0 kFirst = {m_pkHead->m_pkLeft};
    FileRef_00419ab0 kLast = {m_pkHead};
    EraseFiles(kFirst, kLast);
    void* pvHead = m_pkHead;
    if (!TryFreeSmallObject_0045dc20(pvHead))
        free(pvHead);
    m_pkHead = 0;
    m_uiSize = 0;
}

// What a mod's description file says about it.
// src: GUESS (confidence: medium)
struct ModInfo_00418c60
{
    ModInfo_00418c60() {}             // src: GUESS (confidence: medium)

    std::wstring m_kPath;                         // src: GUESS (confidence: medium)
    std::string m_kId;                            // +0x1c  src: GUESS (confidence: medium)
    std::string m_kName;                          // +0x38  src: GUESS (confidence: medium)
    int m_iVersion;                               // +0x54  src: GUESS (confidence: medium)
    FileTree_00419620 m_kFiles;                   // +0x58  src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium) [0x00418cc0]
static __declspec(noinline) void __stdcall DestroyInfo(ModInfo_00418c60* pkInfo)
{
    pkInfo->m_kFiles.~FileTree_00419620();
    pkInfo->m_kName.~basic_string();
    pkInfo->m_kId.~basic_string();
    pkInfo->m_kPath.~basic_string();
}

// src: GUESS (confidence: medium) [0x00412330]
__declspec(noinline) void __stdcall FreeWideTexts(std::wstring* pkTexts, unsigned int uiCount)
{
    unsigned int i = uiCount;
    if (i > 0)
    {
        std::wstring* pkText = pkTexts;
        do
        {
            pkText->~basic_string();
            ++pkText;
        } while (--i > 0);
    }
    if (!TryFreeSmallObject_0045dc20(pkTexts))
        _aligned_free(pkTexts);
}

// src: SDK (FFastVector)
struct WideTexts_00417c00
{
    // src: GUESS (confidence: medium)
    ~WideTexts_00417c00() { FreeWideTexts(m_pkData, m_uiCount); }

    std::wstring* m_pkData;  // src: SDK
    unsigned int m_uiCount;  // src: SDK
    unsigned int m_uiMax;    // src: SDK
};

// What to install and whom to tell about it.
// src: GUESS (confidence: medium)
struct InstallJob_00417c00
{
    WideTexts_00417c00 m_kArchives;                                              // src: GUESS (confidence: medium)
    std::wstring m_kTarget;                                                      // +0x0c  src: GUESS (confidence: medium)
    std::wstring m_kDatabase;                                                    // +0x28  src: GUESS (confidence: medium)
    void (*m_pfnMessage)(void* pvUser, int iCode, const char* szText, int* pi);  // +0x44  src: GUESS (confidence: medium)
    void (*m_pfnDone)(void* pvUser, bool bOK);                                   // +0x48  src: GUESS (confidence: medium)
    int m_iUnknown4c;                                                            // +0x4c  src: GUESS (confidence: medium)
    void (*m_pfnProgress)(void* pvUser, int iStep, UInt32 uiDone, UInt32 uiAll); // +0x50  src: GUESS (confidence: medium)
    void (*m_pfnStart)(void* pvUser);                                            // +0x54  src: GUESS (confidence: medium)
    void* m_pvUser;                                                              // +0x58  src: GUESS (confidence: medium)
};

// The game's own free, through a pointer.
// src: EXE [0x00b42424]
extern void (*g_pfnFree_00401990)(void* pvBlock);

// Installs downloaded mods: unpacks the archives and registers their contents.
// src: GUESS (confidence: medium)
class ModInstaller_00418160
{
public:
    // src: GUESS (confidence: medium)
    ~ModInstaller_00418160()
    {
        void* pvBuffer = m_pucBuffer;
        if (!TryFreeSmallObject_0045dc20(pvBuffer))
            free(pvBuffer);
        m_uiBufferSize = 0;
    }
    // src: GUESS (confidence: medium)
    static void operator delete(void* pvBlock) { g_pfnFree_00401990(pvBlock); }
    // src: GUESS (confidence: medium)
    const wchar_t* GetArchive(unsigned int i) const { return i < m_kJob.m_kArchives.m_uiCount ? m_kJob.m_kArchives.m_pkData[i].c_str() : 0; }

    int m_iUnknown0;                // src: GUESS (confidence: medium)
    int m_iUnknown4;                // src: GUESS (confidence: medium)
    Byte* m_pucBuffer;              // +0x08  src: GUESS (confidence: medium)
    unsigned int m_uiBufferSize;    // +0x0c  src: GUESS (confidence: medium)
    InstallJob_00417c00 m_kJob;     // +0x10  src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium) [0x00419450]
static void __stdcall ReportError(ModInstaller_00418160* p, int iCode, const wchar_t* szName, int iError)
{
    char szText[512] = "";
    WideCharToMultiByte(CP_UTF8, 0, szName, -1, szText, sizeof(szText), NULL, NULL);
    if (p->m_kJob.m_pfnMessage)
        p->m_kJob.m_pfnMessage(p->m_kJob.m_pvUser, iCode, szText, (int*)iError);
}

// Creates every folder of a path that does not exist yet.
// src: GUESS (confidence: medium) [0x004192f0]
static bool __stdcall CreateFolders(ModInstaller_00418160* p, wchar_t* szPath, unsigned int uiLength)
{
    for (unsigned int i = 0; i < uiLength; i++)
    {
        const wchar_t c = szPath[i];
        if (c == L'\\' || c == L'/')
        {
            szPath[i] = 0;
            const bool bExists = GetFileAttributesW(szPath) != INVALID_FILE_ATTRIBUTES;
            szPath[i] = c;
            if (!bExists)
            {
                szPath[i] = 0;
                const BOOL bCreated = CreateDirectoryW(szPath, NULL);
                szPath[i] = c;
                if (!bCreated)
                {
                    const DWORD uiError = GetLastError();
                    if (uiError != ERROR_ALREADY_EXISTS)
                    {
                        szPath[i] = 0;
                        ReportError(p, 5, szPath, uiError);
                        szPath[i] = c;
                        return false;
                    }
                }
            }
        }
    }
    return true;
}

// src: GUESS (confidence: medium) [0x00419390]
static bool __stdcall ReserveBuffer(ModInstaller_00418160* p, unsigned int uiSize)
{
    if (p->m_uiBufferSize < uiSize)
    {
        void* pvOld = p->m_pucBuffer;
        if (!TryFreeSmallObject_0045dc20(pvOld))
            free(pvOld);
        p->m_pucBuffer = (Byte*)FMalloc(uiSize ? uiSize : 1);
        if (!p->m_pucBuffer)
        {
            p->m_uiBufferSize = 0;
            if (p->m_kJob.m_pfnMessage)
                p->m_kJob.m_pfnMessage(p->m_kJob.m_pvUser, 4, (const char*)&uiSize, 0);
        }
        else
            p->m_uiBufferSize = uiSize;
    }
    return p->m_pucBuffer != 0;
}

// Unpacks an archive into a folder and deletes it when everything went well.
// src: GUESS (confidence: medium) [0x00418160]
static bool __stdcall Unpack(ModInstaller_00418160* p, const wchar_t* szArchive, const wchar_t* szTarget)
{
    bool bOK = true;
    void (*pfnProgress)(void*, int, UInt32, UInt32) = p->m_kJob.m_pfnProgress;
    ArchiveReader_0041aed0 kReader;
    if (OpenArchive(&kReader, szArchive))
    {
        UInt32 uiFiles = 0;
        kReader.GetFileCount(&uiFiles);
        UInt32 uiLoaded = (UInt32)-1;
        for (UInt32 i = 0; i < uiFiles; i++)
        {
            if (kReader.IsFolder(i))
                continue;
            if (pfnProgress)
                pfnProgress(p->m_kJob.m_pvUser, 1, i, uiFiles);

            wchar_t szName[MAX_PATH] = L"";
            kReader.GetFileName(i, szName, MAX_PATH);
            UInt32 uiFolder = kReader.GetFileFolder(i);
            if (uiLoaded != uiFolder)
            {
                ReserveBuffer(p, kReader.GetFolderSize(uiFolder));
                if (!kReader.ReadFolder(uiFolder, p->m_pucBuffer, p->m_uiBufferSize))
                {
                    if (p->m_kJob.m_pfnMessage)
                        p->m_kJob.m_pfnMessage(p->m_kJob.m_pvUser, 9, (const char*)&uiFolder, 0);
                    bOK = false;
                }
                uiLoaded = uiFolder;
            }

            wchar_t szPath[MAX_PATH] = L"";
            wcscpy_s(szPath, MAX_PATH, szTarget);
            wcscat_s(szPath, MAX_PATH, szName);
            unsigned int uiLength = wcslen(szPath);
            if (uiLength != 0)
                for (unsigned int j = 0; j < uiLength; j++)
                if (szPath[j] == L'\\' || szPath[j] == L'/')
                    szPath[j] = L'\\';

            if (CreateFolders(p, szPath, uiLength))
            {
                HANDLE hFile = CreateFileW(szPath, GENERIC_WRITE, 0, NULL, CREATE_ALWAYS,
                    FILE_ATTRIBUTE_NORMAL | FILE_FLAG_SEQUENTIAL_SCAN, NULL);
                if (hFile == INVALID_HANDLE_VALUE)
                {
                    ReportError(p, 6, szPath, GetLastError());
                    bOK = false;
                }
                else
                {
                    unsigned int uiOffset, uiSize;
                    GetFilePlace(&kReader, i, &uiOffset, &uiSize);
                    DWORD uiWritten = 0;
                    if (!WriteFile(hFile, p->m_pucBuffer + uiOffset, uiSize, &uiWritten, NULL))
                    {
                        ReportError(p, 12, szPath, GetLastError());
                        bOK = false;
                    }
                    if (!CloseHandle(hFile))
                    {
                        ReportError(p, 7, szPath, GetLastError());
                        bOK = false;
                    }
                }
            }
            else
                bOK = false;

            if (pfnProgress)
                pfnProgress(p->m_kJob.m_pvUser, 1, i, uiFiles);
        }
    }
    else
    {
        ReportError(p, 10, szArchive, GetLastError());
        bOK = false;
    }

    if (bOK)
    {
        DeleteFileW(szArchive);
        if (pfnProgress)
            pfnProgress(p->m_kJob.m_pvUser, 4, 0, 0);
    }
    else if (pfnProgress)
        pfnProgress(p->m_kJob.m_pvUser, 5, 0, 0);
    return bOK;
}

// src: GUESS (confidence: medium) [0x00418d20]
static bool __stdcall IsInstalled(ModInstaller_00418160* p, const ModInfo_00418c60* pkInfo, Database::Connection* pkDatabase)
{
    Database::Results kCount(0);
    if (pkDatabase->Execute(kCount, "SELECT Count(*) from Mods where Installed = 1 and ModID = ? and Version = ?", -1))
    {
        kCount.Bind(1, pkInfo->m_kId.c_str(), false);
        kCount.Bind(2, pkInfo->m_iVersion);
        if (kCount.Step() && kCount.GetInt(0) > 0)
        {
            const char* szName = pkInfo->m_kName.c_str();
            if (p->m_kJob.m_pfnMessage)
                p->m_kJob.m_pfnMessage(p->m_kJob.m_pvUser, -3, szName, 0);
            return true;
        }
    }
    else if (p->m_kJob.m_pfnMessage)
        p->m_kJob.m_pfnMessage(p->m_kJob.m_pvUser, 13, 0, 0);
    return false;
}

// src: GUESS (confidence: medium)
struct MD5Context_00417b50
{
    // src: GUESS (confidence: medium) [0x00417b50]
    MD5Context_00417b50();

    unsigned int m_state[4];     // src: GUESS (confidence: medium)
    unsigned int m_bitCount[2];  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: medium)
class Md5_004859c0 : public MD5Context_00417b50
{
public:
    // src: GUESS (confidence: medium) [0x00485850]
    void Update(const void* pvData, unsigned int uiSize);
    // src: GUESS (confidence: medium) [0x004858f0]
    void Finish();

    unsigned char m_aucBuffer[64];  // src: GUESS (confidence: medium)
    // src: GUESS (confidence: medium)
    struct Digest
    {
        unsigned char m_auc[16];  // src: GUESS (confidence: medium)
    } m_kDigest;                  // +0x58  src: GUESS (confidence: medium)
    int m_ai68[2];                // src: GUESS (confidence: low)
};

// src: EXE [0x00a173c4]
extern const char g_szHexByte_00a173c4[];  // "%02x"

// The checksum of a file as text.
// src: GUESS (confidence: medium) [0x004194c0]
static bool GetFileSum(const wchar_t* szPath, char* szSum)
{
    bool bOK = false;
    HANDLE hFile = CreateFileW(szPath, GENERIC_READ, FILE_SHARE_READ, NULL, OPEN_EXISTING, FILE_FLAG_SEQUENTIAL_SCAN, NULL);
    if (hFile != INVALID_HANDLE_VALUE)
    {
        LARGE_INTEGER kSize;
        if (GetFileSizeEx(hFile, &kSize) == TRUE && kSize.HighPart == 0)
        {
            const DWORD uiSize = kSize.LowPart;
            char* pcData = new char[uiSize];
            memset(pcData, 0, uiSize);
            DWORD uiRead = 0;
            if (ReadFile(hFile, pcData, kSize.LowPart, &uiRead, NULL))
            {
                Md5_004859c0 kMd5;
                kMd5.Update(pcData, uiSize);
                kMd5.Finish();
                Md5_004859c0::Digest kDigest = kMd5.m_kDigest;
                memset(szSum, 0, 256);
                char szByte[10] = "";
                for (int i = 0; i < 16; i++)
                {
                    FormatHex(szByte, g_szHexByte_00a173c4, kDigest.m_auc[i]);
                    strncat(szSum, szByte, 10);
                }
                bOK = true;
            }
            if (!TryFreeSmallObject_0045dc20(pcData))
                free(pcData);
        }
        CloseHandle(hFile);
    }
    return bOK;
}

// src: GUESS (confidence: medium) [0x00418df0]
static bool __stdcall CheckFiles(ModInstaller_00418160* p, const ModInfo_00418c60* pkInfo, Database::Connection* pkDatabase)
{
    void (*pfnProgress)(void*, int, UInt32, UInt32) = p->m_kJob.m_pfnProgress;
    Database::Results kCount(0);
    if (pkDatabase->Execute(kCount, "SELECT Count(*) from Mods where Installed = 1 and ModID = ? and Version = ?", -1))
    {
        kCount.Bind(1, pkInfo->m_kId.c_str(), false);
        kCount.Bind(2, pkInfo->m_iVersion);
        if (kCount.Step() && kCount.GetInt(0) > 0)
        {
            const char* szName = pkInfo->m_kName.c_str();
            if (p->m_kJob.m_pfnMessage)
                p->m_kJob.m_pfnMessage(p->m_kJob.m_pvUser, -3, szName, 0);
        }
        else
        {
            const unsigned int uiFiles = pkInfo->m_kFiles.m_uiSize;
            unsigned int uiDone = 0;
            for (FilePlace_00419620 it(pkInfo->m_kFiles.m_pkHead->m_pkLeft); it.m_pkNode != pkInfo->m_kFiles.m_pkHead; StepForward(&it))
            {
                char szSum[256] = "";
                GetFileSum(it.m_pkNode->m_kFile.m_kPath.c_str(), szSum);
                if (_strnicmp(szSum, it.m_pkNode->m_kFile.m_kSum.c_str(), 256) != 0)
                {
                    ReportError(p, 16, it.m_pkNode->m_kFile.m_kPath.c_str(), 0);
                    return false;
                }
                ++uiDone;
                if (pfnProgress)
                    pfnProgress(p->m_kJob.m_pvUser, 2, uiDone, uiFiles);
            }
            return true;
        }
    }
    else if (p->m_kJob.m_pfnMessage)
        p->m_kJob.m_pfnMessage(p->m_kJob.m_pvUser, 13, 0, 0);
    return false;
}

struct xml_attribute_0047aca0;  // src: LIB
// src: GUESS (confidence: low)
struct XmlPoolBlock_00479720;
// Frees every block the pool allocated beyond its built-in one.
// src: GUESS (confidence: low) [0x0047ae70]
void __stdcall ClearPool_0047ae70(XmlPoolBlock_00479720** ppBlock);
// src: LIB
struct xml_node_0047aca0
{
    int m_ai00[5];                                   // src: GUESS (confidence: low)
    int m_iType;                                     // +0x14  src: GUESS (confidence: low)
    xml_node_0047aca0* m_first_node;                 // +0x18  src: LIB
    int m_i1c;                                       // src: GUESS (confidence: low)
    xml_attribute_0047aca0* m_first_attribute;       // +0x20  src: LIB
    int m_ai24[2];                                   // src: GUESS (confidence: low)
    xml_node_0047aca0* m_next_sibling;               // +0x2c  src: LIB
    XmlPoolBlock_00479720* m_pBlock;                 // +0x30, only of a document  src: GUESS (confidence: low)
};
// src: LIB [0x0047aca0]
xml_attribute_0047aca0* __stdcall first_attribute_0047aca0(const xml_node_0047aca0* node, const char* name, unsigned int name_size);

// src: GUESS (confidence: low)
class ByteSource_0047a400
{
public:
    virtual void GetName(const char** ppData, unsigned int* puiSize);  // src: GUESS (confidence: low)
    virtual bool GetData(const char** ppData, unsigned int* puiSize);  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x0047a400]
    bool GetAscii(const char** ppData, unsigned int* puiSize);
};
// src: GUESS (confidence: low)
class Text_00413460 : public ByteSource_0047a400
{
public:
    Text_00413460() : m_pAttribute(0) {}  // src: GUESS (confidence: low)
    virtual void GetName(const char** ppData, unsigned int* puiSize);  // src: GUESS (confidence: low)
    virtual bool GetData(const char** ppData, unsigned int* puiSize);  // src: GUESS (confidence: low)

    xml_attribute_0047aca0* m_pAttribute;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Element_00418fe0 : public ByteSource_0047a400
{
public:
    Element_00418fe0() : m_pNode(0) {}  // src: GUESS (confidence: low)
    virtual void GetName(const char** ppData, unsigned int* puiSize);  // src: GUESS (confidence: low)
    virtual bool GetData(const char** ppData, unsigned int* puiSize);  // src: GUESS (confidence: low)

    xml_node_0047aca0* m_pNode;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class ItemBase_00418fe0
{
public:
    ItemBase_00418fe0() : m_pNode(0) {}  // src: GUESS (confidence: low)
    virtual void GetName(const char** ppData, unsigned int* puiSize);  // src: GUESS (confidence: low)
    virtual bool GetData(const char** ppData, unsigned int* puiSize);  // src: GUESS (confidence: low)

    xml_node_0047aca0* m_pNode;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Item_00418fe0 : public ItemBase_00418fe0
{
public:
    Item_00418fe0() {}  // src: GUESS (confidence: low)
    virtual void GetName(const char** ppData, unsigned int* puiSize);  // src: GUESS (confidence: low)
    virtual bool GetData(const char** ppData, unsigned int* puiSize);  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class XmlNode_004134d0
{
public:
    // src: GUESS (confidence: low) [0x004134d0]
    bool ReadAttribute(int* pOut, const char* szName, unsigned int uiNameSize) const;
};
// src: GUESS (confidence: low)
class XmlAttribute_00412a70;
// src: GUESS (confidence: low)
class XmlElement_00412a70
{
public:
    // src: GUESS (confidence: low)
    template <size_t N> bool GetChild(XmlElement_00412a70& kChild, const char (&szName)[N]) const;
    // src: GUESS (confidence: low)
    template <size_t N> bool GetAttribute(XmlAttribute_00412a70& kAttribute, const char (&szName)[N]) const;
    // src: GUESS (confidence: low)
    template <size_t N> bool NextSibling(const char (&szName)[N]);
};
// src: GUESS (confidence: low)
class XmlDocument_00418fe0
{
public:
    // src: GUESS (confidence: low) [0x00479720]
    XmlDocument_00418fe0();
    // src: GUESS (confidence: low) [0x004798e0]
    virtual ~XmlDocument_00418fe0()
    {
        Close();
        if (m_pData)
        {
            xml_node_0047aca0* pData = m_pData;
            ClearPool_0047ae70(&pData->m_pBlock);
            if (!TryFreeSmallObject_0045dc20(pData))
                free(pData);
        }
    }
    // src: GUESS (confidence: low) [0x00479920]
    void Close();
    // src: GUESS (confidence: low) [0x00479bf0]
    bool Parse(char* pszText);
    // src: GUESS (confidence: low)
    void GetRootElement(Element_00418fe0& kRoot) const
    {
        if (m_pData)
        {
            for (xml_node_0047aca0* pNode = m_pData->m_first_node; pNode; pNode = pNode->m_next_sibling)
            {
                if (pNode->m_iType == 1)
                {
                    kRoot.m_pNode = pNode;
                    break;
                }
            }
        }
    }

    char* m_pszText;             // src: GUESS (confidence: low)
    xml_node_0047aca0* m_pData;  // src: GUESS (confidence: low)
};

// src: EXE [0x00a16834]
extern const char g_szId_00a16834[];  // "id"

// src: GUESS (confidence: low) [0x00413460]
static bool __stdcall ReadId(const Element_00418fe0* pkElement, std::string& kOut)
{
    Text_00413460 kText;
    if (pkElement->m_pNode)
    {
        xml_attribute_0047aca0* pAttribute = first_attribute_0047aca0(pkElement->m_pNode, g_szId_00a16834, 2);
        if (pAttribute)
        {
            kText.m_pAttribute = pAttribute;
            const char* szText;
            unsigned int uiSize;
            if (kText.GetAscii(&szText, &uiSize))
            {
                kOut.assign(szText, uiSize);
                return true;
            }
        }
    }
    return false;
}

// src: GUESS (confidence: low) [0x004798e0]
static __declspec(noinline) void DestroyDocument(XmlDocument_00418fe0* pkDocument)
{
    pkDocument->~XmlDocument_00418fe0();
}

// Reads a mod's description.
// src: GUESS (confidence: medium) [0x00418fe0]
static bool __stdcall ReadModInfo(char* szXml, ModInfo_00418c60* pkInfo)
{
    int aiDocument[sizeof(XmlDocument_00418fe0) / sizeof(int)];
    new (aiDocument) XmlDocument_00418fe0;
    XmlDocument_00418fe0& kDocument = (XmlDocument_00418fe0&)aiDocument;
    if (!kDocument.Parse(szXml))
    {
        kDocument.XmlDocument_00418fe0::~XmlDocument_00418fe0();
        return false;
    }
    Element_00418fe0 kRoot;
    kDocument.GetRootElement(kRoot);
    if (!ReadId(&kRoot, pkInfo->m_kId))
    {
        kDocument.XmlDocument_00418fe0::~XmlDocument_00418fe0();
        return false;
    }
    if (!((XmlNode_004134d0&)kRoot).ReadAttribute(&pkInfo->m_iVersion, "version", 7))
    {
        DestroyDocument(&kDocument);
        return false;
    }
    if (pkInfo->m_iVersion < 0)
    {
        DestroyDocument(&kDocument);
        return false;
    }
    int aiName[sizeof(Item_00418fe0) / sizeof(int)];
    {
        Element_00418fe0 kProperties;
        if (((XmlElement_00412a70&)kRoot).GetChild((XmlElement_00412a70&)kProperties, "Properties"))
        {
            new (aiName) Item_00418fe0;
            Item_00418fe0& kName = (Item_00418fe0&)aiName;
            if (((XmlElement_00412a70&)kProperties).GetChild((XmlElement_00412a70&)kName, "Name"))
            {
                const char* szTag;
                unsigned int uiTag;
                ((ByteSource_0047a400&)kName).GetName(&szTag, &uiTag);
                const char* szText;
                unsigned int uiText;
                ((ByteSource_0047a400&)kName).GetData(&szText, &uiText);
                pkInfo->m_kName.assign(szText, uiText);
            }
        }
    }
    Element_00418fe0 kFiles;
    if (((XmlElement_00412a70&)kRoot).GetChild((XmlElement_00412a70&)kFiles, "Files"))
    {
        Item_00418fe0 kFile;
        if (((XmlElement_00412a70&)kFiles).GetChild((XmlElement_00412a70&)kFile, "File"))
        {
            Text_00413460 kSumText;
            unsigned int uiFolder = 0;
            const wchar_t* szFolder = GetFolderPart(pkInfo->m_kPath.c_str(), pkInfo->m_kPath.length(), &uiFolder);
            std::wstring kFolder;
            kFolder.assign(szFolder, uiFolder);
            kFolder += L'\\';
            do
            {
                ((XmlElement_00412a70&)kFile).GetAttribute((XmlAttribute_00412a70&)kSumText, "md5");
                const char* szText;
                unsigned int uiText;
                ((ByteSource_0047a400&)kFile).GetData(&szText, &uiText);
                const char* szSum;
                unsigned int uiSum;
                ((ByteSource_0047a400&)kSumText).GetData(&szSum, &uiSum);
                wchar_t szFile[MAX_PATH] = L"";
                MultiByteToWideChar(CP_UTF8, 0, szText, uiText, szFile, MAX_PATH);
                std::wstring kPath(kFolder);
                kPath.append(szFile);
                std::string kSum;
                kSum.assign(szSum, uiSum);
                FindSum(&pkInfo->m_kFiles, kPath) = kSum;
            } while (((XmlElement_00412a70&)kFile).NextSibling("File"));
        }
    }
    DestroyDocument(&kDocument);
    return true;
}

// src: GUESS (confidence: low)
void* operator new(size_t uiSize, int iAlignment, const char* szFile, int iLine, int iPool, int iTag);

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pvBlock);

// Installs the mod that a description file belongs to.
// src: GUESS (confidence: medium) [0x00418550]
static bool __stdcall InstallMod(ModInstaller_00418160* p, const wchar_t* szInfo, const wchar_t* szTarget, Database::Connection* pkDatabase,
    const __int64* piPublishedId)
{
    bool bOK = false;
    void (*pfnProgress)(void*, int, UInt32, UInt32) = p->m_kJob.m_pfnProgress;
    HANDLE hFile = CreateFileW(szInfo, GENERIC_READ, FILE_SHARE_READ, NULL, OPEN_EXISTING, FILE_FLAG_SEQUENTIAL_SCAN, NULL);
    if (hFile != INVALID_HANDLE_VALUE)
    {
        LARGE_INTEGER kSize;
        if (!GetFileSizeEx(hFile, &kSize) || kSize.HighPart != 0)
        {
            ReportError(p, 11, szInfo, GetLastError());
            CloseHandle(hFile);
            return false;
        }
        DWORD uiSize = kSize.LowPart;
        const unsigned int uiBytes = uiSize + 1;
        char* szXml = (char*)operator new(uiBytes, 1, ".\\ModInstaller.cpp", 0x1eb, 0x11d9, 0);
        if (szXml)
        {
            memset(szXml, 0, uiBytes);
            DWORD uiRead = 0;
            if (!ReadFile(hFile, szXml, uiSize, &uiRead, NULL))
            {
                ReportError(p, 11, szInfo, GetLastError());
                FStringFree(szXml);
                CloseHandle(hFile);
                return false;
            }
            szXml[uiRead] = 0;
            int aiInfo[sizeof(ModInfo_00418c60) / sizeof(int)];
            new (aiInfo) ModInfo_00418c60;
            ModInfo_00418c60& kInfo = (ModInfo_00418c60&)aiInfo;
            kInfo.m_kPath = szInfo;
            if (ReadModInfo(szXml, &kInfo))
            {
                if (IsInstalled(p, &kInfo, pkDatabase))
                    bOK = true;
                else if (CheckFiles(p, &kInfo, pkDatabase))
                {
                    wchar_t szClean[MAX_PATH] = L"";
                    wchar_t szFolder[MAX_PATH] = L"";
                    char szName[MAX_PATH] = "";
                    FormatBuffer260_005fe110(szName, "%s (v %i)", kInfo.m_kName.c_str(), kInfo.m_iVersion);
                    wchar_t szWide[MAX_PATH] = L"";
                    MultiByteToWideChar(CP_UTF8, 0, szName, -1, szWide, MAX_PATH);
                    FormatPath(szFolder, L"%s%s\\", szTarget, szWide);
                    bool bReady = true;
                    if (CleanPath(szFolder, szClean))
                    {
                        if (!CreateDirectoryW(szClean, NULL))
                        {
                            if (GetLastError() == ERROR_ALREADY_EXISTS)
                            {
                                if (PathIsDirectoryEmptyW(szClean) != TRUE)
                                {
                                    FormatBuffer260_005fe110(szName, "%s (v %i)", kInfo.m_kId.c_str(), kInfo.m_iVersion);
                                    MultiByteToWideChar(CP_UTF8, 0, szName, -1, szWide, MAX_PATH);
                                    FormatPath(szFolder, L"%s%s\\", szTarget, szWide);
                                    if (CleanPath(szFolder, szClean))
                                    {
                                        if (!CreateDirectoryW(szFolder, NULL))
                                        {
                                            if (GetLastError() == ERROR_ALREADY_EXISTS)
                                            {
                                                if (PathIsDirectoryEmptyW(szClean) != TRUE)
                                                {
                                                    ReportError(p, 5, szClean, GetLastError());
                                                    bReady = false;
                                                }
                                            }
                                            else
                                            {
                                                ReportError(p, 5, szClean, GetLastError());
                                                bReady = false;
                                            }
                                        }
                                    }
                                    else
                                    {
                                        ReportError(p, 15, szFolder, 0);
                                        bReady = false;
                                    }
                                }
                            }
                            else
                            {
                                ReportError(p, 5, szClean, GetLastError());
                                bReady = false;
                            }
                        }
                    }
                    else
                    {
                        ReportError(p, 15, szFolder, 0);
                        bReady = false;
                    }

                    if (bReady)
                    {
                        unsigned int uiSource = 0;
                        GetFolderPart(kInfo.m_kPath.c_str(), kInfo.m_kPath.length(), &uiSource);
                        wchar_t szCopy[MAX_PATH] = L"";
                        const unsigned int uiFiles = kInfo.m_kFiles.m_uiSize;
                        unsigned int uiDone = 0;
                        bool bFailed = false;
                        for (FilePlace_00419620 it(kInfo.m_kFiles.m_pkHead->m_pkLeft); it.m_pkNode != kInfo.m_kFiles.m_pkHead; StepForward(&it))
                        {
                            const wchar_t* szFile = it.m_pkNode->m_kFile.m_kPath.c_str();
                            FormatPath(szCopy, L"%s%s", szFolder, szFile + uiSource + 1);
                            for (unsigned int i = 0; i < MAX_PATH; i++)
                                if (szCopy[i] == L'\\' || szCopy[i] == L'/')
                                    szCopy[i] = L'\\';
                            CreateFolders(p, szCopy, wcslen(szCopy));
                            if (!CopyFileW(szFile, szCopy, TRUE))
                            {
                                ReportError(p, 8, szFile, GetLastError());
                                bFailed = true;
                            }
                            ++uiDone;
                            if (pfnProgress)
                                pfnProgress(p->m_kJob.m_pvUser, 3, uiDone, uiFiles);
                        }

                        unsigned int uiName;
                        const wchar_t* szInfoName = GetFilePart(kInfo.m_kPath.c_str(), kInfo.m_kPath.length(), &uiName);
                        FormatPath(szCopy, L"%s%s", szFolder, szInfoName);
                        for (unsigned int i = 0; i < MAX_PATH; i++)
                            if (szCopy[i] == L'\\' || szCopy[i] == L'/')
                                szCopy[i] = L'\\';
                        if (!CopyFileW(kInfo.m_kPath.c_str(), szCopy, TRUE))
                        {
                            ReportError(p, 8, kInfo.m_kPath.c_str(), GetLastError());
                            bFailed = true;
                        }
                        if (!bFailed)
                            bOK = true;
                        else if (!ClearFolder(szClean))
                            ReportError(p, 17, szClean, GetLastError());
                    }
                }
                if (bOK && piPublishedId)
                {
                    Database::Results kInsert(0);
                    if (pkDatabase->Execute(kInsert, "INSERT INTO SteamWorkshopMods(PublishedFileId, ModId, Version) VALUES(?,?,?)", -1))
                    {
                        kInsert.Bind(1, *piPublishedId);
                        kInsert.Bind(2, kInfo.m_kId.c_str(), true);
                        kInsert.Bind(3, kInfo.m_iVersion);
                        kInsert.Step();
                    }
                }
            }
        Done:
            FStringFree(szXml);
            DestroyInfo(&kInfo);
        }
        else
        {
            const int iError = GetLastError();
            if (p->m_kJob.m_pfnMessage)
                p->m_kJob.m_pfnMessage(p->m_kJob.m_pvUser, 4, (const char*)&uiSize, (int*)iError);
        }
        CloseHandle(hFile);
    }
    else
        ReportError(p, 11, szInfo, GetLastError());
    return bOK;
}

// src: GUESS (confidence: low)
class DatabaseLogger_00417c00 : public Database::IDatabaseLogger
{
public:
    // src: GUESS (confidence: low)
    __forceinline DatabaseLogger_00417c00() {}
    // src: GUESS (confidence: low) [0x0040a700]
    virtual ~DatabaseLogger_00417c00();
    // src: GUESS (confidence: low) [0x00414a80]
    virtual void LogMessage(const char* szMessage, int iLevel);
};

// Installs every archive of the list.
// src: GUESS (confidence: medium) [0x00417c00]
static void __stdcall InstallAll(ModInstaller_00418160* p)
{
    UseManyNumbers_0041b340(0);
    UseManyNumbers_0041b340(0);
    UseManyNumbers_0041b340(0);
    UseManyNumbers_0041b340(0);
    UseManyNumbers_0041b340(0);
    UseManyNumbers_0041b340(0);
    if (p->m_kJob.m_pfnStart)
        p->m_kJob.m_pfnStart(p->m_kJob.m_pvUser);
    bool bOK = true;
    Database::Connection kDatabase;
    kDatabase.SetLogger(FNEW(DatabaseLogger_00417c00));
    char szDatabase[MAX_PATH] = "";
    WideCharToMultiByte(CP_UTF8, 0, p->m_kJob.m_kDatabase.c_str(), -1, szDatabase, MAX_PATH, NULL, NULL);
    if (!kDatabase.Open(szDatabase, 0x10002))
    {
        ReportError(p, 1, p->m_kJob.m_kDatabase.c_str(), 0);
        bOK = false;
    }
    else
    {
        const unsigned int uiArchives = p->m_kJob.m_kArchives.m_uiCount;
        for (unsigned int i = 0; i < uiArchives; i++)
        {
            const wchar_t* szArchive = p->GetArchive(i);
            unsigned int uiName;
            const wchar_t* szName = GetFilePart(szArchive, wcslen(szArchive), &uiName);
            __int64 iPublishedId;
            bool bPublished = false;
            Database::Results kId(0);
            if (kDatabase.Execute(kId, "SELECT PublishedFileId from SteamWorkshopSubscribedFiles where FileName = ?", -1))
            {
                kId.Bind(1, szName, true);
                if (kId.Step())
                {
                    iPublishedId = kId.GetInt64(0);
                    bPublished = true;
                }
                kId.Reset();
            }

            wchar_t szFolder[MAX_PATH] = L"";
            if (GetTempPathW(MAX_PATH, szFolder))
            {
                wcscat_s(szFolder, MAX_PATH, L"Civ5ModInstaller\\");
                if (!CreateDirectoryW(szFolder, NULL))
                {
                    DWORD uiError = GetLastError();
                    if (uiError != ERROR_ALREADY_EXISTS)
                    {
                        ReportError(p, -4, szFolder, 0);
                        if (p->m_kJob.m_pfnMessage)
                            p->m_kJob.m_pfnMessage(p->m_kJob.m_pvUser, 2, (const char*)&uiError, 0);
                    }
                }
                bool bInstalled = ClearFolder(szFolder);
                if (bInstalled)
                    bInstalled = Unpack(p, szArchive, szFolder);
                FoundFiles_00417600 kInfos;
                if (bInstalled)
                {
                    FindFiles(&kInfos, szFolder, L"*.modinfo", 6);
                    if (kInfos.m_iCount == 0)
                    {
                        bInstalled = false;
                        ReportError(p, -2, szArchive, 0);
                    }
                    else
                    {
                        const __int64* piPublishedId = bPublished ? &iPublishedId : 0;
                        for (int j = kInfos.m_iHead; j != NO_NODE_00417600; j = kInfos.Next(j))
                        {
                            if (!InstallMod(p, kInfos.GetPath(j), p->m_kJob.m_kTarget.c_str(), &kDatabase, piPublishedId))
                            {
                                ReportError(p, 14, kInfos.GetPath(j), 0);
                                bInstalled = false;
                            }
                        }
                        if (bInstalled)
                        {
                            ClearFolder(szFolder);
                            RemoveDirectoryW(szFolder);
                            if (!DeleteFileW(szArchive) && GetLastError() == ERROR_FILE_NOT_FOUND)
                            {
                                bInstalled = false;
                                ReportError(p, -1, szArchive, 0);
                            }
                            Database::Results kUpdate(0);
                            if (kDatabase.Execute(kUpdate,
                                    "UPDATE SteamWorkshopSubscribedFiles SET State = \"Installed\" WHERE FileName = ?;", -1))
                            {
                                kUpdate.Bind(1, szName, true);
                                kUpdate.Step();
                                kUpdate.Reset();
                            }
                        }
                    }
                }
                bOK &= bInstalled;
                kInfos.Release();
            }
            else
            {
                bOK = false;
                if (p->m_kJob.m_pfnMessage)
                    p->m_kJob.m_pfnMessage(p->m_kJob.m_pvUser, 3, 0, 0);
            }
        }
    }
    if (p->m_kJob.m_pfnDone)
        p->m_kJob.m_pfnDone(p->m_kJob.m_pvUser, bOK);
}

// src: GUESS (confidence: medium) [0x00413380]
static __declspec(noinline) ModInstaller_00418160* DestroyInstaller(ModInstaller_00418160* pkInstaller)
{
    pkInstaller->~ModInstaller_00418160();
    g_pfnFree_00401990(pkInstaller);
    return pkInstaller;
}

// src: GUESS (confidence: medium) [0x00413360]
DWORD WINAPI InstallThread_00413360(void* pvInstaller)
{
    ModInstaller_00418160* pkInstaller = (ModInstaller_00418160*)pvInstaller;
    InstallAll(pkInstaller);
    if (pkInstaller)
        DestroyInstaller(pkInstaller);
    return 0;
}
#pragma comment(linker, "/include:?InstallThread_00413360@@YGKPAX@Z")
#pragma comment(linker, "/include:?FreeNodes@FileTree_00419620@@QAEXPAUFileNode_00419620@@@Z")
