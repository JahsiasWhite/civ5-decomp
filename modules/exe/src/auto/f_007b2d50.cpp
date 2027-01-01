// c5d-cflags: -/EHsc -/GL -/GS +/GS- -/arch:SSE2 +/arch:SSE
// c5d-pch: string
// c5d-review: noalias on the declared std::vector<unsigned int>::_Insert_n, whose code another file holds: the two flag lists stay known to the compiler.
// Loads the game's rules library anew when another one is wanted: notes the setup of the current game, closes everything that
// uses the library, loads the other one, starts the parts of the program again and puts the setup back.
#include <windows.h>
#include <list>
#include <memory>
#include <string>
#include <vector>

// src: GUESS (confidence: low)
struct ListItem_007b0750
{
    // src: GUESS (confidence: low)
    int m_aiData[4];
};

// These two are shared with other files, which hold their code.
// src: LIB
extern template void std::fill(unsigned int*, unsigned int*, const unsigned int&);
// src: LIB
extern template unsigned int* stdext::_Unchecked_move_backward(unsigned int*, unsigned int*, unsigned int*);

typedef std::list<ListItem_007b0750> List_007b0750;

// Declared only: the game has these once for all elements of this size.
// src: LIB [0x006237d0]
template <> List_007b0750::list();
// src: LIB [0x00622fa0]
template <> void List_007b0750::_Insert(List_007b0750::const_iterator, const ListItem_007b0750&);

// src: GUESS (confidence: low)
struct Elem_007b2090
{
    int m_ai[65];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct E_007b2cd0
{
    std::string m_strText;  // src: GUESS (confidence: low)
};

// Held by another file.
// src: LIB
template <> __declspec(noalias) void std::vector<unsigned int>::_Insert_n(const_iterator, size_type,
        const unsigned int&);

// The ids of the interfaces that are asked for.
// src: GUESS (confidence: low) [0x009ac52c]
extern const ListItem_007b0750 g_kInterface_009ac52c;
// src: GUESS (confidence: low) [0x009ac53c]
extern const ListItem_007b0750 g_kInterface_009ac53c;
// src: GUESS (confidence: low) [0x009ac54c]
extern const ListItem_007b0750 g_kInterface_009ac54c;

// src: EXE [0x009ab0d4]
extern const char g_szConfig_009ab0d4[];
// src: EXE [0x009ab150]
extern const char g_szConfig_009ab150[];

// src: GUESS (confidence: low)
class Entry_007b2d50
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall v000() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Release() = 0;
    // src: GUESS (confidence: low)
    virtual ListItem_007b0750 __stdcall GetId() = 0;
};

// src: GUESS (confidence: low)
class Item_007b2d50
{
public:
    // src: GUESS (confidence: low)
    virtual Entry_007b2d50* __stdcall Query(ListItem_007b0750 kInterface) = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Release() = 0;
};

// src: GUESS (confidence: low)
class Items_007b2210
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall v000() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Release() = 0;
    // src: GUESS (confidence: low)
    virtual bool __stdcall HasNext() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v00c() = 0;
    // src: GUESS (confidence: low)
    virtual Item_007b2d50* __stdcall Next() = 0;
};

