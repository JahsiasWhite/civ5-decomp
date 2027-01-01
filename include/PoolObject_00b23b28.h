#pragma once
// c5d-vtable: 0x00981998

#include "Base_006a38c0.h"
#include "LuaObject_00927f50.h"
#include "Pool_006a38c0.h"

// SliderControl uses the pool name from its factory in f_00684c90.cpp.
// src: GUESS (confidence: low)
class PoolObject_00b23b28 : public Base_006a38c0
{
public:
    // src: GUESS (confidence: high) [0x006b5e90]
    PoolObject_00b23b28();
    // src: GUESS (confidence: low) [0x006b61a0]
    virtual ~PoolObject_00b23b28();
    // src: GUESS (confidence: low) [0x00684c90]
    static PoolObject_00b23b28* Acquire();

    // src: GUESS (confidence: medium)
    struct Callback
    {
        // src: GUESS (confidence: high)
        Callback()
        {
            m_pfnCall = 0;
            m_pObject = 0;
        }

        // src: GUESS (confidence: medium)
        void* m_pObject;
        // src: GUESS (confidence: medium)
        void (*m_pfnCall)();
    };

    // src: GUESS (confidence: low)
    struct Point
    {
        // src: GUESS (confidence: low)
        Point() : x(0.0f), y(0.0f) {}

        // src: GUESS (confidence: low)
        float x, y;
    };

    // src: GUESS (confidence: high)
    LuaObject_00927f50 m_kLuaCallback;
    // src: GUESS (confidence: medium)
    Callback m_kOnScroll;
    // src: GUESS (confidence: low)
    Point m_k118;
    // src: GUESS (confidence: low)
    Point m_k120;
    // src: GUESS (confidence: high)
    float m_fValue;
    // src: EXE [0x0098153c]
    Pool_006a38c0 m_kShuttle;
    // src: GUESS (confidence: high)
    Pool_006a38c0 m_kTrack;
    // src: GUESS (confidence: low)
    short m_s624;
    // src: GUESS (confidence: high)
    short m_sRange;
    // src: EXE [0x009813e4]
    float m_fWheelSteps;
    // src: EXE [0x00981534]
    short m_sGutter;
};
