// c5d-cflags: -/EHsc
// The Lua type tables of the exposed control classes: FLua::TypeExposure<T>::PushMetaTable and
// PushConstMetaTable leave T's metatable on the Lua stack and make it on first use; ExposeMembers puts the
// class's member functions into the table on top of the stack. All of them are the same code per class.
// Class and member names follow the Civ V SDK's FLua headers; only what these functions need is written out.
#include <stddef.h>
#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00675930]
void EnsureExposedTypes_00675930(lua_State* L);

// The linker keeps one copy of the code below for all exposed classes. These are the classes that the
// matched copies were given.
// src: GUESS (confidence: medium)
class ExposedType_0068ddd0
{
public:
    // Makes the metatable of a type.
    // src: GUESS (confidence: medium) [0x0068ddd0]
    void ExposeType(lua_State* L);
};
// src: GUESS (confidence: medium)
class ExposedType_00691090
{
public:
    // Makes the metatable of the const version of a type.
    // src: GUESS (confidence: medium) [0x00691090]
    void ExposeType(lua_State* L);
};
// src: GUESS (confidence: low)
class MethodTable_006b0210
{
public:
    // Pushes a table with all member functions.
    // src: GUESS (confidence: low) [0x006b0210]
    void Push(lua_State* L);
};
// src: GUESS (confidence: low)
class Library_0068b8f0
{
public:
    // Pushes a table with the const member functions.
    // src: GUESS (confidence: low) [0x0068b8f0]
    void PushTable(lua_State* L);
};

// The exposed classes.
// src: GUESS (confidence: low)
class ExposedType_00677f60;
// src: GUESS (confidence: low)
class ExposedType_006789e0;
// src: GUESS (confidence: low)
class ExposedType_0067bde0;
// src: GUESS (confidence: low)
class ExposedType_006825a0;
// src: GUESS (confidence: low)
class ExposedType_0068f260;
// src: GUESS (confidence: low)
class ExposedType_0068f770;
// src: GUESS (confidence: low)
class ExposedType_0068f7f0;
// src: GUESS (confidence: low)
class ExposedType_0068f870;
// src: GUESS (confidence: low)
class ExposedType_0068f8f0;
// src: GUESS (confidence: low)
class ExposedType_00691690;
// src: GUESS (confidence: low)
class ExposedType_00693450;
// src: GUESS (confidence: low)
class ExposedType_006937e0;
// src: GUESS (confidence: low)
class ExposedType_00696d40;
// src: GUESS (confidence: low)
class ExposedType_006978d0;
// src: GUESS (confidence: low)
class ExposedType_00698c20;
// src: GUESS (confidence: low)
class ExposedType_006a33b0;
// src: GUESS (confidence: low)
class ExposedType_006a4d10;
// src: GUESS (confidence: low)
class ExposedType_006a88c0;
// src: GUESS (confidence: low)
class ExposedType_006aa4b0;
// src: GUESS (confidence: low)
class ExposedType_006abaf0;
// src: GUESS (confidence: low)
class ExposedType_006ad510;
// src: GUESS (confidence: low)
class ExposedType_006af6b0;
// src: GUESS (confidence: low)
class ExposedType_006b0900;
// src: GUESS (confidence: low)
class ExposedType_006b1c60;
// src: GUESS (confidence: low)
class ExposedType_006b47f0;
// src: GUESS (confidence: low)
class ExposedType_006b5e10;
// src: GUESS (confidence: low)
class ExposedType_006b87d0;
// src: GUESS (confidence: low)
class ExposedType_006b9730;
// src: GUESS (confidence: low)
class ExposedType_006bc570;
// src: GUESS (confidence: low)
class ExposedType_006c33a0;
// src: GUESS (confidence: low)
class ExposedType_006c64a0;

namespace FLua
{
    namespace Details
    {
        typedef void (*PushMetaTableFn)(lua_State* L);
    }

    // src: SDK
    template <class T>
    class TypeExposure
    {
    public:
        enum { sm_uiMaxFunctions = 64 };  // src: GUESS (confidence: low)

        // src: SDK
        static void PushMetaTable(lua_State* L);
        // src: SDK
        static void PushConstMetaTable(lua_State* L);

