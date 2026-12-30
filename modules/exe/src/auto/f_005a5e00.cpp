// c5d-cflags: -/GL
// Starts the particle effects over: ends all of them and reads their files again.

// src: GUESS (confidence: low)
class Host_0059f5e0
{
public:
    // src: GUESS (confidence: low) [0x005a3960]
    void Clear();
};
// src: GUESS (confidence: low)
class Effects_005a4cd0 : public Host_0059f5e0
{
public:
    // src: GUESS (confidence: low) [0x005a4cd0]
    void ReloadParticles();
};
// src: GUESS (confidence: low)
class Effects_005a4fe0 : public Effects_005a4cd0
{
public:
    // src: GUESS (confidence: low) [0x005a4fe0]
    void Load();
};
// src: GUESS (confidence: low)
class Effects_005a5e00 : public Effects_005a4fe0
{
public:
    // src: GUESS (confidence: low) [0x005a5e00]
    void Reload();
};

void Effects_005a5e00::Reload()
{
    Clear();
    ReloadParticles();
    Load();
}
