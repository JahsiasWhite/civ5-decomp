// Destructor of the library's std::range_error: only its base std::runtime_error has anything to do.
// src: LIB (std::runtime_error)
class RuntimeError_00406280
{
public:
    // src: LIB [0x00406280]
    virtual ~RuntimeError_00406280();
};

// src: LIB (std::range_error) [0x00a14264]
class range_error_00406310 : public RuntimeError_00406280
{
public:
    // src: LIB [0x00406310]
    virtual ~range_error_00406310();
};

range_error_00406310::~range_error_00406310()
{
}
