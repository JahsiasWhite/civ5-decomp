#pragma once

// The animation library's objects.
// src: GUESS (confidence: low)
struct Animation_0085a1b0;
// src: GUESS (confidence: low)
struct Skeleton_0085a1b0;
// src: GUESS (confidence: low)
struct Control_0085a1b0;
// src: GUESS (confidence: low)
struct Instance_0085a1b0;
// src: GUESS (confidence: low)
struct Pool_0085a1b0;

// src: GUESS (confidence: low)
class AnimationSet_0085a1b0
{
public:
    virtual void Vf00(); virtual void Vf04(); virtual void Vf08(); virtual void Vf0c();
    virtual void Vf10(); virtual void Vf14(); virtual void Vf18(); virtual void Vf1c();
    // src: GUESS (confidence: medium)
    virtual int GetCount() const;
    virtual void Vf24(); virtual void Vf28(); virtual void Vf2c(); virtual void Vf30();
    // src: GUESS (confidence: medium)
    virtual int GetID(int iIndex) const;

    // src: GUESS (confidence: low) [0x00866270]
    Animation_0085a1b0* Find(int iAnimation);
};
// How tracks are matched.
// src: GUESS (confidence: low)
struct Matcher_0085a1b0
{
    void* m_apfn[2];
    void* m_pUser;
};
// src: GUESS (confidence: low)
class Model_0085a1b0
{
public:
    // src: GUESS (confidence: low) [0x00852d00]
    Skeleton_0085a1b0* GetSkeleton(unsigned int uiIndex);
    // src: GUESS (confidence: low) [0x00855440]
    void GetMatcher(Matcher_0085a1b0* pMatcher);
};
// src: GUESS (confidence: low)
struct Binding_0085a1b0
{
    // src: GUESS (confidence: low) [0x0084da70]
    AnimationSet_0085a1b0* GetAnimations();

    __forceinline Model_0085a1b0* GetModel() const { return m_pModel; }
    __forceinline Instance_0085a1b0* GetInstance() const { return m_pInstance; }
    __forceinline unsigned short GetSkeletonIndex() const { return m_usSkeleton; }
    __forceinline Skeleton_0085a1b0* GetSkeleton() const { return m_pModel->GetSkeleton(m_usSkeleton); }
    Model_0085a1b0* m_pModel;
    Instance_0085a1b0* m_pInstance;
    int m_ai08[3];
    unsigned short m_usSkeleton;   // +0x14
    unsigned short m_us16;
    unsigned short m_usTrack;      // +0x18
};

// src: GUESS (confidence: low)
class Player_0085a1b0
{
public:
    // src: GUESS (confidence: medium) [0x0085a0f0]
    void Set(Binding_0085a1b0* pBinding);
    // src: GUESS (confidence: low) [0x0085a1b0]
    bool Play(int iAnimation);

    char m_ac00[0x20];
    Binding_0085a1b0* m_pBinding;      // +0x20
    Control_0085a1b0* m_pControl;      // +0x24
    Pool_0085a1b0* m_pPool;            // +0x28
    float m_f2c;  // src: GUESS (confidence: low)
    float m_f30;  // src: GUESS (confidence: low)
};