    private:
        // One exposed member function.
        // src: SDK
        struct FuncEntry
        {
            // src: SDK
            const char* m_szName;
            // src: SDK
            unsigned int m_uiCategoryFlags;
            // src: SDK
            void* m_pfnThunk;
            // src: SDK
            void* m_pfnToString;
            // src: SDK
            bool m_bConstFunc;
        };

        // src: SDK
        static void ExposeMembers(lua_State* L, unsigned int uiCategoryFlags);

        // src: SDK
        TypeExposure();

        // The one instance, made on first use.
        // src: SDK
        static TypeExposure& Ref()
        {
            static TypeExposure kInst;
            return kInst;
        }

        // src: GUESS (confidence: low)
        void MakeMetaTable(lua_State* L) { reinterpret_cast<ExposedType_0068ddd0*>(this)->ExposeType(L); }
        // src: GUESS (confidence: low)
        void MakeConstMetaTable(lua_State* L) { reinterpret_cast<ExposedType_00691090*>(this)->ExposeType(L); }
        // src: GUESS (confidence: low)
        void PushMembers(lua_State* L) { reinterpret_cast<MethodTable_006b0210*>(this)->Push(L); }
        // src: GUESS (confidence: low)
        void PushConstMembers(lua_State* L) { reinterpret_cast<Library_0068b8f0*>(this)->PushTable(L); }

        // src: SDK
        const char* m_szName;
        // src: SDK
        char m_szConstName[64];
        // src: SDK
        FuncEntry m_aFuncEntries[sm_uiMaxFunctions];
        // src: SDK
        size_t m_uiFuncEntryCount;
        // src: SDK
        Details::PushMetaTableFn m_pfnPushParentMetatable;
        // src: SDK
        Details::PushMetaTableFn m_pfnPushConstParentMetatable;
    };

    // src: GUESS (confidence: low)
    template <class T>
    void TypeExposure<T>::PushMetaTable(lua_State* L)
    {
        TypeExposure& kType = Ref();
        EnsureExposedTypes_00675930(L);
        lua_getfield(L, -1, kType.m_szName);
        if (lua_type(L, -1) != LUA_TTABLE)
        {
            lua_settop(L, -3);
            kType.MakeMetaTable(L);
        }
        else
        {
            lua_remove(L, -2);
        }
    }

    // src: GUESS (confidence: low)
    template <class T>
    void TypeExposure<T>::PushConstMetaTable(lua_State* L)
    {
        TypeExposure& kType = Ref();
        EnsureExposedTypes_00675930(L);
        lua_getfield(L, -1, kType.m_szConstName);
        if (lua_type(L, -1) != LUA_TTABLE)
        {
            lua_settop(L, -3);
            kType.MakeConstMetaTable(L);
        }
        else
        {
            lua_remove(L, -2);
        }
    }

    // Adds the member functions to the type's table and the const ones to the const type's table; both
    // tables are looked up in the table on top of the stack and made when they are missing.
    // src: GUESS (confidence: low)
    template <class T>
    void TypeExposure<T>::ExposeMembers(lua_State* L, unsigned int)
    {
        TypeExposure& kType = Ref();
        lua_getfield(L, -2, kType.m_szName);
        if (lua_type(L, -1) != LUA_TTABLE)
        {
            lua_settop(L, -2);
            kType.MakeMetaTable(L);
        }
        kType.PushMembers(L);
        lua_rawset(L, -3);

        lua_getfield(L, -2, kType.m_szConstName);
        if (lua_type(L, -1) != LUA_TTABLE)
        {
            lua_settop(L, -2);
            kType.MakeConstMetaTable(L);
        }
        kType.PushConstMembers(L);
        lua_rawset(L, -3);
    }
}

