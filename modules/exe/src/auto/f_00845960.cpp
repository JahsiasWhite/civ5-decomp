// Functions of many classes that return one constant or the address of one object.

extern int g_iObject_00b311d0;              // src: GUESS (confidence: low) [0x00b311d0]
extern int g_iObject_00b311d8;              // src: GUESS (confidence: low) [0x00b311d8]
extern const int g_iObject_00a13f97;        // src: GUESS (confidence: low) [0x00a13f97]
extern const char g_szText_009c90b8[];      // src: EXE [0x009c90b8]
extern const char g_szText_009c9e18[];      // src: EXE [0x009c9e18]
extern const char g_szText_009c9f0c[];      // src: EXE [0x009c9f0c]
extern const char g_szText_009c9f94[];      // src: EXE [0x009c9f94]
extern int g_iObject_00b323b0;              // src: GUESS (confidence: low) [0x00b323b0]
extern int g_iObject_00b32850;              // src: GUESS (confidence: low) [0x00b32850]
extern const char g_szText_009cbaf8[];      // src: EXE [0x009cbaf8]
extern const char g_szText_009cbc08[];      // src: EXE [0x009cbc08]
// src: GUESS (confidence: low)
class FactoryList_008681e0;
extern FactoryList_008681e0 g_kMachines_008681e0;  // src: GUESS (confidence: low) [0x02c638fc]
extern FactoryList_008681e0 g_kNodes_008681e0;     // src: GUESS (confidence: low) [0x02c6390c]
extern int g_iObject_00b3285c;                     // src: GUESS (confidence: low) [0x00b3285c]

#define CONSTANT(ADDRESS, TYPE, VALUE)        \
    struct Object_##ADDRESS                   \
    {                                         \
        TYPE GetConstant();                   \
    };                                        \
    TYPE Object_##ADDRESS::GetConstant()      \
    {                                         \
        return VALUE;                         \
    }

CONSTANT(00845960, unsigned int, 'mtdd')
CONSTANT(00845b40, unsigned int, 'hhgm')
CONSTANT(0084bb50, unsigned int, 'sttf')