// src: GUESS (confidence: low)
class SetupExtra_007b2d50
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall v000() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v004() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v008() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v00c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v010() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v014() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v018() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v01c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v020() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v024() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v028() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v02c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v030() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v034() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v038() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v03c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v040() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v044() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v048() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v04c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v050() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v054() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v058() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v05c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v060() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v064() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v068() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v06c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v070() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v074() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v078() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v07c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v080() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v084() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v088() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v08c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v090() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v094() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v098() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v09c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0a0() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0a4() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0a8() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0ac() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0b0() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0b4() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0b8() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0bc() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0c0() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0c4() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0c8() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0cc() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0d0() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0d4() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0d8() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0dc() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0e0() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0e4() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0e8() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0ec() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0f0() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0f4() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0f8() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0fc() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v100() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v104() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v108() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v10c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v110() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v114() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v118() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v11c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v120() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v124() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v128() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v12c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v130() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v134() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v138() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v13c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v140() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v144() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v148() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v14c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v150() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v154() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v158() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v15c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v160() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v164() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v168() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v16c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v170() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v174() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v178() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v17c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v180() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v184() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v188() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v18c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v190() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v194() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v198() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v19c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1a0() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1a4() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1a8() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1ac() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1b0() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1b4() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1b8() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1bc() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1c0() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1c4() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1c8() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1cc() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1d0() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1d4() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1d8() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1dc() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1e0() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1e4() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1e8() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1ec() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1f0() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1f4() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1f8() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1fc() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v200() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v204() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v208() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v20c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v210() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v214() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v218() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v21c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v220() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v224() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v228() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v22c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v230() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v234() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v238() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v23c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v240() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v244() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v248() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v24c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v250() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v254() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v258() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v25c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v260() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v264() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v268() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v26c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v270() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v274() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v278() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v27c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v280() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v284() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v288() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v28c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v290() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v294() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v298() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v29c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v2a0() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v2a4() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v2a8() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v2ac() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v2b0() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v2b4() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v2b8() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v2bc() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v2c0() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v2c4() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v2c8() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v2cc() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v2d0() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v2d4() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v2d8() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v2dc() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v2e0() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v2e4() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v2e8() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v2ec() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v2f0() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v2f4() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v2f8() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v2fc() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v300() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v304() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v308() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v30c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v310() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v314() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v318() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v31c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v320() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v324() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v328() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v32c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v330() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v334() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v338() = 0;
    // src: GUESS (confidence: low)
    virtual int __stdcall GetValue33C() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall SetValue340(int iValue) = 0;
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsFlag344(int iSlot) = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall SetFlag348(int iSlot, bool bValue) = 0;
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsFlag34C(int iSlot) = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall SetFlag350(int iSlot, bool bValue) = 0;
    // src: GUESS (confidence: low)
    virtual const E_007b2cd0& __stdcall GetText354(int iSlot) = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall SetText358(int iSlot, const E_007b2cd0& kText) = 0;
};

// src: GUESS (confidence: low)
class Settings_007afda0
{
public:
    // src: GUESS (confidence: low)
    virtual void v000() = 0;
    // src: GUESS (confidence: low)
    virtual void v004() = 0;
    // src: GUESS (confidence: low)
    virtual void v008() = 0;
    // src: GUESS (confidence: low)
    virtual bool GetInt(const char* szSection, const char* szName, int* piValue, const char* szNote, int iDefault) = 0;
};

