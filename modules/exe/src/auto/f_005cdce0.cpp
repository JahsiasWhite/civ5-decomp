// c5d-cflags: -/EHsc -/GL
// Gives the plot picker the size of the map, and sets the icons of the terrain and the resource of every plot.
#include <map>

// Declared the same way in f_005cdb20.cpp.
// src: GUESS (confidence: low)
struct MapValue_005cdb20
{
    int m_data[1];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Icons_005cdce0
{
public:
    // src: GUESS (confidence: low)
    __forceinline bool TryGetValue(int iKey, int* piValue)
    {
        std::map<int, MapValue_005cdb20>::iterator it;
        it = m_kValues.find(iKey);
        if (it != m_kValues.end())
        {
            *piValue = it->second.m_data[0];
            return true;
        }
        return false;
    }

private:
    std::map<int, MapValue_005cdb20> m_kValues;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class StringPool_004c61e0
{
public:
    // src: GUESS (confidence: low) [0x004c61e0]
    int Find(const char* szString);
};
// src: GUESS (confidence: low) [0x00a2da88]
extern StringPool_004c61e0 g_kTerrainNames_00a2da88;
// src: GUESS (confidence: low) [0x00a2daac]
extern StringPool_004c61e0 g_kFeatureNames_00a2daac;
// src: GUESS (confidence: low) [0x00c4fc90]
extern Icons_005cdce0 g_kIcons_00c4fc90_005cdce0;
// src: GUESS (confidence: low) [0x00c4fc9c]
extern Icons_005cdce0 g_kIcons_00c4fc9c_005cdce0;
// src: GUESS (confidence: low)
struct Cell_005cdce0
{
    int m_i000;  // src: GUESS (confidence: low)
    unsigned char m_cTerrainIcon;  // src: GUESS (confidence: low)
    unsigned char m_cResourceIcon;  // src: GUESS (confidence: low)
    unsigned char m_cHiddenIcon;  // src: GUESS (confidence: low)
    char m_ac007[0x181];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Terrain_005cdce0
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall V00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall V02();
    // src: GUESS (confidence: low)
    virtual void __stdcall V03();
    // src: GUESS (confidence: low)
    virtual void __stdcall V04();
    // src: GUESS (confidence: low)
    virtual const char* __stdcall GetName();
};
// src: GUESS (confidence: low)
class Resource_005cdce0
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall V00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall V02();
    // src: GUESS (confidence: low)
    virtual void __stdcall V03();
    // src: GUESS (confidence: low)
    virtual void __stdcall V04();
    // src: GUESS (confidence: low)
    virtual void __stdcall V05();
    // src: GUESS (confidence: low)
    virtual void __stdcall V06();
    // src: GUESS (confidence: low)
    virtual void __stdcall V07();
    // src: GUESS (confidence: low)
    virtual void __stdcall V08();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsHidden();
    // src: GUESS (confidence: low)
    virtual const char* __stdcall GetName();
};
// src: GUESS (confidence: low)
class Game_005cdce0
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall V00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall V02();
    // src: GUESS (confidence: low)
    virtual void __stdcall V03();
    // src: GUESS (confidence: low)
    virtual void __stdcall V04();
    // src: GUESS (confidence: low)
    virtual void __stdcall V05();
    // src: GUESS (confidence: low)
    virtual void __stdcall V06();
    // src: GUESS (confidence: low)
    virtual void __stdcall V07();
    // src: GUESS (confidence: low)
    virtual void __stdcall V08();
    // src: GUESS (confidence: low)
    virtual void __stdcall V09();
    // src: GUESS (confidence: low)
    virtual void __stdcall V0a();
    // src: GUESS (confidence: low)
    virtual void __stdcall V0b();
    // src: GUESS (confidence: low)
    virtual void __stdcall V0c();
    // src: GUESS (confidence: low)
    virtual void __stdcall V0d();
    // src: GUESS (confidence: low)
    virtual void __stdcall V0e();
    // src: GUESS (confidence: low)
    virtual void __stdcall V0f();
    // src: GUESS (confidence: low)
    virtual void __stdcall V10();
    // src: GUESS (confidence: low)
    virtual void __stdcall V11();
    // src: GUESS (confidence: low)
    virtual void __stdcall V12();
    // src: GUESS (confidence: low)
    virtual void __stdcall V13();
    // src: GUESS (confidence: low)
    virtual void __stdcall V14();
    // src: GUESS (confidence: low)
    virtual void __stdcall V15();
    // src: GUESS (confidence: low)
    virtual void __stdcall V16();
    // src: GUESS (confidence: low)
    virtual void __stdcall V17();
    // src: GUESS (confidence: low)
    virtual void __stdcall V18();
    // src: GUESS (confidence: low)
    virtual void __stdcall V19();
    // src: GUESS (confidence: low)
    virtual void __stdcall V1a();
    // src: GUESS (confidence: low)
    virtual void __stdcall V1b();
    // src: GUESS (confidence: low)
    virtual void __stdcall V1c();
    // src: GUESS (confidence: low)
    virtual void __stdcall V1d();
    // src: GUESS (confidence: low)
    virtual void __stdcall V1e();
    // src: GUESS (confidence: low)
    virtual void __stdcall V1f();
    // src: GUESS (confidence: low)
    virtual void __stdcall V20();
    // src: GUESS (confidence: low)
    virtual void __stdcall V21();
    // src: GUESS (confidence: low)
    virtual void __stdcall V22();
    // src: GUESS (confidence: low)
    virtual void __stdcall V23();
    // src: GUESS (confidence: low)
    virtual void __stdcall V24();
    // src: GUESS (confidence: low)
    virtual void __stdcall V25();
    // src: GUESS (confidence: low)
    virtual void __stdcall V26();
    // src: GUESS (confidence: low)
    virtual void __stdcall V27();
    // src: GUESS (confidence: low)
    virtual void __stdcall V28();
    // src: GUESS (confidence: low)
    virtual void __stdcall V29();
    // src: GUESS (confidence: low)
    virtual void __stdcall V2a();
    // src: GUESS (confidence: low)
    virtual void __stdcall V2b();
    // src: GUESS (confidence: low)
    virtual void __stdcall V2c();
    // src: GUESS (confidence: low)
    virtual void __stdcall V2d();
    // src: GUESS (confidence: low)
    virtual void __stdcall V2e();
    // src: GUESS (confidence: low)
    virtual Resource_005cdce0* __stdcall GetResource(int iResource);
    // src: GUESS (confidence: low)
    virtual void __stdcall V30();
    // src: GUESS (confidence: low)
    virtual void __stdcall V31();
    // src: GUESS (confidence: low)
    virtual void __stdcall V32();
    // src: GUESS (confidence: low)
    virtual void __stdcall V33();
    // src: GUESS (confidence: low)
    virtual void __stdcall V34();
    // src: GUESS (confidence: low)
    virtual void __stdcall V35();
    // src: GUESS (confidence: low)
    virtual void __stdcall V36();
    // src: GUESS (confidence: low)
    virtual void __stdcall V37();
    // src: GUESS (confidence: low)
    virtual void __stdcall V38();
    // src: GUESS (confidence: low)
    virtual void __stdcall V39();
    // src: GUESS (confidence: low)
    virtual void __stdcall V3a();
    // src: GUESS (confidence: low)
    virtual void __stdcall V3b();
    // src: GUESS (confidence: low)
    virtual void __stdcall V3c();
    // src: GUESS (confidence: low)
    virtual void __stdcall V3d();
    // src: GUESS (confidence: low)
    virtual Terrain_005cdce0* __stdcall GetTerrain(int iTerrain);
};
// src: GUESS (confidence: low)
class Plot_005cdce0
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall V00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall V02();
    // src: GUESS (confidence: low)
    virtual void __stdcall V03();
    // src: GUESS (confidence: low)
    virtual void __stdcall V04();
    // src: GUESS (confidence: low)
    virtual void __stdcall V05();
    // src: GUESS (confidence: low)
    virtual void __stdcall V06();
    // src: GUESS (confidence: low)
    virtual void __stdcall V07();
    // src: GUESS (confidence: low)
    virtual void __stdcall V08();
    // src: GUESS (confidence: low)
    virtual void __stdcall V09();
    // src: GUESS (confidence: low)
    virtual void __stdcall V0a();
    // src: GUESS (confidence: low)
    virtual void __stdcall V0b();
    // src: GUESS (confidence: low)
    virtual void __stdcall V0c();
    // src: GUESS (confidence: low)
    virtual void __stdcall V0d();
    // src: GUESS (confidence: low)
    virtual void __stdcall V0e();
    // src: GUESS (confidence: low)
    virtual void __stdcall V0f();
    // src: GUESS (confidence: low)
    virtual void __stdcall V10();
    // src: GUESS (confidence: low)
    virtual void __stdcall V11();
    // src: GUESS (confidence: low)
    virtual void __stdcall V12();
    // src: GUESS (confidence: low)
    virtual void __stdcall V13();
    // src: GUESS (confidence: low)
    virtual void __stdcall V14();
    // src: GUESS (confidence: low)
    virtual void __stdcall V15();
    // src: GUESS (confidence: low)
    virtual void __stdcall V16();
    // src: GUESS (confidence: low)
    virtual void __stdcall V17();
    // src: GUESS (confidence: low)
    virtual void __stdcall V18();
    // src: GUESS (confidence: low)
    virtual void __stdcall V19();
    // src: GUESS (confidence: low)
    virtual void __stdcall V1a();
    // src: GUESS (confidence: low)
    virtual void __stdcall V1b();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetTerrain();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetResource();
};
// src: GUESS (confidence: low)
class Map_005cdce0
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall V00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall V02();
    // src: GUESS (confidence: low)
    virtual void __stdcall V03();
    // src: GUESS (confidence: low)
    virtual void __stdcall V04();
    // src: GUESS (confidence: low)
    virtual void __stdcall V05();
    // src: GUESS (confidence: low)
    virtual void __stdcall V06();
    // src: GUESS (confidence: low)
    virtual void __stdcall V07();
    // src: GUESS (confidence: low)
    virtual void __stdcall V08();
    // src: GUESS (confidence: low)
    virtual void __stdcall V09();
    // src: GUESS (confidence: low)
    virtual void __stdcall V0a();
    // src: GUESS (confidence: low)
    virtual void __stdcall V0b();
    // src: GUESS (confidence: low)
    virtual void __stdcall V0c();
    // src: GUESS (confidence: low)
    virtual void __stdcall V0d();
    // src: GUESS (confidence: low)
    virtual void __stdcall V0e();
    // src: GUESS (confidence: low)
    virtual Plot_005cdce0* __stdcall GetPlot(unsigned int uiX, unsigned int uiY);
};
// Owns one of the game's interfaces.
// src: GUESS (confidence: low)
template <class T> struct Handle_005cdce0
{
    // src: GUESS (confidence: low)
    Handle_005cdce0(const Handle_005cdce0& k);
    // src: GUESS (confidence: low)
    __forceinline explicit Handle_005cdce0(T* pk) : m_pk(pk) {}
    // src: GUESS (confidence: low)
    __forceinline ~Handle_005cdce0()
    {
        if (m_pk != 0)
            m_pk->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline T* Detach()
    {
        T* pk = m_pk;
        m_pk = 0;
        return pk;
    }
    // src: GUESS (confidence: low)
    __forceinline T* operator->() const { return m_pk; }

    T* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7ea0]
Handle_005cdce0<Game_005cdce0> CreateGame_005cdce0();
// src: GUESS (confidence: low) [0x006c7f60]
Handle_005cdce0<Map_005cdce0> CreateMap_005cdce0();
// src: GUESS (confidence: low) [0x008483e0]
int GetFeatures_0055c5f0();
// src: GUESS (confidence: low)
class Picker_00c4fed0;
// src: GUESS (confidence: low)
typedef void (*HandlerFn_009292e0)(Picker_00c4fed0* pkPicker);
// src: GUESS (confidence: low) [0x00c4fdd0]
extern HandlerFn_009292e0 g_apfnRegister_00c4fdd0[];
// src: GUESS (confidence: low) [0x01890304]
extern unsigned int g_uiReset_005d30b0;
// src: GUESS (confidence: low)
class Picker_00c4fed0
{
public:
    // src: GUESS (confidence: low) [0x005cdce0]
    void SetSize_005cdce0(int iWidth, int iHeight);

private:
    // src: GUESS (confidence: low)
    __forceinline Cell_005cdce0& GetCell(unsigned int uiX, unsigned int uiY)
    {
        if (uiX < m_uiWidth && uiY < m_uiHeight)
            return m_akCells[m_uiWidth * uiY + uiX];
        return m_kNoCell;
    }

    char m_ac00[0x44];  // src: GUESS (confidence: low)
    unsigned int m_uiWidth;  // src: GUESS (confidence: low)
    unsigned int m_uiHeight;  // src: GUESS (confidence: low)
    Cell_005cdce0 m_akCells[(0xc40268 - 0x4c) / 0x188];  // src: GUESS (confidence: low)
    char m_acGap[(0xc40268 - 0x4c) % 0x188];  // src: GUESS (confidence: low)
    Cell_005cdce0 m_kNoCell;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline void Tell_005cdce0(Picker_00c4fed0* pk, unsigned int uiCount)
{
    for (unsigned int ui = 0; ui < uiCount; ++ui)
        g_apfnRegister_00c4fdd0[ui](pk);
}
// src: GUESS (confidence: low)
__forceinline int GetIcon_005cdce0(Icons_005cdce0& kIcons, int iName)
{
    int iIcon = -1;
    kIcons.TryGetValue(iName, &iIcon);
    return iIcon;
}

// src: GUESS (confidence: low) [0x005cdce0]
void Picker_00c4fed0::SetSize_005cdce0(int iWidth, int iHeight)
{
    Handle_005cdce0<Game_005cdce0> kGame = Handle_005cdce0<Game_005cdce0>(CreateGame_005cdce0().Detach());
    m_uiWidth = iWidth;
    m_uiHeight = iHeight;
    if (GetFeatures_0055c5f0())
    {
        Tell_005cdce0(this, g_uiReset_005d30b0);
        Map_005cdce0* const pMap = CreateMap_005cdce0().Detach();
        Handle_005cdce0<Map_005cdce0> kMap(pMap);
        for (unsigned int uiY = 0; uiY < (unsigned int)iHeight; ++uiY)
        {
            for (unsigned int uiX = 0; uiX < (unsigned int)iWidth; ++uiX)
            {
                Cell_005cdce0& kCell = GetCell(uiX, uiY);
                Plot_005cdce0* pPlot = kMap->GetPlot(uiX, uiY);
                const int iTerrain = pPlot->GetTerrain();
                if (iTerrain != -1)
                {
                    Terrain_005cdce0* pTerrain = kGame->GetTerrain(iTerrain);
                    if (pTerrain != 0)
                    {
                        const char* szName = pTerrain->GetName();
                        int iIcon = -1;
                        g_kIcons_00c4fc90_005cdce0.TryGetValue(g_kTerrainNames_00a2da88.Find(szName), &iIcon);
                        kCell.m_cTerrainIcon = iIcon;
                        pTerrain->Release();
                    }
                }
                const int iResource = pPlot->GetResource();
                if (iResource != -1)
                {
                    Resource_005cdce0* pResource = kGame->GetResource(iResource);
                    if (pResource != 0)
                    {
                        const int iName = g_kFeatureNames_00a2daac.Find(pResource->GetName());
                        const bool bHidden = pResource->IsHidden();
                        if (bHidden)
                            kCell.m_cHiddenIcon = GetIcon_005cdce0(g_kIcons_00c4fc9c_005cdce0, iName);
                        else
                            kCell.m_cResourceIcon = GetIcon_005cdce0(g_kIcons_00c4fc9c_005cdce0, iName);
                        pResource->Release();
                    }
                }
                pPlot->Release();
            }
        }
    }
}
