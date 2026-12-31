// c5d-cflags: -/EHsc
// Starts TBB at start-up.
// src: GUESS (confidence: low) [0x00402a00]
void Start_009279f0();
// src: GUESS (confidence: low) [0x00402e20]
void Stop_009279f0();
// src: GUESS (confidence: low)
class Init_009279f0
{
public:
    // src: GUESS (confidence: low)
    Init_009279f0() { Start_009279f0(); }
    // src: GUESS (confidence: low)
    ~Init_009279f0() { Stop_009279f0(); }
};
Init_009279f0 g_kInit_009279f0;  // src: GUESS (confidence: low)