// src: GUESS (confidence: low)
class Setup_007b2d50
{
public:
    // src: GUESS (confidence: low)
    virtual SetupExtra_007b2d50* __stdcall Query(ListItem_007b0750 kInterface) = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Release() = 0;
    // src: GUESS (confidence: low)
    virtual int __stdcall GetValue008() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v00c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v010() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v014() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v018() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v01c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v020() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v024() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v028() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v02c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v030() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v034() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v038() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v03c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v040() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v044() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v048() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v04c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v050() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v054() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v058() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v05c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v060() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v064() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v068() = 0;
    // src: GUESS (confidence: low)
    virtual int __stdcall GetValue06C() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v070() = 0;
    // src: GUESS (confidence: low)
    virtual int __stdcall GetValue074() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v078() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v07c() = 0;
    // src: GUESS (confidence: low)
    virtual unsigned int __stdcall GetNumOptions() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v084() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v088() = 0;
    // src: GUESS (confidence: low)
    virtual bool __stdcall GetOption(unsigned int uiOption, char* szName, unsigned int uiSize, int* piValue) = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v090() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v094() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v098() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v09c() = 0;
    // src: GUESS (confidence: low)
    virtual int __stdcall GetValue0A0() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0a4() = 0;
    // src: GUESS (confidence: low)
    virtual int __stdcall GetValue0A8() = 0;
    // src: GUESS (confidence: low)
    virtual int __stdcall GetValue0AC() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0b0() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0b4() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0b8() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0bc() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0c0() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0c4() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0c8() = 0;
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsFlag0CC() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0d0() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0d4() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0d8() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0dc() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0e0() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0e4() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0e8() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0ec() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0f0() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0f4() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0f8() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0fc() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v100() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v104() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v108() = 0;
    // src: GUESS (confidence: low)
    virtual std::string __stdcall GetText10C() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall SetSettings(Settings_007afda0* pkSettings) = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v114() = 0;
    // src: GUESS (confidence: low)
    virtual unsigned int __stdcall GetSeed118() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v11c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v120() = 0;
    // src: GUESS (confidence: low)
    virtual std::string __stdcall GetText124() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v128() = 0;
    // src: GUESS (confidence: low)
    virtual int __stdcall GetValue12C() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v130() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v134() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v138() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v13c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v140() = 0;
    // src: GUESS (confidence: low)
    virtual int __stdcall GetValue144() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v148() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v14c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v150() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v154() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v158() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v15c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v160() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v164() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v168() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Reset16C() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v170() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v174() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v178() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Reset17C() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Reset180() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v184() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v188() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v18c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall SetValue190(int iValue) = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v194() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v198() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v19c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1a0() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1a4() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1a8() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1ac() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1b0() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1b4() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1b8() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1bc() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1c0() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1c4() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1c8() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1cc() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1d0() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1d4() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1d8() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1dc() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1e0() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall SetItemAllowed(const ListItem_007b0750& kItem, bool bAllowed) = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1e8() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1ec() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1f0() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1f4() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1f8() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall SetValue1FC(int iValue) = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall SetValue200(int iValue) = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v204() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v208() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall SetValue20C(int iValue) = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v210() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v214() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v218() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall SetOption(const char* szName, int iValue) = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v220() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall SetValues224(int iFirst, int iSecond) = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v228() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v22c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v230() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v234() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall SetFlag238(bool bValue) = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v23c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v240() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v244() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v248() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v24c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v250() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall SetSeed254(unsigned int uiSeed) = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v258() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v25c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall SetText260(const std::string& strText) = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v264() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v268() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall SetValue26C(int iValue) = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v270() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v274() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v278() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v27c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v280() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall SetValue284(int iValue) = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v288() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v28c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v290() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v294() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v298() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v29c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v2a0() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v2a4() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v2a8() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v2ac() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v2b0() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v2b4() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v2b8() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v2bc() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v2c0() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v2c4() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall SetSeed2C8(unsigned int uiSeed) = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v2cc() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v2d0() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v2d4() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall SetValue2D8(int iValue) = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v2dc() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v2e0() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v2e4() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v2e8() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v2ec() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v2f0() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall SetValue2F4(int iValue, bool bOption) = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v2f8() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v2fc() = 0;
    // src: GUESS (confidence: low)
    virtual unsigned int __stdcall GetSeed300() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v304() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v308() = 0;
    // src: GUESS (confidence: low)
    virtual int __stdcall GetValue30C() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v310() = 0;
    // src: GUESS (confidence: low)
    virtual int __stdcall GetValue314() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v318() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v31c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v320() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v324() = 0;
    // src: GUESS (confidence: low)
    virtual int __stdcall GetValue328() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall SetText32C(const char* szText, int iValue) = 0;
    // src: GUESS (confidence: low)
    virtual Items_007b2210* __stdcall GetItems330() = 0;
};

// src: GUESS (confidence: low)
class GameExtra_007b2d50
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall v000() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Release() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v008() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v00c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v010() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v014() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v018() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v01c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v020() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v024() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v028() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v02c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v030() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v034() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v038() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v03c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v040() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v044() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v048() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v04c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v050() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v054() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v058() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v05c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v060() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v064() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v068() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v06c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v070() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v074() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v078() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v07c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v080() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v084() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v088() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v08c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v090() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v094() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v098() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v09c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0a0() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0a4() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0a8() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0ac() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0b0() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0b4() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0b8() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0bc() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0c0() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0c4() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0c8() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0cc() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0d0() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0d4() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0d8() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0dc() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0e0() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0e4() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0e8() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0ec() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0f0() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0f4() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0f8() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0fc() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v100() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v104() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v108() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v10c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v110() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v114() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v118() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v11c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v120() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v124() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v128() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v12c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v130() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v134() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v138() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v13c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v140() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v144() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v148() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v14c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v150() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v154() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v158() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v15c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v160() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v164() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v168() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v16c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v170() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v174() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v178() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v17c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v180() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v184() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v188() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v18c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v190() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v194() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v198() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v19c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1a0() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1a4() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1a8() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1ac() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1b0() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1b4() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1b8() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1bc() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1c0() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1c4() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1c8() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1cc() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1d0() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1d4() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1d8() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1dc() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1e0() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1e4() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1e8() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1ec() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1f0() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1f4() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1f8() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1fc() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v200() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v204() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v208() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v20c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v210() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v214() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v218() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v21c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v220() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v224() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v228() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v22c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v230() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall SetView234(void* pvView) = 0;
};

