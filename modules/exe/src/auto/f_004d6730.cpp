// The file name part of a char buffer: what comes after the last slash. All of the buffer when there is no slash, null and
// 0 when it ends with one.

// src: GUESS (confidence: medium) [0x004d6730]
const char* FindFileName_004d6730(const char* text, unsigned int length, unsigned int* outLength)
{
    *outLength = length;
    const char* found = text;
    if (text != 0 && length != 0)
    {
        for (unsigned int i = 0; i < length; ++i)
        {
            if (text[i] == '\\' || text[i] == '/')
            {
                const unsigned int next = i + 1;
                if (next < length)
                {
                    found = &text[next];
                    *outLength = length - next;
                }
                else
                {
                    found = 0;
                    *outLength = 0;
                    break;
                }
            }
        }
    }
    return found;
}
