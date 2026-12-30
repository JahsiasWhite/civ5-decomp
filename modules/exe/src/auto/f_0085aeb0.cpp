// c5d-cflags: -/EHsc -/GL +/GS-
// Sets the weight of an animation of the model, if the model has that animation.
#include <vector>

// src: GUESS (confidence: low)
struct Animation_0085aeb0
{
    // src: GUESS (confidence: low)
    int m_ai00[3];
    // src: GUESS (confidence: low)
    int m_iKey;
};
// src: GUESS (confidence: low)
class Animations_0085aeb0
{
public:
    // src: GUESS (confidence: low) [0x00863500]
    Animation_0085aeb0* Find(int iAnimation);
};
// src: GUESS (confidence: low)
struct Model_0085aeb0
{
    // src: GUESS (confidence: low)
    __forceinline Animations_0085aeb0* GetAnimations() const { return m_pkAnimations; }
    int m_ai00[0xe];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    Animations_0085aeb0* m_pkAnimations;
};
// src: GUESS (confidence: low)
struct HasId_0085aeb0
{
    int m_iId;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
typedef std::vector<Model_0085aeb0*>::const_iterator It_0085aeb0;
// src: GUESS (confidence: low) [0x008678b0]
It_0085aeb0 Find_0085aeb0(It_0085aeb0 first, It_0085aeb0 last, HasId_0085aeb0 pred);
// src: GUESS (confidence: low)
struct Library_0085aeb0
{
    // src: GUESS (confidence: low)
    __forceinline Model_0085aeb0* GetModel(int iModel) const
    {
        HasId_0085aeb0 kPred = {iModel};
        It_0085aeb0 it;
        it = Find_0085aeb0(m_k.begin(), m_k.end(), kPred);
        return it != m_k.end() ? *it : 0;
    }
    int m_ai00[5];  // src: GUESS (confidence: low)
    std::vector<Model_0085aeb0*> m_k;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Weights_0085aeb0
{
public:
    // src: GUESS (confidence: low) [0x0085aca0]
    float& operator[](const int& iKey);
    // src: GUESS (confidence: low)
    int m_i00;
};
// src: GUESS (confidence: low)
class Object_0085aeb0
{
public:
    // src: GUESS (confidence: low)
    virtual void Func00();
    // src: GUESS (confidence: low)
    virtual void Func04();
    // src: GUESS (confidence: low)
    virtual void Func08();
    // src: GUESS (confidence: low)
    virtual void Func0c();
    // src: GUESS (confidence: low)
    virtual void Func10();
    // src: GUESS (confidence: low)
    virtual bool HasModel();
    // src: GUESS (confidence: low) [0x0085aeb0]
    void SetWeight(int iAnimation, float fWeight);
    // src: GUESS (confidence: low)
    __forceinline Model_0085aeb0* GetModel()
    {
        if (m_iModel != -1)
        {
            if (HasModel())
                return m_pkModel;
            return m_pkLibrary->GetModel(m_iModel);
        }
        return 0;
    }
    // src: GUESS (confidence: low)
    int m_ai04[9];
    // src: GUESS (confidence: low)
    int m_iModel;
    // src: GUESS (confidence: low)
    int m_ai2c[9];
    // src: GUESS (confidence: low)
    Library_0085aeb0* m_pkLibrary;
    // src: GUESS (confidence: low)
    Model_0085aeb0* m_pkModel;
    // src: GUESS (confidence: low)
    int m_ai58[0x10];
    // src: GUESS (confidence: low)
    Weights_0085aeb0 m_kWeights;
};

// src: GUESS (confidence: low)
void Object_0085aeb0::SetWeight(int iAnimation, float fWeight)
{
    Model_0085aeb0* pkModel = GetModel();
    Animation_0085aeb0* pkAnimation = pkModel->GetAnimations()->Find(iAnimation);
    if (pkAnimation)
        m_kWeights[pkAnimation->m_iKey] = fWeight;
}
