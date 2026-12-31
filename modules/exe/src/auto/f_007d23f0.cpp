// c5d-cflags: -/EHsc -/GL
// Calls a plain function as a message handler.

typedef void (*NetCallbackFn_007d23f0)(int arg);   // src: GUESS (confidence: low)

// src: GUESS (confidence: low) [0x007d23f0]
void __fastcall InvokeNetCallback_007d23f0(NetCallbackFn_007d23f0 fn, int unused, int arg)
{
    fn(arg);
}
