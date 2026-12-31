// c5d-cflags: -/EHsc
// Start-up code that gives the effect and animation types their names and descriptions. The global pointer keeps
// the type's details.

// src: GUESS (confidence: low)
class UnkHeaderedBuffer
{
public:
    // src: GUESS (confidence: low) [0x00480f70]
    char* GetDataAfterHeader();
};

// What the engine can tell about one type. The release build throws the texts away.
// src: GUESS (confidence: low)
class TypeDetails_0092a730
{
public:
    // src: GUESS (confidence: low) [0x00480f30]
    TypeDetails_0092a730& SetText(const char* szText);
};

// src: GUESS (confidence: low)
template <class THandle>
__forceinline TypeDetails_0092a730& GetDetails_0092a730(THandle& kHandle)
{
    return *(TypeDetails_0092a730*)((UnkHeaderedBuffer&)kHandle).GetDataAfterHeader();
}

// One type: its name in the engine, the address of its GetType function, and those of the display name, the description
// and the pointer.
#define TYPE_DETAILS(Type, AtGetType, AtName, AtDescription, AtPointer) \
    struct TypeHandle_##AtGetType; \
    TypeHandle_##AtGetType& GetType_##Type(); \
    extern const char g_szName_##AtName[]; \
    extern const char g_szDescription_##AtDescription[]; \
    TypeDetails_0092a730* g_pk##Type##_##AtPointer = &GetDetails_0092a730(GetType_##Type()) \
        .SetText(g_szName_##AtName).SetText(g_szDescription_##AtDescription)

// "Action": "Triggers an action event when fired"; src: EXE
TYPE_DETAILS(cvActionTrigger, 0064d150, 0096b0b0, 0096b0b8, 02bf5858);
// "ParticleEffect": "Triggers a particle effect event when fired"; src: EXE
TYPE_DETAILS(cvParticleEffectTrigger, 0064d510, 0096b2ec, 0096b2fc, 02bf5878);
// "SoundEffect": "Triggers a sound effect event when fired"; src: EXE
TYPE_DETAILS(cvSoundEffectTrigger, 0064d950, 0096b52c, 0096b538, 02bf5960);
// "SoundStop": "Stops a sound effect when triggered"; src: EXE
TYPE_DETAILS(cvSoundStopTrigger, 0064dde0, 0096b7dc, 0096b7e8, 02bf5980);
// "TransferEffect": "Transfers the ownership of a particle or sound effect event when fired"; src: EXE
TYPE_DETAILS(cvTransferEffectTrigger, 0064e0e0, 0096baac, 0096bac0, 02bf59a0);
// "Effect": "Starts a partical effect when fired"; src: EXE
TYPE_DETAILS(FTimedTriggerEffect, 004dbc10, 009ca5ac, 009ca5b4, 05df477c);
// "Sound": "Plays a sound when fired"; src: EXE
TYPE_DETAILS(FTimedTriggerSound, 004dbce0, 009ca6d8, 009ca6e0, 05df479c);
// "Action": "Sends an action code when fired"; src: EXE
TYPE_DETAILS(FTimedTriggerAction, 0064cbb0, 009cba98, 009cbaa0, 05df80dc);
// "Sound": "Stops a specific sound when fired"; src: EXE
TYPE_DETAILS(FTimedTriggerStopSound, 0064c9b0, 009cbba8, 009cbbb0, 05df80e0);
// "Transfer": "Transfer ownership of trigger effects"; src: EXE
TYPE_DETAILS(FTimedTriggerTransfer, 0064cae0, 009cbbd4, 009cbbe0, 05df80e4);
// "Any Anim Complete": "Condition will return true when any animation in the current state plays at least once";
// src: EXE
TYPE_DETAILS(FFSMConditionAnyComplete, 00864c30, 009ccb90, 009ccba8, 05dfb984);
// "EventCode Complete": "Condition will return true when EventCode in the current state completes"; src: EXE
TYPE_DETAILS(FFSMConditionECComplete, 0084df70, 009ccc00, 009ccc18, 05dfb988);
