// c5d-cflags: -/EHsc -/GL
// Takes an object out of the scene: gives back its overlay and its buffers, then its two list entries.
// src: GUESS (confidence: low)
struct D3DXMATRIX;
// src: GUESS (confidence: low)
struct Model_005c9690
{
    char m_ac0000[0x1800];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
template <class T>
struct Node_005ca520
{
    unsigned int m_uiNext;  // src: GUESS (confidence: low)
    unsigned int m_uiPrevious;  // src: GUESS (confidence: low)
    T m_kData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
template <class T>
class List_005ca520
{
public:
    // src: GUESS (confidence: low)
    void Erase(unsigned int uiFrom, unsigned int uiTo);
    // src: GUESS (confidence: low)
    __forceinline void EraseAt(unsigned int ui) { Erase(ui, GetNext(ui)); }
    // src: GUESS (confidence: low)
    unsigned int GetNext(unsigned int ui) const { return m_pkData[ui].m_uiNext; }
    int m_ai00[2];  // src: GUESS (confidence: low)
    Node_005ca520<T>* m_pkData;  // src: GUESS (confidence: low)
    int m_ai0c[5];  // src: GUESS (confidence: low)
};
// A place in such a list.
// src: GUESS (confidence: low)
template <class T>
struct Iterator_005ca520
{
    // src: GUESS (confidence: low)
    Iterator_005ca520(List_005ca520<T>* pkList, unsigned int uiAt) : m_pkList(pkList), m_uiAt(uiAt) {}
    // src: GUESS (confidence: low)
    T& operator*() const { return m_pkList->m_pkData[m_uiAt].m_kData; }
    List_005ca520<T>* m_pkList;  // src: GUESS (confidence: low)
    unsigned int m_uiAt;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_005ca520
{
public:
    // src: GUESS (confidence: low) [0x005c78f0]
    void Release();
    char m_ac000[0x20];  // src: GUESS (confidence: low)
    unsigned int m_uiModel;  // src: GUESS (confidence: low)
    char m_ac024[0x484];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x005c9bc0]
void DrawOverlay_005ca520(Object_005ca520* pkObject, const Model_005c9690* pkModel, const D3DXMATRIX* pkTransform);
// src: GUESS (confidence: low)
struct Id_005ca520
{
    unsigned int m_uiAt;  // src: GUESS (confidence: low)
    unsigned int m_ui04;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Fade_005ca520
{
    int m_ai00[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Scene_005ca520
{
public:
    // src: GUESS (confidence: low) [0x005ca520]
    void Remove(Id_005ca520 kId);
private:
    // src: GUESS (confidence: low)
    __forceinline const Model_005c9690* GetModel(unsigned int uiModel) const { return uiModel < m_uiModels ? &m_pkModels[uiModel] : 0; }
    char m_ac00000[0xb18];  // src: GUESS (confidence: low)
    List_005ca520<Object_005ca520> m_kObjects;  // src: GUESS (confidence: low)
    List_005ca520<Fade_005ca520> m_kFades;  // src: GUESS (confidence: low)
    Model_005c9690* m_pkModels;  // src: GUESS (confidence: low)
    char m_ac00b5c[0xac];  // src: GUESS (confidence: low)
    unsigned int m_uiModels;  // src: GUESS (confidence: low)
    char m_ac00c0c[0x186d8];  // src: GUESS (confidence: low)
    char m_ac192e4[0x40];  // src: GUESS (confidence: low)
};

void Scene_005ca520::Remove(Id_005ca520 kId)
{
    Iterator_005ca520<Object_005ca520> it(&m_kObjects, kId.m_uiAt);
    Object_005ca520* pkObject = &*it;
    DrawOverlay_005ca520(pkObject, GetModel(pkObject->m_uiModel), (const D3DXMATRIX*)m_ac192e4);
    pkObject->Release();
    m_kObjects.EraseAt(it.m_uiAt);
    m_kFades.EraseAt(kId.m_uiAt);
}
