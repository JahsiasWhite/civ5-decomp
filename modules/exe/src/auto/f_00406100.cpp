// Destructor of the library's std::invalid_argument: only its base std::logic_error has anything to do.
// src: LIB (std::logic_error)
class LogicError_00401b70
{
public:
    // src: LIB [0x00401b70]
    virtual ~LogicError_00401b70();
};

// src: LIB (std::invalid_argument) [0x00a14234]
class invalid_argument_00406100 : public LogicError_00401b70
{
public:
    // src: LIB [0x00406100]
    virtual ~invalid_argument_00406100();
};

invalid_argument_00406100::~invalid_argument_00406100()
{
}
