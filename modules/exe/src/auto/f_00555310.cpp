// c5d-cflags: -/GL
// c5d-review: The caller models 0x00558278, which passes the outline in EDI.
// The volatile read after Project preserves the addressing mode of the second range lookup.

// src: GUESS (confidence: low)
struct Vec2_0050cf50
{
    float x;  // src: GUESS (confidence: high)
    float y;  // src: GUESS (confidence: high)
};

// src: GUESS (confidence: low)
struct Vec3_0050cf50
{
    float x, y, z;  // src: GUESS (confidence: high)
};

// src: GUESS (confidence: low)
struct Vec4_00555000 : Vec3_0050cf50
{
    // src: GUESS (confidence: low)
    Vec4_00555000(const Vec3_0050cf50& k, float fW) { x = k.x; y = k.y; z = k.z; w = fW; }

    float w;  // src: GUESS (confidence: high)
};

// src: GUESS (confidence: low)
struct IntVec3_00555000
{
    int x, y, z;  // src: GUESS (confidence: high)
};

// src: GUESS (confidence: low)
class Projector_0050cf50
{
public:
    // src: GUESS (confidence: low) [0x0050cf50]
    Vec2_0050cf50* Project(Vec2_0050cf50* out, const Vec3_0050cf50* in);
};

// src: GUESS (confidence: medium)
struct Range_00555310
{
    unsigned m_ui00;     // src: GUESS (confidence: low)
    unsigned start;      // src: GUESS (confidence: high)
    unsigned m_ui08;     // src: GUESS (confidence: low)
    unsigned count;      // src: GUESS (confidence: high)
};

// First and fourth lists in Tiles_0053e0c0.
// src: GUESS (confidence: medium)
struct Outline_00555310
{
    const Range_00555310* ranges;  // src: GUESS (confidence: medium)
    unsigned count;                // src: GUESS (confidence: high)
    char pad08[0x24 - 8];          // src: GUESS (confidence: low)
    Vec2_0050cf50* projected;      // src: GUESS (confidence: high)
};

// src: GUESS (confidence: high) [0x00555310]
static void ProjectOutline_00555310(Outline_00555310* outline, Projector_0050cf50* projector,
                                    const IntVec3_00555000* points)
{
    for (unsigned i = 0; i < outline->count; ++i)
    {
        for (unsigned j = 0; j < outline->ranges[i].count; ++j)
        {
            const IntVec3_00555000& point = points[outline->ranges[i].start + j];
            Vec3_0050cf50 xyz;
            xyz.x = (float)point.x;
            xyz.y = (float)point.y;
            xyz.z = (float)point.z;
            Vec4_00555000 position(xyz, 1.0f);
            Vec2_0050cf50 screen;
            projector->Project(&screen, &position);

            const volatile Range_00555310* ranges = outline->ranges;
            outline->projected[ranges[i].start + j] = screen;
        }
    }
}

// src: GUESS (confidence: low)
__declspec(dllexport) void ProjectTiles_00555310(Outline_00555310* outline,
    Projector_0050cf50* projector, const IntVec3_00555000* points)
{
    ProjectOutline_00555310(outline, projector, points);
}
