// c5d-cflags: -/Ob1 -/EHsc -/D_HAS_EXCEPTIONS=0 +/D_HAS_EXCEPTIONS=1 +/GS-
// c5d-cflags: -/Ob1 -/EHsc -/D_HAS_EXCEPTIONS=0 +/D_HAS_EXCEPTIONS=1 +/GS-
#include <exception>

// src: GUESS (confidence: low)
class Unk_1008af5c : public std::exception {
public:
    virtual ~Unk_1008af5c() {}
};

// src: GUESS (confidence: low)
Unk_1008af5c* CreateUnk_100055b0() {
    return new Unk_1008af5c();
}
