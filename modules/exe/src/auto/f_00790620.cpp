// c5d-cflags: -/EHsc -/GL
// An event handler of the sounds: the listener stands somewhere else now.

// src: GUESS (confidence: low)
struct Vector3_0087ddf0
{
    float m_af00[3];   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Listener_00790620
{
public:
    // src: GUESS (confidence: low) [0x00863a40]
    void Place(const Vector3_0087ddf0& kPosition, const Vector3_0087ddf0& kFirst, const Vector3_0087ddf0& kSecond);
};
// src: GUESS (confidence: low)
class Unk_008db640
{
public:
    // src: GUESS (confidence: low) [0x008416c0]
    void SetTarget(int iTarget);

    int m_ai00[15];            // src: GUESS (confidence: low)
    Listener_00790620* m_pkListener;   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class AudioGame_008420c0;
// src: GUESS (confidence: low) [0x05de5df4]
extern AudioGame_008420c0* g_pkDevice_00665d50;
// src: GUESS (confidence: low)
struct ListenerEvent_00790620
{
    Vector3_0087ddf0 m_kPosition;   // src: GUESS (confidence: low)
    Vector3_0087ddf0 m_kFirst;      // src: GUESS (confidence: low)
    Vector3_0087ddf0 m_kSecond;     // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Poster_00792d50
{
public:
    // src: GUESS (confidence: low) [0x00790620]
    void OnEvent_00790620(int iArg);
};

void Poster_00792d50::OnEvent_00790620(int iArg)
{
    ((Unk_008db640*)g_pkDevice_00665d50)->SetTarget(3);
    const ListenerEvent_00790620* pkEvent = (const ListenerEvent_00790620*)iArg;
    ((Unk_008db640*)g_pkDevice_00665d50)->m_pkListener->Place(pkEvent->m_kPosition,
        pkEvent->m_kFirst, pkEvent->m_kSecond);
}