// The three functions of each class, emitted on their own.
// src: SDK [0x00677760]
template void FLua::TypeExposure<ExposedType_00677f60>::PushMetaTable(lua_State*);
// src: SDK [0x006777d0]
template void FLua::TypeExposure<ExposedType_00677f60>::PushConstMetaTable(lua_State*);
// src: SDK [0x00678a60]
template void FLua::TypeExposure<ExposedType_00677f60>::ExposeMembers(lua_State*, unsigned int);
// src: SDK [0x00677e80]
template void FLua::TypeExposure<ExposedType_006789e0>::PushMetaTable(lua_State*);
// src: SDK [0x00677ef0]
template void FLua::TypeExposure<ExposedType_006789e0>::PushConstMetaTable(lua_State*);
// src: SDK [0x00679040]
template void FLua::TypeExposure<ExposedType_006789e0>::ExposeMembers(lua_State*, unsigned int);
// src: SDK [0x0067bc60]
template void FLua::TypeExposure<ExposedType_0067bde0>::PushMetaTable(lua_State*);
// src: SDK [0x0067bcd0]
template void FLua::TypeExposure<ExposedType_0067bde0>::PushConstMetaTable(lua_State*);
// src: SDK [0x0067be60]
template void FLua::TypeExposure<ExposedType_0067bde0>::ExposeMembers(lua_State*, unsigned int);
// src: SDK [0x00680d00]
template void FLua::TypeExposure<ExposedType_006825a0>::PushMetaTable(lua_State*);
// src: SDK [0x00680d70]
template void FLua::TypeExposure<ExposedType_006825a0>::PushConstMetaTable(lua_State*);
// src: SDK [0x00684480]
template void FLua::TypeExposure<ExposedType_006825a0>::ExposeMembers(lua_State*, unsigned int);
// src: SDK [0x0068f180]
template void FLua::TypeExposure<ExposedType_0068f260>::PushMetaTable(lua_State*);
// src: SDK [0x0068f1f0]
template void FLua::TypeExposure<ExposedType_0068f260>::PushConstMetaTable(lua_State*);
// src: SDK [0x0068f970]
template void FLua::TypeExposure<ExposedType_0068f260>::ExposeMembers(lua_State*, unsigned int);
// src: SDK [0x0068f2e0]
template void FLua::TypeExposure<ExposedType_0068f770>::PushMetaTable(lua_State*);
// src: SDK [0x0068f350]
template void FLua::TypeExposure<ExposedType_0068f770>::PushConstMetaTable(lua_State*);
// src: SDK [0x0068fe40]
template void FLua::TypeExposure<ExposedType_0068f770>::ExposeMembers(lua_State*, unsigned int);
// src: SDK [0x0068f3c0]
template void FLua::TypeExposure<ExposedType_0068f7f0>::PushMetaTable(lua_State*);
// src: SDK [0x0068f430]
template void FLua::TypeExposure<ExposedType_0068f7f0>::PushConstMetaTable(lua_State*);
// src: SDK [0x0068ff00]
template void FLua::TypeExposure<ExposedType_0068f7f0>::ExposeMembers(lua_State*, unsigned int);
// src: SDK [0x0068f4a0]
template void FLua::TypeExposure<ExposedType_0068f870>::PushMetaTable(lua_State*);
// src: SDK [0x0068f510]
template void FLua::TypeExposure<ExposedType_0068f870>::PushConstMetaTable(lua_State*);
// src: SDK [0x0068ffc0]
template void FLua::TypeExposure<ExposedType_0068f870>::ExposeMembers(lua_State*, unsigned int);
// src: SDK [0x0068f580]
template void FLua::TypeExposure<ExposedType_0068f8f0>::PushMetaTable(lua_State*);
// src: SDK [0x0068f5f0]
template void FLua::TypeExposure<ExposedType_0068f8f0>::PushConstMetaTable(lua_State*);
// src: SDK [0x00690080]
template void FLua::TypeExposure<ExposedType_0068f8f0>::ExposeMembers(lua_State*, unsigned int);
// src: SDK [0x006913d0]
template void FLua::TypeExposure<ExposedType_00691690>::PushMetaTable(lua_State*);
// src: SDK [0x00691440]
template void FLua::TypeExposure<ExposedType_00691690>::PushConstMetaTable(lua_State*);
// src: SDK [0x006918c0]
template void FLua::TypeExposure<ExposedType_00691690>::ExposeMembers(lua_State*, unsigned int);
// src: SDK [0x00693290]
template void FLua::TypeExposure<ExposedType_00693450>::PushMetaTable(lua_State*);
// src: SDK [0x00693300]
template void FLua::TypeExposure<ExposedType_00693450>::PushConstMetaTable(lua_State*);
// src: SDK [0x00693860]
template void FLua::TypeExposure<ExposedType_00693450>::ExposeMembers(lua_State*, unsigned int);
// src: SDK [0x00693370]
template void FLua::TypeExposure<ExposedType_006937e0>::PushMetaTable(lua_State*);
// src: SDK [0x006933e0]
template void FLua::TypeExposure<ExposedType_006937e0>::PushConstMetaTable(lua_State*);
// src: SDK [0x00693ab0]
template void FLua::TypeExposure<ExposedType_006937e0>::ExposeMembers(lua_State*, unsigned int);
// src: SDK [0x00696c00]
template void FLua::TypeExposure<ExposedType_00696d40>::PushMetaTable(lua_State*);
// src: SDK [0x00696c70]
template void FLua::TypeExposure<ExposedType_00696d40>::PushConstMetaTable(lua_State*);
// src: SDK [0x00696e80]
template void FLua::TypeExposure<ExposedType_00696d40>::ExposeMembers(lua_State*, unsigned int);
// src: SDK [0x00697610]
template void FLua::TypeExposure<ExposedType_006978d0>::PushMetaTable(lua_State*);
// src: SDK [0x00697680]
template void FLua::TypeExposure<ExposedType_006978d0>::PushConstMetaTable(lua_State*);
// src: SDK [0x00697ad0]
template void FLua::TypeExposure<ExposedType_006978d0>::ExposeMembers(lua_State*, unsigned int);
// src: SDK [0x00698960]
template void FLua::TypeExposure<ExposedType_00698c20>::PushMetaTable(lua_State*);
// src: SDK [0x006989d0]
template void FLua::TypeExposure<ExposedType_00698c20>::PushConstMetaTable(lua_State*);
// src: SDK [0x00698dc0]
template void FLua::TypeExposure<ExposedType_00698c20>::ExposeMembers(lua_State*, unsigned int);
// src: SDK [0x006a32d0]
template void FLua::TypeExposure<ExposedType_006a33b0>::PushMetaTable(lua_State*);
// src: SDK [0x006a3340]
template void FLua::TypeExposure<ExposedType_006a33b0>::PushConstMetaTable(lua_State*);
// src: SDK [0x006a3510]
template void FLua::TypeExposure<ExposedType_006a33b0>::ExposeMembers(lua_State*, unsigned int);
// src: SDK [0x006a4a40]
template void FLua::TypeExposure<ExposedType_006a4d10>::PushMetaTable(lua_State*);
// src: SDK [0x006a4ab0]
template void FLua::TypeExposure<ExposedType_006a4d10>::PushConstMetaTable(lua_State*);
// src: SDK [0x006a4f20]
template void FLua::TypeExposure<ExposedType_006a4d10>::ExposeMembers(lua_State*, unsigned int);
// src: SDK [0x006a86a0]
template void FLua::TypeExposure<ExposedType_006a88c0>::PushMetaTable(lua_State*);
// src: SDK [0x006a8710]
template void FLua::TypeExposure<ExposedType_006a88c0>::PushConstMetaTable(lua_State*);
// src: SDK [0x006a8ab0]
template void FLua::TypeExposure<ExposedType_006a88c0>::ExposeMembers(lua_State*, unsigned int);
// src: SDK [0x006aa110]
template void FLua::TypeExposure<ExposedType_006aa4b0>::PushMetaTable(lua_State*);
// src: SDK [0x006aa180]
template void FLua::TypeExposure<ExposedType_006aa4b0>::PushConstMetaTable(lua_State*);
// src: SDK [0x006aa640]
template void FLua::TypeExposure<ExposedType_006aa4b0>::ExposeMembers(lua_State*, unsigned int);
// src: SDK [0x006ab940]
template void FLua::TypeExposure<ExposedType_006abaf0>::PushMetaTable(lua_State*);
// src: SDK [0x006ab9b0]
template void FLua::TypeExposure<ExposedType_006abaf0>::PushConstMetaTable(lua_State*);
// src: SDK [0x006abc50]
template void FLua::TypeExposure<ExposedType_006abaf0>::ExposeMembers(lua_State*, unsigned int);
// src: SDK [0x006ad250]
template void FLua::TypeExposure<ExposedType_006ad510>::PushMetaTable(lua_State*);
// src: SDK [0x006ad2c0]
template void FLua::TypeExposure<ExposedType_006ad510>::PushConstMetaTable(lua_State*);
// src: SDK [0x006ad6b0]
template void FLua::TypeExposure<ExposedType_006ad510>::ExposeMembers(lua_State*, unsigned int);
// src: SDK [0x006af2d0]
template void FLua::TypeExposure<ExposedType_006af6b0>::PushMetaTable(lua_State*);
// src: SDK [0x006af340]
template void FLua::TypeExposure<ExposedType_006af6b0>::PushConstMetaTable(lua_State*);
// src: SDK [0x006af810]
template void FLua::TypeExposure<ExposedType_006af6b0>::ExposeMembers(lua_State*, unsigned int);
// src: SDK [0x006b0820]
template void FLua::TypeExposure<ExposedType_006b0900>::PushMetaTable(lua_State*);
// src: SDK [0x006b0890]
template void FLua::TypeExposure<ExposedType_006b0900>::PushConstMetaTable(lua_State*);
// src: SDK [0x006b09d0]
template void FLua::TypeExposure<ExposedType_006b0900>::ExposeMembers(lua_State*, unsigned int);
// src: SDK [0x006b1b80]
template void FLua::TypeExposure<ExposedType_006b1c60>::PushMetaTable(lua_State*);
// src: SDK [0x006b1bf0]
template void FLua::TypeExposure<ExposedType_006b1c60>::PushConstMetaTable(lua_State*);
// src: SDK [0x006b1d30]
template void FLua::TypeExposure<ExposedType_006b1c60>::ExposeMembers(lua_State*, unsigned int);
// src: SDK [0x006b42a0]
template void FLua::TypeExposure<ExposedType_006b47f0>::PushMetaTable(lua_State*);
// src: SDK [0x006b4310]
template void FLua::TypeExposure<ExposedType_006b47f0>::PushConstMetaTable(lua_State*);
// src: SDK [0x006b4a00]
template void FLua::TypeExposure<ExposedType_006b47f0>::ExposeMembers(lua_State*, unsigned int);
// src: SDK [0x006b5d30]
template void FLua::TypeExposure<ExposedType_006b5e10>::PushMetaTable(lua_State*);
// src: SDK [0x006b5da0]
template void FLua::TypeExposure<ExposedType_006b5e10>::PushConstMetaTable(lua_State*);
// src: SDK [0x006b6050]
template void FLua::TypeExposure<ExposedType_006b5e10>::ExposeMembers(lua_State*, unsigned int);
// src: SDK [0x006b85a0]
template void FLua::TypeExposure<ExposedType_006b87d0>::PushMetaTable(lua_State*);
// src: SDK [0x006b8610]
template void FLua::TypeExposure<ExposedType_006b87d0>::PushConstMetaTable(lua_State*);
// src: SDK [0x006b88a0]
template void FLua::TypeExposure<ExposedType_006b87d0>::ExposeMembers(lua_State*, unsigned int);
// src: SDK [0x006b9650]
template void FLua::TypeExposure<ExposedType_006b9730>::PushMetaTable(lua_State*);
// src: SDK [0x006b96c0]
template void FLua::TypeExposure<ExposedType_006b9730>::PushConstMetaTable(lua_State*);
// src: SDK [0x006b9800]
template void FLua::TypeExposure<ExposedType_006b9730>::ExposeMembers(lua_State*, unsigned int);
// src: SDK [0x006bb210]
template void FLua::TypeExposure<ExposedType_006bc570>::PushMetaTable(lua_State*);
// src: SDK [0x006bb280]
template void FLua::TypeExposure<ExposedType_006bc570>::PushConstMetaTable(lua_State*);
// src: SDK [0x006bc750]
template void FLua::TypeExposure<ExposedType_006bc570>::ExposeMembers(lua_State*, unsigned int);
// src: SDK [0x006c30e0]
template void FLua::TypeExposure<ExposedType_006c33a0>::PushMetaTable(lua_State*);
// src: SDK [0x006c3150]
template void FLua::TypeExposure<ExposedType_006c33a0>::PushConstMetaTable(lua_State*);
// src: SDK [0x006c3540]
template void FLua::TypeExposure<ExposedType_006c33a0>::ExposeMembers(lua_State*, unsigned int);
// src: SDK [0x006c6250]
template void FLua::TypeExposure<ExposedType_006c64a0>::PushMetaTable(lua_State*);
// src: SDK [0x006c62c0]
template void FLua::TypeExposure<ExposedType_006c64a0>::PushConstMetaTable(lua_State*);
// src: SDK [0x006c6630]
template void FLua::TypeExposure<ExposedType_006c64a0>::ExposeMembers(lua_State*, unsigned int);
