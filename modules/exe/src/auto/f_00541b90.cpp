// c5d-cflags: -/EHsc -/GL
#include <algorithm>

// src: GUESS (confidence: low) [0x00541b90]
struct Point_00541b90
{
    float x;
    float y;
};

// src: GUESS (confidence: low) [0x00541b90]
struct PointLess_00541b90
{
    bool operator()(const Point_00541b90* pLeft, const Point_00541b90* pRight) const
    {
        if (pRight->x - pLeft->x > 0.01f)
            return true;
        if (pLeft->x - pRight->x > 0.01f)
            return false;
        return pRight->y - pLeft->y > 0.01f;
    }
};

template void std::_Push_heap<Point_00541b90**, int, Point_00541b90*, PointLess_00541b90>(Point_00541b90**, int, int, Point_00541b90*, PointLess_00541b90);
