// c5d-cflags: -/EHsc +/GS-
// c5d-review: The delegate stores a free function in its target word for the adapter at 0x004561b0.
// src: GUESS (confidence: low) [0x00a07900]
extern const float g_fHalf_00a07900;
// src: GUESS (confidence: low) [0x00429920]
void NoOp_0044cf60(int, int);

// src: GUESS (confidence: low)
struct State_00457b50;
// src: GUESS (confidence: low)
struct Callable_004561b0
{
    // src: GUESS (confidence: low) [0x004561b0]
    void operator()(int, int);
};

// src: GUESS (confidence: medium)
struct Delegate_0044cf60
{
    // src: GUESS (confidence: medium)
    typedef void (*Callback)(int, int);
    union
    {
        Callable_004561b0* target;  // src: GUESS (confidence: medium)
        Callback callback;         // src: GUESS (confidence: medium)
    };
    void (Callable_004561b0::*method)(int, int);  // src: GUESS (confidence: medium)

    // src: GUESS (confidence: medium)
    Delegate_0044cf60() : target(0), method(0) {}
    // src: GUESS (confidence: medium)
    Delegate_0044cf60(Callback f) : target(0), method(0)
    {
        if (!f)
            method = 0;
        else
        {
            method = &Callable_004561b0::operator();
            target = reinterpret_cast<Callable_004561b0*>(this);
        }
        callback = f;
    }
};

// src: GUESS (confidence: low)
struct Array_0044cf60
{
    void* data;               // src: GUESS (confidence: low)
    unsigned size, capacity;  // src: GUESS (confidence: low)

    // src: GUESS (confidence: low)
    Array_0044cf60()
    {
        size = 0;
        capacity = 0;
        data = 0;
    }
};

// src: GUESS (confidence: medium)
struct Origin_0044cf60
{
    float x, y, zoom;  // src: GUESS (confidence: medium)

    // src: GUESS (confidence: medium)
    Origin_0044cf60(float a, float b, float scale) : x(a), y(b), zoom(scale) {}
};

// Layout from the drawing code in f_0044dcc0.
// src: GUESS (confidence: low)
struct StateUser_0044cf60
{
    int flags;                              // src: GUESS (confidence: low)
    unsigned mode;                          // src: GUESS (confidence: low)
    float pulse, f0c, f10;                  // src: GUESS (confidence: low)
    Origin_0044cf60 origin;                 // src: GUESS (confidence: medium)
    void* labels;                           // src: GUESS (confidence: low)
    Delegate_0044cf60 prepare, prepareFog;  // src: GUESS (confidence: medium)
    Array_0044cf60 moving;                  // src: GUESS (confidence: low)
    void* map;                              // src: GUESS (confidence: low)
    int pulses[4], count;                   // src: GUESS (confidence: low)
    Array_0044cf60 markers;                 // src: GUESS (confidence: low)
    State_00457b50* state;                  // src: GUESS (confidence: medium)
    unsigned pixelsX, pixelsY;              // src: GUESS (confidence: medium)
    unsigned width, height;                 // src: GUESS (confidence: medium)
    float offset;                           // src: GUESS (confidence: low)
    void *cells, *edges, *fog, *commands;   // src: GUESS (confidence: low)
    Array_0044cf60 pending;                 // src: GUESS (confidence: medium)

    // src: GUESS (confidence: medium) [0x0044cf60]
    StateUser_0044cf60(State_00457b50* p);
};

StateUser_0044cf60::StateUser_0044cf60(State_00457b50* p)
    : flags(-1), mode(0), pulse(g_fHalf_00a07900), f0c(1.0f), f10(1.0f),
      origin(0, 0, 1.0f), labels(0), prepare(NoOp_0044cf60), map(0), state(p),
      pixelsX(0), pixelsY(0), width(0), height(0), offset(0),
      cells(0), edges(0), fog(0), commands(0)
{
    count = 0;
}