// src: GUESS (confidence: low)
class Game_007b2d50
{
public:
    // src: GUESS (confidence: low)
    virtual GameExtra_007b2d50* __stdcall Query(ListItem_007b0750 kInterface) = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Release() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v008() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v00c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v010() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v014() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v018() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v01c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v020() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v024() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v028() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v02c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v030() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v034() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v038() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v03c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v040() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v044() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v048() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v04c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v050() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v054() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v058() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v05c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v060() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v064() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v068() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v06c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v070() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v074() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v078() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v07c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v080() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v084() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v088() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v08c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v090() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v094() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v098() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v09c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0a0() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0a4() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0a8() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0ac() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0b0() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0b4() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0b8() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0bc() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0c0() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0c4() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0c8() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0cc() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0d0() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0d4() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0d8() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0dc() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0e0() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0e4() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0e8() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0ec() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0f0() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0f4() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0f8() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v0fc() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v100() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v104() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v108() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v10c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v110() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v114() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v118() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v11c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v120() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v124() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v128() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v12c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v130() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v134() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v138() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v13c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v140() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v144() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v148() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v14c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v150() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v154() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v158() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v15c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v160() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v164() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v168() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v16c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v170() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Call174() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Call178() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v17c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v180() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v184() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v188() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v18c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v190() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v194() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v198() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v19c() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1a0() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1a4() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1a8() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1ac() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1b0() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1b4() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1b8() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1bc() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1c0() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1c4() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1c8() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1cc() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1d0() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1d4() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1d8() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1dc() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1e0() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall v1e4() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall SetPart1E8(void* pvPart) = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall SetScreen1EC(void* pvScreen) = 0;
};

// src: GUESS (confidence: low)
static __forceinline bool HasNext_007b2d50(Items_007b2210* pkItems)
{
    return pkItems && pkItems->HasNext();
}

// src: GUESS (confidence: low)
struct Handle_004455d0
{
    // src: GUESS (confidence: low)
    __forceinline ~Handle_004455d0()
    {
        if (m_pObject)
            m_pObject->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Setup_007b2d50* Detach()
    {
        Setup_007b2d50* p = m_pObject;
        m_pObject = 0;
        return p;
    }

    // src: GUESS (confidence: low)
    Setup_007b2d50* m_pObject;
};
// src: GUESS (confidence: low) [0x006c7ec0]
Handle_004455d0 CreateHandle_004455d0();

// src: GUESS (confidence: low)
struct OwnedUnkHandle_0066a390
{
    // src: GUESS (confidence: low)
    __forceinline ~OwnedUnkHandle_0066a390()
    {
        if (m_pObject)
            m_pObject->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Game_007b2d50* Detach()
    {
        Game_007b2d50* p = m_pObject;
        m_pObject = 0;
        return p;
    }

    // src: GUESS (confidence: low)
    Game_007b2d50* m_pObject;
};
// src: GUESS (confidence: low) [0x006c7ea0]
OwnedUnkHandle_0066a390 MakeHandle_0066a390();

// src: GUESS (confidence: low)
struct Obj_004b5090;
// src: GUESS (confidence: low) [0x004b5090]
void* __stdcall GetInterface_004b5090(Obj_004b5090* obj);

// src: GUESS (confidence: low)
struct PathTarget_007b2d50;
// src: GUESS (confidence: low)
class Path_0049ce50
{
public:
    // src: GUESS (confidence: low) [0x005cc5b0]
    const wchar_t* c_str();
};
// src: GUESS (confidence: low)
class SelfReturner_006a9650
{
public:
    // src: GUESS (confidence: low) [0x005cc5b0]
    SelfReturner_006a9650* GetSelf();
};
// The name of a file, with what is known about it.
// src: GUESS (confidence: low)
class Path_007b2d50
{
public:
    // src: GUESS (confidence: low) [0x004d6a90]
    Path_007b2d50();
    // src: GUESS (confidence: low) [0x00496290]
    ~Path_007b2d50() {}

