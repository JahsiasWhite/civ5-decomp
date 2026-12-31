// Steps the view's mode.
// src: GUESS (confidence: low)
class Mode_004bb440
{
public:
    // src: GUESS (confidence: low) [0x005793d0]
    void SetMode(int iMode);
};
// src: GUESS (confidence: low)
class Owner_004bb440
{
public:
    // src: GUESS (confidence: low) [0x005893d0]
    void Refresh();
};
// src: GUESS (confidence: low) [0x00c27d40]
extern Mode_004bb440 g_kMode_004bb440;
// src: GUESS (confidence: low) [0x00c27d00]
extern Owner_004bb440 g_kOwner_004bb440;
// src: GUESS (confidence: low) [0x00c2dd30]
extern int g_iMode_004bb440;
// src: GUESS (confidence: low)
class Object_004bb440
{
public:
    // src: GUESS (confidence: low) [0x004bb440]
    void OnEvent(int, int);
};

void Object_004bb440::OnEvent(int, int)
{
    if (g_iMode_004bb440 == 2)
    {
        g_kMode_004bb440.SetMode(0);
    }
    else if (g_iMode_004bb440 == 0)
    {
        g_kOwner_004bb440.Refresh();
        g_kMode_004bb440.SetMode(2);
    }
}
