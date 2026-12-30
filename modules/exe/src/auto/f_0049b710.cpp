// c5d-cflags: -/EHsc -/GL
// Takes the records that are no longer used out of the buffer that is worked on.
#include <vector>

template <class T> class Al_0049b5f0 : public std::allocator<T> {
public:
    template <class U> struct rebind { typedef Al_0049b5f0<U> other; };
    // src: GUESS (confidence: low)
    Al_0049b5f0() {}
    // src: GUESS (confidence: low)
    Al_0049b5f0(const Al_0049b5f0&) {}
    // src: GUESS (confidence: low)
    template <class U> Al_0049b5f0(const Al_0049b5f0<U>&) {}
};
typedef std::vector<char, Al_0049b5f0<char> > Buffer_0049b5f0;
template <> void Buffer_0049b5f0::_Insert_n(const_iterator, size_type, const char&);
// src: GUESS (confidence: low)
struct Message_0049b8d0
{
    int m_ai00[11];
    int m_iUsed;  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
    int m_iKey;  // src: GUESS (confidence: low)
};

struct Record_0049b590
{
    int m_iSize;  // src: GUESS (confidence: low)
    int m_iKind;  // src: GUESS (confidence: low)
    int m_ai08[2];
    Message_0049b8d0 m_kMessage;  // src: GUESS (confidence: low)
};

class Records_0049b590
{
public:
    // src: GUESS (confidence: low) [0x0049b440]
    Record_0049b590* Begin();
};

struct Record_0049b4f0;

class RecordBuffer_0049b4f0
{
public:
    struct iterator
    {
        // src: GUESS (confidence: low)
        iterator(Record_0049b4f0* p) : m_p(p) {}

        Record_0049b4f0* m_p;  // src: GUESS (confidence: low)
    };

    // src: GUESS (confidence: low) [0x0049b490]
    Record_0049b4f0* End();
    // src: GUESS (confidence: low) [0x0049b4f0]
    iterator Erase(iterator kFirst, iterator kLast);
};

class Bank_0049b710
{
public:
    // src: GUESS (confidence: low) [0x0049b710]
    void RemoveUnused();
private:
    // src: GUESS (confidence: low)
    static char* GetData(Buffer_0049b5f0& kBuffer)
    {
        if (kBuffer.size() == 0)
        {
            kBuffer.push_back(0);
            kBuffer.pop_back();
            return &kBuffer[0];
        }
        return &kBuffer[0];
    }
    // src: GUESS (confidence: low)
    static Record_0049b590* GetBegin(Buffer_0049b5f0& kBuffer) { return (Record_0049b590*)GetData(kBuffer); }
    // src: GUESS (confidence: low)
    static Record_0049b590* GetEnd(Buffer_0049b5f0& kBuffer) { return (Record_0049b590*)(GetData(kBuffer) + kBuffer.size()); }
    // src: GUESS (confidence: low)
    static Record_0049b590* GetNext(Record_0049b590* pkRecord) { return (Record_0049b590*)((char*)pkRecord + pkRecord->m_iSize); }
    // Walks over the records of a buffer.
    // src: GUESS (confidence: low)
    struct Iterator_0049b710
    {
        // src: GUESS (confidence: low)
        __forceinline Iterator_0049b710(Record_0049b590* pk) : m_pk(pk) {}
        // src: GUESS (confidence: low)
        __forceinline bool operator!=(const Iterator_0049b710& k) const { return m_pk != k.m_pk; }
        // src: GUESS (confidence: low)
        __forceinline bool operator==(const Iterator_0049b710& k) const { return m_pk == k.m_pk; }
        // src: GUESS (confidence: low)
        __forceinline Iterator_0049b710& operator++() { m_pk = GetNext(m_pk); return *this; }
        // src: GUESS (confidence: low)
        __forceinline Record_0049b590* operator->() const { return m_pk; }
        Record_0049b590* m_pk;  // src: GUESS (confidence: low)
    };
    // src: GUESS (confidence: low)
    static Record_0049b590* Erase(Buffer_0049b5f0& kBuffer, Record_0049b590* pkFirst, Record_0049b590* pkLast)
    {
        return (Record_0049b590*)((RecordBuffer_0049b4f0&)kBuffer).Erase((Record_0049b4f0*)pkFirst,
                (Record_0049b4f0*)pkLast).m_p;
    }

    Buffer_0049b5f0 m_akBuffers[2];  // src: GUESS (confidence: low)
    unsigned int m_uiCurrent;  // src: GUESS (confidence: low)
    unsigned int m_uiMaxSize;  // src: GUESS (confidence: low)
    int m_i28;
    int m_iHandled;  // src: GUESS (confidence: low)
    bool m_bCheckOld;  // src: GUESS (confidence: low)
};

void Bank_0049b710::RemoveUnused()
{
    Buffer_0049b5f0& kBuffer = m_akBuffers[(m_uiCurrent - 1) & 1];
    if (kBuffer.size() != 0)
    {
        Iterator_0049b710 itRecord(((Records_0049b590&)kBuffer).Begin());
        do
        {
            while (itRecord != Iterator_0049b710(GetEnd(kBuffer)) && itRecord->m_kMessage.m_iUsed != 0)
                ++itRecord;
            if (itRecord != Iterator_0049b710(GetEnd(kBuffer)))
            {
                Iterator_0049b710 itLast = itRecord;
                ++itLast;
                while (itLast != Iterator_0049b710(GetEnd(kBuffer)) && itLast->m_kMessage.m_iUsed == 0)
                    ++itLast;
                itRecord = Erase(kBuffer, itRecord.m_pk, itLast.m_pk);
            }
        }
        while (itRecord != Iterator_0049b710(GetEnd(kBuffer)));
    }
    m_iHandled = kBuffer.size();
}
