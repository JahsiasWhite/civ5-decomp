// TBB: an arena's prefix is told that its server has closed the connection: nobody uses the arena any more, so it goes.

// src: LIB (TBB Arena)
struct Arena_00402940
{
    // src: LIB [0x00402940]
    void Free();
};

// What TBB keeps in front of an arena.
// src: LIB (TBB ArenaPrefix)
class ArenaPrefix_00404a30
{
public:
    // src: LIB [0x00404a30]
    virtual void acknowledge_close_connection();

private:
    // src: LIB
    Arena_00402940& arena() { return *(Arena_00402940*)(this + 1); }

    char m_ac004[0x7c];                 // src: GUESS (confidence: low)
};

void ArenaPrefix_00404a30::acknowledge_close_connection()
{
    arena().Free();
}
