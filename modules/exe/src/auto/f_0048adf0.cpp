// c5d-cflags: -/EHsc +/GS-
// c5d-review: the system has its own name here, not the one in its caller's file (0x00849ae0). In the 2014 build every file is
// linked with /GL, and there the linker aligns the caller's stack, unlike the original, as soon as it can see this constructor.
// Constructor of the animation system: notes the system as the only one of its kind, which the program's end deletes, and
// starts with empty lists.
#include <stdlib.h>

class System_0048adf0;
// The system, as the function that fills its list of curves knows it.
// src: GUESS (confidence: low)
class CurveTable_0048aeb0
{
public:
    // src: GUESS (confidence: low) [0x0048aeb0]
    void AddCurves();
};
// src: GUESS (confidence: low) [0x06027b54]
extern System_0048adf0* g_pkSystem_0048adf0;
// src: GUESS (confidence: low) [0x0048b4b0]
void DeleteSystem_0048b4b0();
// Keeps the only object of a class.
// src: GUESS (confidence: low)
template <class T>
class Singleton_0048adf0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Singleton_0048adf0()
    {
        if (!g_pkSystem_0048adf0)
        {
            g_pkSystem_0048adf0 = static_cast<T*>(this);
            atexit(DeleteSystem_0048b4b0);
        }
    }
};
// src: GUESS (confidence: low)
struct List_0048adf0
{
    // src: GUESS (confidence: low)
    __forceinline List_0048adf0() : m_pkFirst(0), m_pkLast(0), m_pkEnd(0) {}

    int m_i00;        // src: GUESS (confidence: low)
    void* m_pkFirst;  // src: GUESS (confidence: low)
    void* m_pkLast;   // src: GUESS (confidence: low)
    void* m_pkEnd;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class System_0048adf0 : public Singleton_0048adf0<System_0048adf0>
{
public:
    // src: GUESS (confidence: low) [0x0048adf0]
    System_0048adf0();
    virtual void Slot00();

    List_0048adf0 m_kList;  // +0x04, src: GUESS (confidence: low)
};

System_0048adf0::System_0048adf0()
{
    ((CurveTable_0048aeb0*)this)->AddCurves();
}
