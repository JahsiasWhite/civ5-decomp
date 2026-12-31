// Notes a changed value by its name.
// src: GUESS (confidence: low) [0x0077d020]
void Note_00699050(void* pvLog, const char* szName, ...);
// src: GUESS (confidence: low)
class Object_00699050
{
public:
    // src: GUESS (confidence: low) [0x00699050]
    void Note(void* pvLog);
};

void Object_00699050::Note(void* pvLog)
{
    Note_00699050(pvLog, "m_uiFlags");
}
