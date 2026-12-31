// c5d-cflags: -/EHsc
// c5d-review: the exported caller only stands in for the real one (0x00465520), so the linker picks the calling convention. It has an
// 8-byte aligned frame, as the real one does; the linker lays this function's stack out for it.
// std::_Copy_backward_opt for an array of wide strings: assigns the elements one by one, the last one first.
#include <string.h>
#include <vector>

// The wide string under the name that the file with SetLength's body gives it.
// src: GUESS (confidence: low)
class String_0045e270
{
public:
    // src: GUESS (confidence: medium) [0x00461840]
    void SetLength(int iLength);

    // src: GUESS (confidence: medium)
    wchar_t* m_pszData;
};

// A wide string with an inline assignment. It holds one pointer to its characters; the block's header is just before them.
// src: GUESS (confidence: low)
class Text_00465af0 : private String_0045e270
{
public:
    // src: GUESS (confidence: low)
    __forceinline Text_00465af0& operator=(const Text_00465af0& kOther)
    {
        Assign(kOther.m_pszData, kOther.GetLength());
        return *this;
    }

private:
    // src: GUESS (confidence: medium)
    struct Header
    {
        // src: GUESS (confidence: medium)
        int m_iCapacity;
        // src: GUESS (confidence: medium)
        int m_iLength;
        // src: GUESS (confidence: medium)
        short m_sLocked;
        // src: GUESS (confidence: medium)
        short m_sNoFree;
    };

    // src: GUESS (confidence: medium)
    Header* GetHeader() const { return (Header*)m_pszData - 1; }
    // src: GUESS (confidence: medium)
    int GetLength() const { return GetHeader()->m_iLength; }
    // src: GUESS (confidence: low)
    __forceinline void Empty()
    {
        if (GetLength() != 0)
        {
            m_pszData[0] = 0;
            GetHeader()->m_iLength = 0;
        }
    }
    // src: GUESS (confidence: low)
    __forceinline void Assign(const wchar_t* pszText, int iLength)
    {
        if (iLength < 0 || pszText == m_pszData)
            return;
        if (iLength == 0 || pszText == 0)
            Empty();
        else
        {
            SetLength(iLength);
            memmove(m_pszData, pszText, iLength * sizeof(wchar_t));
            m_pszData[GetLength()] = 0;
        }
    }
};

// src: LIB 0x00465af0
template Text_00465af0* std::_Copy_backward_opt<Text_00465af0*, Text_00465af0*, std::random_access_iterator_tag>(Text_00465af0*,
    Text_00465af0*, Text_00465af0*, std::random_access_iterator_tag, std::_Nonscalar_ptr_iterator_tag,
    std::_Range_checked_iterator_tag);

// src: GUESS (confidence: low)
void UseEnds_00465af0(Text_00465af0** ppEnds);

// src: GUESS (confidence: low)
__declspec(dllexport) Text_00465af0* CopyBackwardCaller_00465af0(Text_00465af0* pFirst, Text_00465af0* pLast, Text_00465af0* pDest)
{
    __declspec(align(8)) Text_00465af0* apEnds[2];
    apEnds[0] = pFirst;
    apEnds[1] = pLast;
    UseEnds_00465af0(apEnds);
    return stdext::_Unchecked_move_backward(pFirst, pLast, pDest);
}
