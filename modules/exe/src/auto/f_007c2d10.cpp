// c5d-cflags: -/GL -/EHsc -/arch:SSE2
// Network messages, seventh part: orders that an older gameplay DLL knows in another form, messages that set up the
// game's options, and the log texts that need the gameplay DLL.
#include <stdio.h>
#include <list>
#include <vector>

// src: GUESS (confidence: low)
struct GUID_007c4b60
{
    unsigned int m_aui[4];  // src: GUESS (confidence: low)
};
// The second version of the handler's interface, and the first of the setup's that can be told a turn timer.
// src: GUESS (confidence: low) [0x009bfde8]
extern const GUID_007c4b60 g_kGuidHandler2_009bfde8;
// src: GUESS (confidence: low) [0x009bfe18]
extern const GUID_007c4b60 g_kGuid_009bfe18;

// src: GUESS (confidence: low)
class Handler1_007c4b60
{
public:
    virtual void* __stdcall QueryInterface(GUID_007c4b60 kGuid);  // src: SDK
    virtual void __stdcall Destroy();  // src: SDK
    virtual void __stdcall v002();  // src: GUESS (confidence: low)
    virtual void __stdcall v003();  // src: GUESS (confidence: low)
    virtual void __stdcall v004();  // src: GUESS (confidence: low)
    virtual void __stdcall v005();  // src: GUESS (confidence: low)
    virtual void __stdcall v006();  // src: GUESS (confidence: low)
    virtual void __stdcall v007();  // src: GUESS (confidence: low)
    virtual void __stdcall v008();  // src: GUESS (confidence: low)
    virtual void __stdcall ResponsePurchase_v09(int iPlayer, int iCity, int iUnit, int iBuilding,
                                                int iProject);  // src: GUESS (confidence: low)
    virtual void __stdcall v010();  // src: GUESS (confidence: low)
    virtual void __stdcall v011();  // src: GUESS (confidence: low)
    virtual void __stdcall v012();  // src: GUESS (confidence: low)
    virtual void __stdcall v013();  // src: GUESS (confidence: low)
    virtual void __stdcall v014();  // src: GUESS (confidence: low)
    virtual void __stdcall v015();  // src: GUESS (confidence: low)
    virtual void __stdcall v016();  // src: GUESS (confidence: low)
    virtual void __stdcall v017();  // src: GUESS (confidence: low)
    virtual void __stdcall v018();  // src: GUESS (confidence: low)
    virtual void __stdcall v019();  // src: GUESS (confidence: low)
    virtual void __stdcall v020();  // src: GUESS (confidence: low)
    virtual void __stdcall v021();  // src: GUESS (confidence: low)
    virtual void __stdcall v022();  // src: GUESS (confidence: low)
    virtual void __stdcall v023();  // src: GUESS (confidence: low)
    virtual void __stdcall v024();  // src: GUESS (confidence: low)
    virtual void __stdcall v025();  // src: GUESS (confidence: low)
    virtual void __stdcall v026();  // src: GUESS (confidence: low)
    virtual void __stdcall v027();  // src: GUESS (confidence: low)
    virtual void __stdcall v028();  // src: GUESS (confidence: low)
    virtual void __stdcall ResponseResearch_v29(int iPlayer, int iTech, int iFree,
                                                bool bSteal);  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Handler2_007c4b60
{
public:
    virtual void* __stdcall QueryInterface(GUID_007c4b60 kGuid);  // src: SDK
    virtual void __stdcall Destroy();  // src: SDK
    virtual void __stdcall v002();  // src: GUESS (confidence: low)
    virtual void __stdcall v003();  // src: GUESS (confidence: low)
    virtual void __stdcall v004();  // src: GUESS (confidence: low)
    virtual void __stdcall v005();  // src: GUESS (confidence: low)
    virtual void __stdcall v006();  // src: GUESS (confidence: low)
    virtual void __stdcall v007();  // src: GUESS (confidence: low)
    virtual void __stdcall v008();  // src: GUESS (confidence: low)
    virtual void __stdcall v009();  // src: GUESS (confidence: low)
    virtual void __stdcall v010();  // src: GUESS (confidence: low)
    virtual void __stdcall v011();  // src: GUESS (confidence: low)
    virtual void __stdcall v012();  // src: GUESS (confidence: low)
    virtual void __stdcall v013();  // src: GUESS (confidence: low)
    virtual void __stdcall v014();  // src: GUESS (confidence: low)
    virtual void __stdcall v015();  // src: GUESS (confidence: low)
    virtual void __stdcall v016();  // src: GUESS (confidence: low)
    virtual void __stdcall v017();  // src: GUESS (confidence: low)
    virtual void __stdcall v018();  // src: GUESS (confidence: low)
    virtual void __stdcall v019();  // src: GUESS (confidence: low)
    virtual void __stdcall v020();  // src: GUESS (confidence: low)
    virtual void __stdcall v021();  // src: GUESS (confidence: low)
    virtual void __stdcall v022();  // src: GUESS (confidence: low)
    virtual void __stdcall v023();  // src: GUESS (confidence: low)
    virtual void __stdcall v024();  // src: GUESS (confidence: low)
    virtual void __stdcall v025();  // src: GUESS (confidence: low)
    virtual void __stdcall v026();  // src: GUESS (confidence: low)
    virtual void __stdcall v027();  // src: GUESS (confidence: low)
    virtual void __stdcall v028();  // src: GUESS (confidence: low)
    virtual void __stdcall v029();  // src: GUESS (confidence: low)
    virtual void __stdcall v030();  // src: GUESS (confidence: low)
    virtual void __stdcall v031();  // src: GUESS (confidence: low)
    virtual void __stdcall v032();  // src: GUESS (confidence: low)
    virtual void __stdcall v033();  // src: GUESS (confidence: low)
    virtual void __stdcall v034();  // src: GUESS (confidence: low)
    virtual void __stdcall v035();  // src: GUESS (confidence: low)
    virtual void __stdcall v036();  // src: GUESS (confidence: low)
    virtual void __stdcall ResponsePurchase_v37(int iPlayer, int iCity, int iUnit, int iBuilding, int iProject,
                                                int iYield);  // src: GUESS (confidence: low)
    virtual void __stdcall v038();  // src: GUESS (confidence: low)
    virtual void __stdcall v039();  // src: GUESS (confidence: low)
    virtual void __stdcall v040();  // src: GUESS (confidence: low)
    virtual void __stdcall v041();  // src: GUESS (confidence: low)
    virtual void __stdcall v042();  // src: GUESS (confidence: low)
    virtual void __stdcall v043();  // src: GUESS (confidence: low)
    virtual void __stdcall v044();  // src: GUESS (confidence: low)
    virtual void __stdcall v045();  // src: GUESS (confidence: low)
    virtual void __stdcall v046();  // src: GUESS (confidence: low)
    virtual void __stdcall v047();  // src: GUESS (confidence: low)
    virtual void __stdcall v048();  // src: GUESS (confidence: low)
    virtual void __stdcall v049();  // src: GUESS (confidence: low)
    virtual void __stdcall v050();  // src: GUESS (confidence: low)
    virtual void __stdcall ResponseResearch_v51(int iPlayer, int iTech, int iFrom, int iFree,
                                                bool bSteal);  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Tech_007c68f0
{
public:
    virtual void __stdcall v000();  // src: GUESS (confidence: low)
    virtual void __stdcall Destroy();  // src: SDK
    virtual const char* __stdcall GetDescription();  // src: SDK
};
// src: GUESS (confidence: low)
class Mission_007c6f90
{
public:
    virtual void __stdcall v000();  // src: GUESS (confidence: low)
    virtual void __stdcall Destroy();  // src: SDK
    virtual void __stdcall v002();  // src: GUESS (confidence: low)
    virtual const char* __stdcall GetDescription();  // src: SDK
};
// src: GUESS (confidence: low)
class Context_0066a390
{
public:
    virtual void* __stdcall QueryInterface(GUID_007c4b60 kGuid);  // src: SDK
    virtual void __stdcall Destroy();  // src: SDK
    virtual void __stdcall v002();  // src: GUESS (confidence: low)
    virtual void __stdcall v003();  // src: GUESS (confidence: low)
    virtual void __stdcall v004();  // src: GUESS (confidence: low)
    virtual Handler1_007c4b60* __stdcall GetNetMessageHandler();  // src: SDK
    virtual void __stdcall v006();  // src: GUESS (confidence: low)
    virtual void __stdcall v007();  // src: GUESS (confidence: low)
    virtual void __stdcall v008();  // src: GUESS (confidence: low)
    virtual void __stdcall v009();  // src: GUESS (confidence: low)
    virtual void __stdcall v010();  // src: GUESS (confidence: low)
    virtual void __stdcall v011();  // src: GUESS (confidence: low)
    virtual int __stdcall GetInfoType(const char* szType, int bHideMessage);  // src: GUESS (confidence: low)
    virtual void __stdcall v013();  // src: GUESS (confidence: low)
    virtual void __stdcall v014();  // src: GUESS (confidence: low)
    virtual void __stdcall v015();  // src: GUESS (confidence: low)
    virtual void __stdcall v016();  // src: GUESS (confidence: low)
    virtual void __stdcall v017();  // src: GUESS (confidence: low)
    virtual void __stdcall v018();  // src: GUESS (confidence: low)
    virtual void __stdcall v019();  // src: GUESS (confidence: low)
    virtual void __stdcall v020();  // src: GUESS (confidence: low)
    virtual void __stdcall v021();  // src: GUESS (confidence: low)
    virtual void __stdcall v022();  // src: GUESS (confidence: low)
    virtual void __stdcall v023();  // src: GUESS (confidence: low)
    virtual void __stdcall v024();  // src: GUESS (confidence: low)
    virtual void __stdcall v025();  // src: GUESS (confidence: low)
    virtual void __stdcall v026();  // src: GUESS (confidence: low)
    virtual void __stdcall v027();  // src: GUESS (confidence: low)
    virtual void __stdcall v028();  // src: GUESS (confidence: low)
    virtual void __stdcall v029();  // src: GUESS (confidence: low)
    virtual void __stdcall v030();  // src: GUESS (confidence: low)
    virtual void __stdcall v031();  // src: GUESS (confidence: low)
    virtual void __stdcall v032();  // src: GUESS (confidence: low)
    virtual void __stdcall v033();  // src: GUESS (confidence: low)
    virtual void __stdcall v034();  // src: GUESS (confidence: low)
    virtual void __stdcall v035();  // src: GUESS (confidence: low)
    virtual void __stdcall v036();  // src: GUESS (confidence: low)
    virtual void __stdcall v037();  // src: GUESS (confidence: low)
    virtual void __stdcall v038();  // src: GUESS (confidence: low)
    virtual void __stdcall v039();  // src: GUESS (confidence: low)
    virtual void __stdcall v040();  // src: GUESS (confidence: low)
    virtual void __stdcall v041();  // src: GUESS (confidence: low)
    virtual void __stdcall v042();  // src: GUESS (confidence: low)
    virtual void __stdcall v043();  // src: GUESS (confidence: low)
    virtual void __stdcall v044();  // src: GUESS (confidence: low)
    virtual void __stdcall v045();  // src: GUESS (confidence: low)
    virtual void __stdcall v046();  // src: GUESS (confidence: low)
    virtual void __stdcall v047();  // src: GUESS (confidence: low)
    virtual void __stdcall v048();  // src: GUESS (confidence: low)
    virtual void __stdcall v049();  // src: GUESS (confidence: low)
    virtual void __stdcall v050();  // src: GUESS (confidence: low)
    virtual void __stdcall v051();  // src: GUESS (confidence: low)
    virtual void __stdcall v052();  // src: GUESS (confidence: low)
    virtual void __stdcall v053();  // src: GUESS (confidence: low)
    virtual void __stdcall v054();  // src: GUESS (confidence: low)
    virtual Mission_007c6f90* __stdcall GetMissionInfo(int iMission);  // src: SDK
    virtual void __stdcall v056();  // src: GUESS (confidence: low)
    virtual void __stdcall v057();  // src: GUESS (confidence: low)
    virtual void __stdcall v058();  // src: GUESS (confidence: low)
    virtual void __stdcall v059();  // src: GUESS (confidence: low)
    virtual void __stdcall v060();  // src: GUESS (confidence: low)
    virtual Tech_007c68f0* __stdcall GetTechInfo(int iTech);  // src: SDK
    virtual void __stdcall v062();  // src: GUESS (confidence: low)
    virtual void __stdcall v063();  // src: GUESS (confidence: low)
    virtual void __stdcall v064();  // src: GUESS (confidence: low)
    virtual void __stdcall v065();  // src: GUESS (confidence: low)
    virtual void __stdcall v066();  // src: GUESS (confidence: low)
    virtual void __stdcall v067();  // src: GUESS (confidence: low)
    virtual void __stdcall v068();  // src: GUESS (confidence: low)
    virtual void __stdcall v069();  // src: GUESS (confidence: low)
    virtual void __stdcall v070();  // src: GUESS (confidence: low)
    virtual void __stdcall v071();  // src: GUESS (confidence: low)
    virtual void __stdcall v072();  // src: GUESS (confidence: low)
    virtual void __stdcall v073();  // src: GUESS (confidence: low)
    virtual void __stdcall v074();  // src: GUESS (confidence: low)
    virtual void __stdcall v075();  // src: GUESS (confidence: low)
    virtual void __stdcall v076();  // src: GUESS (confidence: low)
    virtual void __stdcall v077();  // src: GUESS (confidence: low)
    virtual void __stdcall v078();  // src: GUESS (confidence: low)
    virtual void __stdcall v079();  // src: GUESS (confidence: low)
    virtual void __stdcall v080();  // src: GUESS (confidence: low)
    virtual void __stdcall v081();  // src: GUESS (confidence: low)
    virtual void __stdcall v082();  // src: GUESS (confidence: low)
    virtual void __stdcall v083();  // src: GUESS (confidence: low)
    virtual void __stdcall v084();  // src: GUESS (confidence: low)
    virtual void __stdcall v085();  // src: GUESS (confidence: low)
    virtual void __stdcall v086();  // src: GUESS (confidence: low)
    virtual void __stdcall v087();  // src: GUESS (confidence: low)
    virtual void __stdcall v088();  // src: GUESS (confidence: low)
    virtual void __stdcall v089();  // src: GUESS (confidence: low)
    virtual void __stdcall v090();  // src: GUESS (confidence: low)
    virtual void __stdcall v091();  // src: GUESS (confidence: low)
    virtual void __stdcall v092();  // src: GUESS (confidence: low)
    virtual void __stdcall v093();  // src: GUESS (confidence: low)
    virtual void __stdcall v094();  // src: GUESS (confidence: low)
    virtual void __stdcall v095();  // src: GUESS (confidence: low)
    virtual void __stdcall v096();  // src: GUESS (confidence: low)
    virtual void __stdcall v097();  // src: GUESS (confidence: low)
    virtual void __stdcall v098();  // src: GUESS (confidence: low)
    virtual void __stdcall v099();  // src: GUESS (confidence: low)
    virtual void __stdcall v100();  // src: GUESS (confidence: low)
    virtual void __stdcall v101();  // src: GUESS (confidence: low)
    virtual void __stdcall v102();  // src: GUESS (confidence: low)
    virtual void __stdcall v103();  // src: GUESS (confidence: low)
    virtual void __stdcall v104();  // src: GUESS (confidence: low)
    virtual void __stdcall v105();  // src: GUESS (confidence: low)
    virtual void __stdcall v106();  // src: GUESS (confidence: low)
    virtual void __stdcall v107();  // src: GUESS (confidence: low)
    virtual void __stdcall v108();  // src: GUESS (confidence: low)
    virtual void __stdcall v109();  // src: GUESS (confidence: low)
    virtual void __stdcall v110();  // src: GUESS (confidence: low)
    virtual void __stdcall v111();  // src: GUESS (confidence: low)
    virtual void __stdcall v112();  // src: GUESS (confidence: low)
    virtual void __stdcall v113();  // src: GUESS (confidence: low)
    virtual void __stdcall v114();  // src: GUESS (confidence: low)
    virtual void __stdcall v115();  // src: GUESS (confidence: low)
    virtual void __stdcall v116();  // src: GUESS (confidence: low)
    virtual void __stdcall v117();  // src: GUESS (confidence: low)
    virtual void __stdcall v118();  // src: GUESS (confidence: low)
    virtual void __stdcall v119();  // src: GUESS (confidence: low)
    virtual void __stdcall v120();  // src: GUESS (confidence: low)
    virtual void __stdcall v121();  // src: GUESS (confidence: low)
    virtual void __stdcall v122();  // src: GUESS (confidence: low)
    virtual void __stdcall v123();  // src: GUESS (confidence: low)
    virtual void __stdcall v124();  // src: GUESS (confidence: low)
    virtual void __stdcall v125();  // src: GUESS (confidence: low)
    virtual void __stdcall v126();  // src: GUESS (confidence: low)
    virtual void __stdcall v127();  // src: GUESS (confidence: low)
    virtual void __stdcall v128();  // src: GUESS (confidence: low)
    virtual void __stdcall v129();  // src: GUESS (confidence: low)
    virtual void __stdcall FreeRandom(int iIndex);  // src: GUESS (confidence: low)
    virtual void __stdcall v131();  // src: GUESS (confidence: low)
    virtual void __stdcall v132();  // src: GUESS (confidence: low)
    virtual void __stdcall FreeInitInfo(int iIndex);  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class UnkHandle_0066a390
{
public:
    // src: GUESS (confidence: low)
    UnkHandle_0066a390(const UnkHandle_0066a390& kOther);
    // src: GUESS (confidence: low)
    ~UnkHandle_0066a390()
    {
        if (m_pkObject)
            m_pkObject->Destroy();
    }
    // src: GUESS (confidence: low)
    Context_0066a390* operator->() const { return m_pkObject; }
    // src: GUESS (confidence: low)
    __forceinline UnkHandle_0066a390(Context_0066a390* pkObject) : m_pkObject(pkObject) {}
    // src: GUESS (confidence: low)
    __forceinline Context_0066a390* Detach()
    {
        Context_0066a390* pkObject = m_pkObject;
        m_pkObject = 0;
        return pkObject;
    }

    Context_0066a390* m_pkObject;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7ea0]
UnkHandle_0066a390 MakeHandle_0066a390();
// src: GUESS (confidence: low)
class Object_004455d0
{
public:
    virtual void __stdcall v000();  // src: GUESS (confidence: low)
    virtual void __stdcall Destroy();  // src: SDK
    virtual void __stdcall v002();  // src: GUESS (confidence: low)
    virtual void __stdcall v003();  // src: GUESS (confidence: low)
    virtual void __stdcall v004();  // src: GUESS (confidence: low)
    virtual void __stdcall v005();  // src: GUESS (confidence: low)
    virtual void __stdcall v006();  // src: GUESS (confidence: low)
    virtual void __stdcall v007();  // src: GUESS (confidence: low)
    virtual void __stdcall v008();  // src: GUESS (confidence: low)
    virtual void __stdcall v009();  // src: GUESS (confidence: low)
    virtual void __stdcall v010();  // src: GUESS (confidence: low)
    virtual void __stdcall v011();  // src: GUESS (confidence: low)
    virtual void __stdcall v012();  // src: GUESS (confidence: low)
    virtual void __stdcall v013();  // src: GUESS (confidence: low)
    virtual void __stdcall v014();  // src: GUESS (confidence: low)
    virtual void __stdcall v015();  // src: GUESS (confidence: low)
    virtual void __stdcall v016();  // src: GUESS (confidence: low)
    virtual void __stdcall v017();  // src: GUESS (confidence: low)
    virtual void __stdcall v018();  // src: GUESS (confidence: low)
    virtual void __stdcall v019();  // src: GUESS (confidence: low)
    virtual void __stdcall v020();  // src: GUESS (confidence: low)
    virtual void __stdcall v021();  // src: GUESS (confidence: low)
    virtual void __stdcall v022();  // src: GUESS (confidence: low)
    virtual void __stdcall v023();  // src: GUESS (confidence: low)
    virtual void __stdcall v024();  // src: GUESS (confidence: low)
    virtual void __stdcall v025();  // src: GUESS (confidence: low)
    virtual void __stdcall v026();  // src: GUESS (confidence: low)
    virtual void __stdcall v027();  // src: GUESS (confidence: low)
    virtual void __stdcall v028();  // src: GUESS (confidence: low)
    virtual void __stdcall v029();  // src: GUESS (confidence: low)
    virtual void __stdcall v030();  // src: GUESS (confidence: low)
    virtual void __stdcall v031();  // src: GUESS (confidence: low)
    virtual void __stdcall v032();  // src: GUESS (confidence: low)
    virtual void __stdcall v033();  // src: GUESS (confidence: low)
    virtual void __stdcall v034();  // src: GUESS (confidence: low)
    virtual void __stdcall v035();  // src: GUESS (confidence: low)
    virtual void __stdcall v036();  // src: GUESS (confidence: low)
    virtual void __stdcall v037();  // src: GUESS (confidence: low)
    virtual void __stdcall v038();  // src: GUESS (confidence: low)
    virtual void __stdcall v039();  // src: GUESS (confidence: low)
    virtual void __stdcall v040();  // src: GUESS (confidence: low)
    virtual void __stdcall v041();  // src: GUESS (confidence: low)
    virtual void __stdcall v042();  // src: GUESS (confidence: low)
    virtual void __stdcall v043();  // src: GUESS (confidence: low)
    virtual void __stdcall v044();  // src: GUESS (confidence: low)
    virtual void __stdcall v045();  // src: GUESS (confidence: low)
    virtual void __stdcall v046();  // src: GUESS (confidence: low)
    virtual void __stdcall v047();  // src: GUESS (confidence: low)
    virtual void __stdcall v048();  // src: GUESS (confidence: low)
    virtual void __stdcall v049();  // src: GUESS (confidence: low)
    virtual void __stdcall v050();  // src: GUESS (confidence: low)
    virtual void __stdcall v051();  // src: GUESS (confidence: low)
    virtual void __stdcall v052();  // src: GUESS (confidence: low)
    virtual void __stdcall v053();  // src: GUESS (confidence: low)
    virtual void __stdcall v054();  // src: GUESS (confidence: low)
    virtual void __stdcall v055();  // src: GUESS (confidence: low)
    virtual void __stdcall v056();  // src: GUESS (confidence: low)
    virtual void __stdcall v057();  // src: GUESS (confidence: low)
    virtual void __stdcall v058();  // src: GUESS (confidence: low)
    virtual void __stdcall v059();  // src: GUESS (confidence: low)
    virtual void __stdcall v060();  // src: GUESS (confidence: low)
    virtual void __stdcall v061();  // src: GUESS (confidence: low)
    virtual void __stdcall v062();  // src: GUESS (confidence: low)
    virtual void __stdcall v063();  // src: GUESS (confidence: low)
    virtual void __stdcall v064();  // src: GUESS (confidence: low)
    virtual void __stdcall v065();  // src: GUESS (confidence: low)
    virtual void __stdcall v066();  // src: GUESS (confidence: low)
    virtual void __stdcall v067();  // src: GUESS (confidence: low)
    virtual void __stdcall v068();  // src: GUESS (confidence: low)
    virtual void __stdcall v069();  // src: GUESS (confidence: low)
    virtual void __stdcall v070();  // src: GUESS (confidence: low)
    virtual void __stdcall v071();  // src: GUESS (confidence: low)
    virtual void __stdcall v072();  // src: GUESS (confidence: low)
    virtual void __stdcall v073();  // src: GUESS (confidence: low)
    virtual void __stdcall v074();  // src: GUESS (confidence: low)
    virtual void __stdcall v075();  // src: GUESS (confidence: low)
    virtual void __stdcall v076();  // src: GUESS (confidence: low)
    virtual void __stdcall v077();  // src: GUESS (confidence: low)
    virtual void __stdcall v078();  // src: GUESS (confidence: low)
    virtual void __stdcall v079();  // src: GUESS (confidence: low)
    virtual void __stdcall v080();  // src: GUESS (confidence: low)
    virtual void __stdcall v081();  // src: GUESS (confidence: low)
    virtual void __stdcall v082();  // src: GUESS (confidence: low)
    virtual void __stdcall v083();  // src: GUESS (confidence: low)
    virtual void __stdcall v084();  // src: GUESS (confidence: low)
    virtual void __stdcall v085();  // src: GUESS (confidence: low)
    virtual void __stdcall v086();  // src: GUESS (confidence: low)
    virtual void __stdcall v087();  // src: GUESS (confidence: low)
    virtual void __stdcall v088();  // src: GUESS (confidence: low)
    virtual void __stdcall v089();  // src: GUESS (confidence: low)
    virtual void __stdcall v090();  // src: GUESS (confidence: low)
    virtual void __stdcall v091();  // src: GUESS (confidence: low)
    virtual void __stdcall v092();  // src: GUESS (confidence: low)
    virtual void __stdcall v093();  // src: GUESS (confidence: low)
    virtual void __stdcall v094();  // src: GUESS (confidence: low)
    virtual void __stdcall v095();  // src: GUESS (confidence: low)
    virtual void __stdcall v096();  // src: GUESS (confidence: low)
    virtual void __stdcall v097();  // src: GUESS (confidence: low)
    virtual void __stdcall v098();  // src: GUESS (confidence: low)
    virtual void __stdcall v099();  // src: GUESS (confidence: low)
    virtual void __stdcall v100();  // src: GUESS (confidence: low)
    virtual void __stdcall v101();  // src: GUESS (confidence: low)
    virtual void __stdcall v102();  // src: GUESS (confidence: low)
    virtual void __stdcall v103();  // src: GUESS (confidence: low)
    virtual void __stdcall v104();  // src: GUESS (confidence: low)
    virtual void __stdcall v105();  // src: GUESS (confidence: low)
    virtual void __stdcall v106();  // src: GUESS (confidence: low)
    virtual void __stdcall v107();  // src: GUESS (confidence: low)
    virtual void __stdcall v108();  // src: GUESS (confidence: low)
    virtual void __stdcall v109();  // src: GUESS (confidence: low)
    virtual void __stdcall v110();  // src: GUESS (confidence: low)
    virtual void __stdcall SetCivilization(int iPlayer, int iValue);  // src: GUESS (confidence: low)
    virtual void __stdcall v112();  // src: GUESS (confidence: low)
    virtual void __stdcall v113();  // src: GUESS (confidence: low)
    virtual void __stdcall v114();  // src: GUESS (confidence: low)
    virtual void __stdcall v115();  // src: GUESS (confidence: low)
    virtual void __stdcall v116();  // src: GUESS (confidence: low)
    virtual void __stdcall v117();  // src: GUESS (confidence: low)
    virtual void __stdcall v118();  // src: GUESS (confidence: low)
    virtual void __stdcall v119();  // src: GUESS (confidence: low)
    virtual void __stdcall v120();  // src: GUESS (confidence: low)
    virtual void __stdcall v121();  // src: GUESS (confidence: low)
    virtual void __stdcall v122();  // src: GUESS (confidence: low)
    virtual void __stdcall v123();  // src: GUESS (confidence: low)
    virtual void __stdcall v124();  // src: GUESS (confidence: low)
    virtual void __stdcall v125();  // src: GUESS (confidence: low)
    virtual void __stdcall v126();  // src: GUESS (confidence: low)
    virtual void __stdcall v127();  // src: GUESS (confidence: low)
    virtual void __stdcall v128();  // src: GUESS (confidence: low)
    virtual void __stdcall v129();  // src: GUESS (confidence: low)
    virtual void __stdcall v130();  // src: GUESS (confidence: low)
    virtual void __stdcall v131();  // src: GUESS (confidence: low)
    virtual void __stdcall v132();  // src: GUESS (confidence: low)
    virtual void __stdcall v133();  // src: GUESS (confidence: low)
    virtual void __stdcall v134();  // src: GUESS (confidence: low)
    virtual void __stdcall SetOption(int iOption, int iValue);  // src: GUESS (confidence: low)
    virtual void __stdcall v136();  // src: GUESS (confidence: low)
    virtual void __stdcall v137();  // src: GUESS (confidence: low)
    virtual void __stdcall v138();  // src: GUESS (confidence: low)
    virtual void __stdcall v139();  // src: GUESS (confidence: low)
    virtual void __stdcall v140();  // src: GUESS (confidence: low)
    virtual void __stdcall v141();  // src: GUESS (confidence: low)
    virtual void __stdcall v142();  // src: GUESS (confidence: low)
    virtual void __stdcall SetTeam(int iPlayer, int iValue);  // src: GUESS (confidence: low)
    virtual void __stdcall v144();  // src: GUESS (confidence: low)
    virtual void __stdcall v145();  // src: GUESS (confidence: low)
    virtual void __stdcall v146();  // src: GUESS (confidence: low)
    virtual void __stdcall v147();  // src: GUESS (confidence: low)
    virtual void __stdcall v148();  // src: GUESS (confidence: low)
    virtual void __stdcall v149();  // src: GUESS (confidence: low)
    virtual void __stdcall v150();  // src: GUESS (confidence: low)
    virtual void __stdcall v151();  // src: GUESS (confidence: low)
    virtual void __stdcall v152();  // src: GUESS (confidence: low)
    virtual void __stdcall v153();  // src: GUESS (confidence: low)
    virtual void __stdcall v154();  // src: GUESS (confidence: low)
    virtual void __stdcall v155();  // src: GUESS (confidence: low)
    virtual void __stdcall SetHandicap(int iPlayer, int iValue);  // src: GUESS (confidence: low)
    virtual void __stdcall v157();  // src: GUESS (confidence: low)
    virtual void __stdcall v158();  // src: GUESS (confidence: low)
    virtual void __stdcall v159();  // src: GUESS (confidence: low)
    virtual void __stdcall v160();  // src: GUESS (confidence: low)
    virtual void __stdcall v161();  // src: GUESS (confidence: low)
    virtual void __stdcall v162();  // src: GUESS (confidence: low)
    virtual void __stdcall v163();  // src: GUESS (confidence: low)
    virtual void __stdcall v164();  // src: GUESS (confidence: low)
    virtual void __stdcall v165();  // src: GUESS (confidence: low)
    virtual void __stdcall v166();  // src: GUESS (confidence: low)
    virtual void __stdcall v167();  // src: GUESS (confidence: low)
    virtual void __stdcall v168();  // src: GUESS (confidence: low)
    virtual void __stdcall v169();  // src: GUESS (confidence: low)
    virtual void __stdcall v170();  // src: GUESS (confidence: low)
    virtual void __stdcall v171();  // src: GUESS (confidence: low)
    virtual void __stdcall v172();  // src: GUESS (confidence: low)
    virtual void __stdcall v173();  // src: GUESS (confidence: low)
    virtual void __stdcall v174();  // src: GUESS (confidence: low)
    virtual void __stdcall v175();  // src: GUESS (confidence: low)
    virtual void __stdcall SetSlotStatus(int iPlayer, int iValue);  // src: GUESS (confidence: low)
    virtual void __stdcall SetSlotClaim(int iPlayer, int iValue);  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Handle_004455d0
{
public:
    // src: GUESS (confidence: low)
    Handle_004455d0(const Handle_004455d0& kOther);
    // src: GUESS (confidence: low)
    ~Handle_004455d0()
    {
        if (m_pkObject)
            m_pkObject->Destroy();
    }
    // src: GUESS (confidence: low)
    Object_004455d0* operator->() const { return m_pkObject; }
    // src: GUESS (confidence: low)
    __forceinline Handle_004455d0(Object_004455d0* pkObject) : m_pkObject(pkObject) {}
    // src: GUESS (confidence: low)
    __forceinline Object_004455d0* Detach()
    {
        Object_004455d0* pkObject = m_pkObject;
        m_pkObject = 0;
        return pkObject;
    }

    Object_004455d0* m_pkObject;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7ec0]
Handle_004455d0 CreateHandle_004455d0();
// src: GUESS (confidence: low)
class Game2_007ca300
{
public:
    virtual void __stdcall v000();  // src: GUESS (confidence: low)
    virtual void __stdcall Destroy();  // src: SDK
    virtual void __stdcall v002();  // src: GUESS (confidence: low)
    virtual void __stdcall v003();  // src: GUESS (confidence: low)
    virtual void __stdcall v004();  // src: GUESS (confidence: low)
    virtual void __stdcall v005();  // src: GUESS (confidence: low)
    virtual void __stdcall v006();  // src: GUESS (confidence: low)
    virtual void __stdcall v007();  // src: GUESS (confidence: low)
    virtual void __stdcall v008();  // src: GUESS (confidence: low)
    virtual void __stdcall v009();  // src: GUESS (confidence: low)
    virtual void __stdcall v010();  // src: GUESS (confidence: low)
    virtual void __stdcall v011();  // src: GUESS (confidence: low)
    virtual void __stdcall v012();  // src: GUESS (confidence: low)
    virtual void __stdcall v013();  // src: GUESS (confidence: low)
    virtual void __stdcall v014();  // src: GUESS (confidence: low)
    virtual void __stdcall v015();  // src: GUESS (confidence: low)
    virtual void __stdcall v016();  // src: GUESS (confidence: low)
    virtual void __stdcall v017();  // src: GUESS (confidence: low)
    virtual void __stdcall v018();  // src: GUESS (confidence: low)
    virtual void __stdcall v019();  // src: GUESS (confidence: low)
    virtual void __stdcall v020();  // src: GUESS (confidence: low)
    virtual void __stdcall v021();  // src: GUESS (confidence: low)
    virtual void __stdcall v022();  // src: GUESS (confidence: low)
    virtual void __stdcall v023();  // src: GUESS (confidence: low)
    virtual void __stdcall v024();  // src: GUESS (confidence: low)
    virtual void __stdcall v025();  // src: GUESS (confidence: low)
    virtual void __stdcall v026();  // src: GUESS (confidence: low)
    virtual void __stdcall v027();  // src: GUESS (confidence: low)
    virtual void __stdcall v028();  // src: GUESS (confidence: low)
    virtual void __stdcall v029();  // src: GUESS (confidence: low)
    virtual void __stdcall v030();  // src: GUESS (confidence: low)
    virtual void __stdcall v031();  // src: GUESS (confidence: low)
    virtual void __stdcall v032();  // src: GUESS (confidence: low)
    virtual void __stdcall v033();  // src: GUESS (confidence: low)
    virtual void __stdcall v034();  // src: GUESS (confidence: low)
    virtual void __stdcall v035();  // src: GUESS (confidence: low)
    virtual void __stdcall v036();  // src: GUESS (confidence: low)
    virtual void __stdcall v037();  // src: GUESS (confidence: low)
    virtual void __stdcall v038();  // src: GUESS (confidence: low)
    virtual void __stdcall v039();  // src: GUESS (confidence: low)
    virtual void __stdcall v040();  // src: GUESS (confidence: low)
    virtual void __stdcall v041();  // src: GUESS (confidence: low)
    virtual void __stdcall v042();  // src: GUESS (confidence: low)
    virtual void __stdcall v043();  // src: GUESS (confidence: low)
    virtual void __stdcall v044();  // src: GUESS (confidence: low)
    virtual void __stdcall v045();  // src: GUESS (confidence: low)
    virtual void __stdcall v046();  // src: GUESS (confidence: low)
    virtual void __stdcall v047();  // src: GUESS (confidence: low)
    virtual void __stdcall v048();  // src: GUESS (confidence: low)
    virtual void __stdcall v049();  // src: GUESS (confidence: low)
    virtual void __stdcall v050();  // src: GUESS (confidence: low)
    virtual void __stdcall v051();  // src: GUESS (confidence: low)
    virtual void __stdcall v052();  // src: GUESS (confidence: low)
    virtual void __stdcall v053();  // src: GUESS (confidence: low)
    virtual void __stdcall v054();  // src: GUESS (confidence: low)
    virtual void __stdcall v055();  // src: GUESS (confidence: low)
    virtual void __stdcall v056();  // src: GUESS (confidence: low)
    virtual void __stdcall v057();  // src: GUESS (confidence: low)
    virtual void __stdcall v058();  // src: GUESS (confidence: low)
    virtual void __stdcall v059();  // src: GUESS (confidence: low)
    virtual void __stdcall v060();  // src: GUESS (confidence: low)
    virtual void __stdcall v061();  // src: GUESS (confidence: low)
    virtual void __stdcall v062();  // src: GUESS (confidence: low)
    virtual void __stdcall v063();  // src: GUESS (confidence: low)
    virtual void __stdcall v064();  // src: GUESS (confidence: low)
    virtual void __stdcall v065();  // src: GUESS (confidence: low)
    virtual void __stdcall v066();  // src: GUESS (confidence: low)
    virtual void __stdcall v067();  // src: GUESS (confidence: low)
    virtual void __stdcall v068();  // src: GUESS (confidence: low)
    virtual void __stdcall v069();  // src: GUESS (confidence: low)
    virtual void __stdcall v070();  // src: GUESS (confidence: low)
    virtual void __stdcall v071();  // src: GUESS (confidence: low)
    virtual void __stdcall v072();  // src: GUESS (confidence: low)
    virtual void __stdcall v073();  // src: GUESS (confidence: low)
    virtual void __stdcall v074();  // src: GUESS (confidence: low)
    virtual void __stdcall v075();  // src: GUESS (confidence: low)
    virtual void __stdcall v076();  // src: GUESS (confidence: low)
    virtual void __stdcall v077();  // src: GUESS (confidence: low)
    virtual void __stdcall v078();  // src: GUESS (confidence: low)
    virtual void __stdcall v079();  // src: GUESS (confidence: low)
    virtual void __stdcall v080();  // src: GUESS (confidence: low)
    virtual void __stdcall v081();  // src: GUESS (confidence: low)
    virtual void __stdcall SetTimer(float fFirst, float fSecond);  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_0042c640
{
public:
    virtual void* __stdcall QueryInterface(GUID_007c4b60 kGuid);  // src: SDK
    virtual void __stdcall Destroy();  // src: SDK
    virtual void __stdcall v002();  // src: GUESS (confidence: low)
    virtual void __stdcall EndTurnTimer();  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Handle_0042c640
{
public:
    // src: GUESS (confidence: low)
    Handle_0042c640(const Handle_0042c640& kOther);
    // src: GUESS (confidence: low)
    ~Handle_0042c640()
    {
        if (m_pkObject)
            m_pkObject->Destroy();
    }
    // src: GUESS (confidence: low)
    Object_0042c640* operator->() const { return m_pkObject; }
    // src: GUESS (confidence: low)
    __forceinline Handle_0042c640(Object_0042c640* pkObject) : m_pkObject(pkObject) {}
    // src: GUESS (confidence: low)
    __forceinline Object_0042c640* Detach()
    {
        Object_0042c640* pkObject = m_pkObject;
        m_pkObject = 0;
        return pkObject;
    }

    Object_0042c640* m_pkObject;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7f30]
Handle_0042c640 CreateHandle_0042c640();

// src: GUESS (confidence: low) [0x009bdf50]
extern const char g_szGold_009bdf50[];
// src: GUESS (confidence: low) [0x009bdfa8]
extern const char g_szFaith_009bdfa8[];
// src: GUESS (confidence: low) [0x009be978]
extern const char g_szSwap_009be978[];

// What all messages begin with.
// src: GUESS (confidence: low)
class Record_007dac90
{
public:
    int m_ai00[12];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class NetPurchase_007c4b60 : public Record_007dac90
{
public:
    // src: GUESS (confidence: low) [0x007c6640]
    void Describe(char* szBuffer, unsigned int uiSize);
    int m_iPlayer;  // src: GUESS (confidence: low)
    int m_iCity;  // src: GUESS (confidence: low)
    int m_iUnit;  // src: GUESS (confidence: low)
    int m_iBuilding;  // src: GUESS (confidence: low)
    int m_iProject;  // src: GUESS (confidence: low)
    int m_iYield;  // src: GUESS (confidence: low)
};
void NetPurchase_007c4b60::Describe(char* szBuffer, unsigned int uiSize)
{
    Context_0066a390* pkContext = MakeHandle_0066a390().Detach();
    int iGold = pkContext->GetInfoType("YIELD_GOLD", 1);
    int iFaith = pkContext->GetInfoType("YIELD_FAITH", 1);
    if (m_iYield != -1)
    {
        if (m_iYield == iGold)
            sprintf_s(szBuffer, uiSize, g_szGold_009bdf50, m_iCity, m_iUnit, m_iBuilding, m_iProject);
        else if (m_iYield == iFaith)
            sprintf_s(szBuffer, uiSize, g_szFaith_009bdfa8, m_iCity, m_iUnit, m_iBuilding, m_iProject);
    }
    pkContext->Destroy();
}

// src: GUESS (confidence: low)
class NetResearch_007c4ca0 : public Record_007dac90
{
public:
    // src: GUESS (confidence: low)
    int GetTech() const { return m_iTech; }
    // src: GUESS (confidence: low) [0x007c68f0]
    void Describe(char* szBuffer, unsigned int uiSize);
    int m_iPlayer;  // src: GUESS (confidence: low)
    int m_iFree;  // src: GUESS (confidence: low)
    int m_iFrom;  // src: GUESS (confidence: low)
    bool m_bSteal;  // src: GUESS (confidence: low)
    int m_iTech;  // src: GUESS (confidence: low)
};
void NetResearch_007c4ca0::Describe(char* szBuffer, unsigned int uiSize)
{
    Tech_007c68f0* pkTech = MakeHandle_0066a390()->GetTechInfo(GetTech());
    sprintf_s(szBuffer, uiSize, "NetResearch : Research, %s", pkTech->GetDescription());
    pkTech->Destroy();
}

// src: GUESS (confidence: low)
class NetSwapUnits_007c6f90 : public Record_007dac90
{
public:
    // src: GUESS (confidence: low)
    int GetPlayer() const { return m_iPlayer; }
    // src: GUESS (confidence: low)
    int GetUnit() const { return m_iUnit; }
    // src: GUESS (confidence: low)
    int GetMission() const { return m_iMission; }
    // src: GUESS (confidence: low) [0x007c6f90]
    void Describe(char* szBuffer, unsigned int uiSize);
    int m_iPlayer;  // src: GUESS (confidence: low)
    int m_iUnit;  // src: GUESS (confidence: low)
    int m_iMission;  // src: GUESS (confidence: low)
};
void NetSwapUnits_007c6f90::Describe(char* szBuffer, unsigned int uiSize)
{
    Mission_007c6f90* pkMission = MakeHandle_0066a390()->GetMissionInfo(GetMission());
    sprintf_s(szBuffer, uiSize, g_szSwap_009be978, GetPlayer(), GetUnit(), pkMission->GetDescription());
    pkMission->Destroy();
}

// src: GUESS (confidence: low)
class NetTurnTimer_007c4e00 : public Record_007dac90
{
public:
    // src: GUESS (confidence: low) [0x007c4e00]
    void Execute(int iUnused);
};
void NetTurnTimer_007c4e00::Execute(int)
{
    Object_0042c640* pkGame = CreateHandle_0042c640().Detach();
    pkGame->EndTurnTimer();
    pkGame->Destroy();
}

// src: GUESS (confidence: low)
class NetTimerValues_007ca300 : public Record_007dac90
{
public:
    // src: GUESS (confidence: low) [0x007ca300]
    void Execute(int iUnused);
    float m_fFirst;  // src: GUESS (confidence: low)
    float m_fSecond;  // src: GUESS (confidence: low)
};
void NetTimerValues_007ca300::Execute(int)
{
    Object_0042c640* pkGame = CreateHandle_0042c640().Detach();
    Game2_007ca300* pkGame2 = (Game2_007ca300*)pkGame->QueryInterface(g_kGuid_009bfe18);
    if (pkGame2)
    {
        pkGame2->SetTimer(m_fFirst, m_fSecond);
        pkGame2->Destroy();
    }
    pkGame->Destroy();
}

// src: GUESS (confidence: low)
class NetPlayers_007c5b20 : public Record_007dac90
{
public:
    // src: GUESS (confidence: low) [0x007c5b20]
    void Execute(int iUnused);
    int* m_piHandicaps;  // src: GUESS (confidence: low)
    int* m_piTeams;  // src: GUESS (confidence: low)
    int* m_piSlotStatus;  // src: GUESS (confidence: low)
    int* m_piSlotClaims;  // src: GUESS (confidence: low)
    int* m_piCivilizations;  // src: GUESS (confidence: low)
};
void NetPlayers_007c5b20::Execute(int)
{
    Handle_004455d0 kSetup(CreateHandle_004455d0().Detach());
    for (int i = 0; i < 63; ++i)
    {
        kSetup->SetCivilization(i, m_piHandicaps[i]);
        kSetup->SetTeam(i, m_piTeams[i]);
        kSetup->SetHandicap(i, m_piSlotStatus[i]);
        kSetup->SetSlotClaim(i, m_piSlotClaims[i]);
        kSetup->SetSlotStatus(i, m_piCivilizations[i]);
    }
}

// src: GUESS (confidence: low)
struct Option_007c2d10
{
    int m_iOption;  // src: GUESS (confidence: low)
    int m_iValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class NetGameOptions_007c2d10 : public Record_007dac90
{
public:
    // src: GUESS (confidence: low) [0x007c2d10]
    void Describe(char* szBuffer, unsigned int uiSize);
    // src: GUESS (confidence: low) [0x007ca2a0]
    void Execute(int iUnused);
    std::vector<Option_007c2d10> m_kOptions;  // src: GUESS (confidence: low)
};
void NetGameOptions_007c2d10::Describe(char* szBuffer, unsigned int uiSize)
{
    sprintf_s(szBuffer, uiSize, "NetGameOptions : m_kOptions.size=%d", m_kOptions.size());
}
void NetGameOptions_007c2d10::Execute(int)
{
    Handle_004455d0 kSetup(CreateHandle_004455d0().Detach());
    for (std::vector<Option_007c2d10>::iterator it = m_kOptions.begin(); it != m_kOptions.end(); ++it)
        kSetup->SetOption(it->m_iOption, it->m_iValue);
}
