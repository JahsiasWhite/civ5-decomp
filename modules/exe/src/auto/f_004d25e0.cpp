// Appends a 0x70-byte message of type 0x41 to the queue's current buffer and gives
// it the next serial number. The queue's lock is taken and left held for the caller.

#include <vector>
#include "FCriticalSection.h"

// src: GUESS (confidence: low)
struct MessageHeader_005d9d50
{
    // src: GUESS (confidence: low)
    MessageHeader_005d9d50(int size, int type)
        : m_size(size), m_type(type), m_field08(0), m_field0C(0)
    {
    }

    int m_size;     // src: GUESS (confidence: medium)
    int m_type;     // src: GUESS (confidence: medium)
    int m_field08;  // src: GUESS (confidence: low)
    int m_field0C;  // src: GUESS (confidence: low)
};

// The message body; its fields are unknown.
// src: GUESS (confidence: low)
struct MessageBody41_004d25e0
{
    // src: GUESS (confidence: low)
    MessageBody41_004d25e0()
        : m_field00(-1), m_field04(-1), m_field08(-1), m_field0C(0),
          m_field10(-1), m_field14(0), m_field18(-1), m_field1C(0),
          m_field20(-1), m_field24(0), m_field28(0), m_field2C(0), m_field30(0)
    {
    }

    int m_field00;  // src: GUESS (confidence: low)
    int m_field04;  // src: GUESS (confidence: low)
    int m_field08;  // src: GUESS (confidence: low)
    int m_field0C;  // src: GUESS (confidence: low)
    int m_field10;  // src: GUESS (confidence: low)
    int m_field14;  // src: GUESS (confidence: low)
    int m_field18;  // src: GUESS (confidence: low)
    int m_field1C;  // src: GUESS (confidence: low)
    int m_field20;  // src: GUESS (confidence: low)
    int m_field24;  // src: GUESS (confidence: low)
    int m_field28;  // src: GUESS (confidence: low)
    int m_field2C;  // src: GUESS (confidence: low)
    int m_field30;  // src: GUESS (confidence: low)
};
// The part the caller fills in.
// src: GUESS (confidence: low)
struct MessageTail41_004d25e0
{
    // src: GUESS (confidence: low)
    MessageTail41_004d25e0() : m_serial(0), m_field04(0), m_field08(0), m_field0C(0) {}

    long m_serial;  // src: GUESS (confidence: medium)
    int m_field04;  // src: GUESS (confidence: low)
    int m_field08;  // src: GUESS (confidence: low)
    int m_field0C;  // src: GUESS (confidence: low)
};

// The insert function is compiled elsewhere.
// src: GUESS (confidence: low)
template <class T> class Allocator_004d25e0 : public std::allocator<T>
{
public:
    // src: GUESS (confidence: low)
    template <class U> struct rebind
    {
        typedef Allocator_004d25e0<U> other;
    };
    // src: GUESS (confidence: low)
    Allocator_004d25e0() {}
    // src: GUESS (confidence: low)
    Allocator_004d25e0(const Allocator_004d25e0&) {}
    // src: GUESS (confidence: low)
    template <class U> Allocator_004d25e0(const Allocator_004d25e0<U>&) {}
};
typedef std::vector<char, Allocator_004d25e0<char> > Buffer_004d25e0;
// src: LIB [0x0049a900]
template <> void Buffer_004d25e0::_Insert_n(const_iterator, size_type, const char&);

// The queue from f_004ae7e0.cpp; only what this needs is declared.
// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x004d25e0]
    MessageTail41_004d25e0* PushMessage41_004d25e0();

    Buffer_004d25e0 m_buffers[2];  // src: GUESS (confidence: medium)
    unsigned int m_current;          // src: GUESS (confidence: medium)
    int m_field24;                   // src: GUESS (confidence: low)
    long m_serial;                   // src: GUESS (confidence: medium)
    char m_pad2C[8];                 // src: GUESS (confidence: low)
    FCriticalSection m_lock;         // src: GUESS (confidence: high)
};

MessageTail41_004d25e0* MessageQueue_005d9d50::PushMessage41_004d25e0()
{
    m_lock.Enter();
    Buffer_004d25e0& buffer = m_buffers[m_current & 1];
    size_t offset = buffer.size();
    buffer.insert(buffer.begin() + offset, 0x70, char(0));
    char* message = &buffer[0] + offset;
    new (message) MessageHeader_005d9d50(0x70, 0x41);
    new (message + 0x10) MessageBody41_004d25e0();
    MessageTail41_004d25e0* tail = new (message + 0x44) MessageTail41_004d25e0();
    tail->m_serial = InterlockedIncrement(&m_serial);
    return tail;
}
