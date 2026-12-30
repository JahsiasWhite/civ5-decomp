// Tells how many registers each bone of a mesh takes: asks the owner about the first of the mesh's materials that is
// known; four if none is.
// Granny's mesh and model; only the fields used here have names.
// src: SDK
struct granny_mesh
{
    const char* Name;
    int m_ai04[4];
    int MaterialBindingCount;  // +0x14
    void** MaterialBindings;   // +0x18
    int BoneBindingCount;      // +0x1c
};
// src: SDK
struct granny_tri_material_group
{
    int MaterialIndex;
    int TriFirst;
    int TriCount;
};
struct Mesh_00562220;
// src: GUESS (confidence: low) [0x0091f1e0]
int GetBoneCount_00562220(const Mesh_00562220* pMesh);
// src: GUESS (confidence: low) [0x0091f1c0]
const int* GetBoneIndices_00562220(const Mesh_00562220* pMesh);
// src: GUESS (confidence: low)
struct Entry_00851380
{
    int m_iId;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Table_00851380
{
public:
    // src: GUESS (confidence: low) [0x00851380]
    Entry_00851380* Find(int id);
};
// src: GUESS (confidence: low)
class Owner_00851810
{
public:
    virtual void Unused00();
    virtual void Unused01();
    virtual void Unused02();
    virtual void Unused03();
    virtual void Unused04();
    virtual void Unused05();
    virtual void Unused06();
    virtual void Unused07();
    virtual void Unused08();
    virtual void Unused09();
    virtual void Unused10();
    virtual int GetRegisters(Entry_00851380* pkMaterial);  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Renderer_00851810
{
public:
    // src: GUESS (confidence: low) [0x00851810]
    int GetRegisters(const granny_mesh* pMesh);
    char m_ac000[0x28c];
    Owner_00851810* m_pkOwner;  // +0x28c, src: GUESS (confidence: low)
};
int Renderer_00851810::GetRegisters(const granny_mesh* pMesh)
{
    if (pMesh)
    {
        unsigned int uiGroups = GetBoneCount_00562220((const Mesh_00562220*)pMesh);
        const granny_tri_material_group* pGroups = (const granny_tri_material_group*)GetBoneIndices_00562220((const Mesh_00562220*)pMesh);
        if (pMesh->MaterialBindingCount && pGroups)
        {
            for (unsigned int i = 0; i < uiGroups; ++i)
            {
                Entry_00851380* pkMaterial = ((Table_00851380*)this)->Find((int)pMesh->MaterialBindings[pGroups[i].MaterialIndex]);
                if (pkMaterial)
                    return m_pkOwner->GetRegisters(pkMaterial);
            }
        }
    }
    return 4;
}