    wchar_t m_szPath[0x104];  // src: GUESS (confidence: low)
    std::tr1::shared_ptr<PathTarget_007b2d50> m_pkFirst;  // src: GUESS (confidence: low)
    std::tr1::shared_ptr<PathTarget_007b2d50> m_pkSecond;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Record_004d6980;
// src: GUESS (confidence: low)
class PathResource_004d6c60;
// src: GUESS (confidence: low)
class Rules_007b1f10
{
public:
    // src: GUESS (confidence: low) [0x007b1f10]
    bool Find(Record_004d6980* pkResult);
};
// src: GUESS (confidence: low)
class DllLoader_007aebc0
{
public:
    // src: GUESS (confidence: low) [0x007aebc0]
    bool GetGameCoreDllPath(PathResource_004d6c60& kPath);
};
// src: GUESS (confidence: low) [0x006c7c10]
void GetModulePath_006c7c10(PathResource_004d6c60* pPath);
// src: GUESS (confidence: low) [0x006c7e60]
bool Unload_006c7e60();
// src: GUESS (confidence: low) [0x006c86d0]
bool LoadGameCore_006c86d0(SelfReturner_006a9650& kPath);
// src: GUESS (confidence: low) [0x02c63859]
extern bool g_bAlwaysReload_02c63859;

// src: GUESS (confidence: low)
class Data_007afab0
{
public:
    // src: GUESS (confidence: low) [0x00664ec0]
    static void* operator new(size_t uiSize);
};
// src: GUESS (confidence: low)
class Screen_006cc420 : public Data_007afab0
{
public:
    // src: GUESS (confidence: low) [0x006cd6f0]
    Screen_006cc420();
    // src: GUESS (confidence: low)
    __forceinline void CloseAll() { Close(); }

private:
    // src: GUESS (confidence: low) [0x006c9430]
    void Close();
    int m_ai000[0x468 / 4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Part_005f3510
{
public:
    // src: GUESS (confidence: low) [0x006c93c0]
    void SetFlag(bool bFlag);
};
// src: GUESS (confidence: low)
class Class_00685870
{
public:
    // src: GUESS (confidence: low) [0x006c8ef0]
    void SetVal(char cValue);
};
// src: GUESS (confidence: low)
class Attachment_007b2d50 : public Data_007afab0
{
public:
    // src: GUESS (confidence: low) [0x00674210]
    Attachment_007b2d50();
    int m_ai000[0xb44 / 4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Attachment_006dadf0;
// src: GUESS (confidence: low)
class Holder_006dadf0
{
public:
    // src: GUESS (confidence: low) [0x00492440]
    void SetAttachment(Attachment_006dadf0* pkAttachment);
};
// src: GUESS (confidence: low)
class Item_00493530;
// src: GUESS (confidence: low)
class Owner_00493530
{
public:
    // src: GUESS (confidence: low) [0x00493530]
    void SetItem(Item_00493530* pkItem);
};
// src: GUESS (confidence: low)
class Owner_007afda0
{
public:
    // src: GUESS (confidence: low) [0x00492d00]
    Settings_007afda0* GetSettings();
};
// src: GUESS (confidence: low)
struct ViewBase_007b2d50
{
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct ViewPart_007b2d50
{
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct View_007b2d50 : public ViewBase_007b2d50, public ViewPart_007b2d50
{
};
// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    char m_ac0000[0xd0];  // src: GUESS (confidence: low)
    View_007b2d50* m_pkView;  // src: GUESS (confidence: low)
    char m_ac00d4[0x944 - 0xd4];  // src: GUESS (confidence: low)
    int m_ai0944[(0x1460 - 0x944) / 4];  // src: GUESS (confidence: low)
    Screen_006cc420* m_pkScreen;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;

// src: GUESS (confidence: low)
class Config_00495330;
// src: GUESS (confidence: low)
class Graphics_00495330
{
public:
    // src: GUESS (confidence: low) [0x007afda0]
    void Read(Config_00495330* pkConfig);
};

// src: GUESS (confidence: low)
class Info_007b2210
{
public:
    // src: GUESS (confidence: low) [0x007b2210]
    void Load(int iMod);
};
// src: GUESS (confidence: low)
class Setup_007afab0
{
public:
    // src: GUESS (confidence: low) [0x007afab0]
    void Apply();
};
// A text whose constructor is called for the whole record.
// src: GUESS (confidence: low)
struct Text_007b2d50
{
    // src: GUESS (confidence: low)
    __forceinline ~Text_007b2d50() { ((std::string*)this)->~basic_string(); }
    int m_ai[7];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct ItemList_007b2d50
{
    // src: GUESS (confidence: low)
    __forceinline ~ItemList_007b2d50() { ((List_007b0750*)this)->~list(); }
    int m_ai[3];  // src: GUESS (confidence: low)
};
// What is known about one player of the setup. The constructor is called through the function below.
// src: GUESS (confidence: low)
struct ModInfo_007b2d50
{
    Text_007b2d50 m_str000;  // src: GUESS (confidence: low)
    Text_007b2d50 m_str01c;  // src: GUESS (confidence: low)
    Text_007b2d50 m_str038;  // src: GUESS (confidence: low)
    Text_007b2d50 m_str054;  // src: GUESS (confidence: low)
    Text_007b2d50 m_str070;  // src: GUESS (confidence: low)
    Text_007b2d50 m_str08c;  // src: GUESS (confidence: low)
    Text_007b2d50 m_str0a8;  // src: GUESS (confidence: low)
    int m_ai0c4[9];  // src: GUESS (confidence: low)
    Text_007b2d50 m_str0e8;  // src: GUESS (confidence: low)
    int m_ai104[4];  // src: GUESS (confidence: low)
    Text_007b2d50 m_str114;  // src: GUESS (confidence: low)
    int m_ai130[5];  // src: GUESS (confidence: low)
    ItemList_007b2d50 m_kItems;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007b1000]
void ConstructModInfo_007b2d50();
// Calls a function for each element of an array.
// src: GUESS (confidence: medium) [0x0040a770]
void __stdcall ArrayForEach_0056b480(char* ptr, int stride, int count, void (__thiscall* fn)(void*));

// src: GUESS (confidence: low)
static __forceinline void SetOption_007b2d50(Elem_007b2090& kOption, const char* szName, int iValue)
{
    strcpy_s((char*)kOption.m_ai, 0x100, szName);
    kOption.m_ai[0x40] = iValue;
}

// src: GUESS (confidence: low)
class Mods_007b46f0
{
public:
    // src: GUESS (confidence: low) [0x007b06c0]
    bool GetLibraryPath(Path_0049ce50& kPath);
    // src: GUESS (confidence: low) [0x007b2d50]
    bool ReloadGameCore();
};

// src: GUESS (confidence: low) [0x007b2d50]
bool Mods_007b46f0::ReloadGameCore()
{
    Path_007b2d50 kPath;
    if (!GetLibraryPath((Path_0049ce50&)kPath) && !((Rules_007b1f10*)this)->Find((Record_004d6980*)&kPath))
        ((DllLoader_007aebc0*)this)->GetGameCoreDllPath((PathResource_004d6c60&)kPath);
    if (GetFileAttributesW(((Path_0049ce50&)kPath).c_str()) != INVALID_FILE_ATTRIBUTES)
    {
        wchar_t szFile[0x104] = {0};
        GetFullPathNameW(((Path_0049ce50&)kPath).c_str(), 0x104, szFile, 0);
        Path_007b2d50 kModule;
        GetModulePath_006c7c10((PathResource_004d6c60*)&kModule);
        if (_wcsicmp(((Path_0049ce50&)kModule).c_str(), szFile) == 0 && !g_bAlwaysReload_02c63859)
        {
            Game_007b2d50* pkGame = MakeHandle_0066a390().Detach();
            if (pkGame)
            {
                pkGame->SetScreen1EC(g_pEngineOwner_0076c1c0->m_pkScreen);
                pkGame->SetPart1E8(g_pEngineOwner_0076c1c0->m_ai0944);
                pkGame->Release();
            }
        }
        else
        {
            List_007b0750 kItems;
            ModInfo_007b2d50 akPlayers[63];
            ArrayForEach_0056b480((char*)akPlayers, sizeof(ModInfo_007b2d50), 63,
                                  (void (__thiscall*)(void*))ConstructModInfo_007b2d50);
            int iValue008 = -1;
            int iValue0A0 = -1;
            int iValue06C = -1;
            int iValue314 = -1;
            int iValue12C = 0;
            std::string strText124;
            int iValue0A8 = -1;
            int iValue074 = -1;
            int iValue0AC = 0;
            std::string strText10C;
            int iValue328 = 0;
            bool bFlag0CC = false;
            int iValue144 = -1;
            int iValue30C = -1;
            int iValue33C = 0;
            std::vector<Elem_007b2090> akOptions;
            std::vector<bool> abFirst;
            std::vector<bool> abSecond;
            std::vector<E_007b2cd0> akNames;
            bool bHaveSetup = false;
            {
                Game_007b2d50* pkGame = MakeHandle_0066a390().Detach();
                if (pkGame)
                {
                    Setup_007b2d50* pkSetup = CreateHandle_004455d0().Detach();
                    SetupExtra_007b2d50* pkExtra = (SetupExtra_007b2d50*)GetInterface_004b5090((Obj_004b5090*)pkSetup);
                    if (pkSetup)
                    {
                        bHaveSetup = true;
                        for (int i = 0; i < 63; ++i)
                            ((Info_007b2210*)&akPlayers[i])->Load(i);
                        Items_007b2210* pkItems = pkSetup->GetItems330();
                        while (HasNext_007b2d50(pkItems))
                        {
                            Item_007b2d50* pkItem = pkItems->Next();
                            if (pkItem)
                            {
                                Entry_007b2d50* pkEntry = pkItem->Query(g_kInterface_009ac52c);
                                pkItem->Release();
                                if (pkEntry)
                                {
                                    kItems.push_back(pkEntry->GetId());
                                    pkEntry->Release();
                                }
                            }
                        }
                        iValue074 = pkSetup->GetValue074();
                        iValue0A8 = pkSetup->GetValue0A8();
                        iValue0AC = pkSetup->GetValue0AC();
                        iValue008 = pkSetup->GetValue008();
                        iValue0A0 = pkSetup->GetValue0A0();
                        iValue06C = pkSetup->GetValue06C();
                        iValue314 = pkSetup->GetValue314();
                        iValue12C = pkSetup->GetValue12C();
                        strText124 = pkSetup->GetText124();
                        strText10C = pkSetup->GetText10C();
                        iValue328 = pkSetup->GetValue328();
                        bFlag0CC = pkSetup->IsFlag0CC();
                        iValue144 = pkSetup->GetValue144();
                        iValue30C = pkSetup->GetValue30C();
                        const unsigned int uiNumOptions = pkSetup->GetNumOptions();
                        unsigned int uiOption = 0;
                        if (uiNumOptions)
                        {
                            for (; uiOption < uiNumOptions; ++uiOption)
                            {
                                char szName[0x100];
                                int iValue;
                                if (pkSetup->GetOption(uiOption, szName, 0xff, &iValue))
                                {
                                    Elem_007b2090 kOption;
                                    SetOption_007b2d50(kOption, szName, iValue);
                                    akOptions.push_back(kOption);
                                }
                            }
                        }
                        if (pkExtra)
                        {
                            iValue33C = pkExtra->GetValue33C();
                            for (int iSlot = 0; iSlot < 64; ++iSlot)
                            {
                                abFirst.push_back(pkExtra->IsFlag344(iSlot));
                                abSecond.push_back(pkExtra->IsFlag34C(iSlot));
                                akNames.push_back(pkExtra->GetText354(iSlot));
                            }
                        }
                        if (pkItems)
                            pkItems->Release();
                        pkSetup->Release();
                    }
                    pkGame->Release();
                }
            }
            Screen_006cc420* pkOldScreen = g_pEngineOwner_0076c1c0->m_pkScreen;
            if (pkOldScreen)
                pkOldScreen->CloseAll();
            {
                Game_007b2d50* pkGame = MakeHandle_0066a390().Detach();
                if (pkGame)
                {
                    pkGame->Call178();
                    pkGame->SetScreen1EC(0);
                    GameExtra_007b2d50* pkExtra = pkGame->Query(g_kInterface_009ac54c);
                    if (pkExtra)
                    {
                        pkExtra->SetView234(0);
                        pkExtra->Release();
                    }
                    pkGame->Release();
                }
            }
            ((Holder_006dadf0*)g_pEngineOwner_0076c1c0)->SetAttachment(0);
            ((Owner_00493530*)g_pEngineOwner_0076c1c0)->SetItem(0);
            Unload_006c7e60();
            if (LoadGameCore_006c86d0((SelfReturner_006a9650&)kPath))
            {
                Game_007b2d50* pkGame = MakeHandle_0066a390().Detach();
                Screen_006cc420* pkScreen = new Screen_006cc420;
                ((Owner_00493530*)g_pEngineOwner_0076c1c0)->SetItem((Item_00493530*)pkScreen);
                pkGame->SetScreen1EC(pkScreen);
                pkGame->SetPart1E8(g_pEngineOwner_0076c1c0->m_ai0944);
                Settings_007afda0* pkSettings = ((Owner_007afda0*)g_pEngineOwner_0076c1c0)->GetSettings();
                int iThreading = 1;
                pkSettings->GetInt(g_szConfig_009ab0d4, "EnableGameCoreThreading", &iThreading,
                                   "Enables the game core to run in a separate thread", 1);
                ((Part_005f3510*)pkScreen)->SetFlag(iThreading != 0);
                int iJobManager = 0;
                pkSettings->GetInt(g_szConfig_009ab150, "GameCoreThreadingUsesJobManager", &iJobManager,
                                   "Set the game core thread to use the Job Manager, or its own dedicated thread", 0);
                ((Class_00685870*)pkScreen)->SetVal(iJobManager != 0);
                pkGame->Call174();
                ((Graphics_00495330*)this)->Read((Config_00495330*)pkSettings);
                Attachment_007b2d50* pkAttachment = new Attachment_007b2d50;
                ((Holder_006dadf0*)g_pEngineOwner_0076c1c0)->SetAttachment((Attachment_006dadf0*)pkAttachment);
                GameExtra_007b2d50* pkGameExtra = pkGame->Query(g_kInterface_009ac54c);
                if (pkGameExtra)
                {
                    pkGameExtra->SetView234((ViewPart_007b2d50*)g_pEngineOwner_0076c1c0->m_pkView);
                    pkGameExtra->Release();
                }
                {
                    Setup_007b2d50* pkSetup = CreateHandle_004455d0().Detach();
                    if (bHaveSetup)
                    {
                        pkSetup->SetValue200(iValue074);
                        pkSetup->SetValues224(iValue0A8, iValue0AC);
                    }
                    pkSetup->Reset180();
                    const unsigned int uiFirst = pkSetup->GetSeed300() ? pkSetup->GetSeed300() : timeGetTime();
                    const unsigned int uiSecond = pkSetup->GetSeed118() ? pkSetup->GetSeed118() : timeGetTime();
                    pkSetup->Reset16C();
                    pkSetup->Reset17C();
                    Settings_007afda0* pkNow = ((Owner_007afda0*)g_pEngineOwner_0076c1c0)->GetSettings();
                    if (pkNow)
                    {
                        pkSetup->SetSettings(pkNow);
                    }
                    else
                    {
                        pkSetup->SetSeed2C8(uiFirst);
                        pkSetup->SetSeed254(uiSecond);
                    }
                    pkSetup->Release();
                }
                if (bHaveSetup)
                {
                    Setup_007b2d50* pkSetup = CreateHandle_004455d0().Detach();
                    SetupExtra_007b2d50* pkExtra = pkSetup->Query(g_kInterface_009ac53c);
                    for (List_007b0750::const_iterator it = kItems.begin(); it != kItems.end(); ++it)
                        pkSetup->SetItemAllowed(*it, true);
                    pkSetup->SetValue200(iValue074);
                    pkSetup->SetValues224(iValue0A8, iValue0AC);
                    pkSetup->SetValue190(iValue008);
                    pkSetup->SetValue20C(iValue0A0);
                    pkSetup->SetValue1FC(iValue06C);
                    pkSetup->SetValue2F4(iValue314, true);
                    pkSetup->SetValue26C(iValue12C);
                    pkSetup->SetText260(strText124);
                    const char* szText10C = strText10C.c_str();
                    pkSetup->SetText32C(szText10C, iValue328);
                    pkSetup->SetFlag238(bFlag0CC);
                    pkSetup->SetValue284(iValue144);
                    pkSetup->SetValue2D8(iValue30C);
                    for (std::vector<Elem_007b2090>::const_iterator it = akOptions.begin(); it != akOptions.end(); ++it)
                        pkSetup->SetOption((const char*)it->m_ai, it->m_ai[0x40]);
                    if (pkExtra)
                    {
                        pkExtra->SetValue340(iValue33C);
                        for (int iSlot = 0; iSlot < 64; ++iSlot)
                        {
                            pkExtra->SetFlag348(iSlot, abFirst[iSlot]);
                            pkExtra->SetFlag350(iSlot, abSecond[iSlot]);
                            pkExtra->SetText358(iSlot, akNames[iSlot]);
                        }
                    }
                    for (int i = 0; i < 63; ++i)
                        ((Setup_007afab0*)&akPlayers[i])->Apply();
                    pkSetup->Release();
                }
                pkGame->Release();
                return true;
            }
        }
    }
    return false;
}
