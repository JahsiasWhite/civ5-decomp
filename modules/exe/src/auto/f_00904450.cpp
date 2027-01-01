// c5d-cflags: +/GL -/EHsc
// c5d-review: the exported caller only stands in for the real one (0x00904940), so the linker picks the calling convention.
// c5d-review: the stand-in's local is aligned to 8 bytes, like the one in f_008fd080.cpp, whose function it calls.
// Reads one value of any of Granny's member types as a float (granny_data_type_conversion.cpp).

// Gives the number a text starts with.
// src: GUESS (confidence: medium) [0x008ff1a0]
double ParseNumber_008ff1a0(const char* szText, bool bAllowFraction);
// src: GUESS (confidence: medium) [0x008fd080]
void HalfToFloat_008fd080(unsigned short usHalf, float* pfOutput);

// The member types that hold a number.
// src: GUESS (confidence: medium)
enum MemberType_00904450
{
    MEMBER_STRING = 8,       // src: GUESS (confidence: medium)
    MEMBER_REAL32 = 10,      // src: GUESS (confidence: medium)
    MEMBER_INT8 = 11,        // src: GUESS (confidence: medium)
    MEMBER_UINT8 = 12,       // src: GUESS (confidence: medium)
    MEMBER_NORMAL_INT8 = 13,     // src: GUESS (confidence: medium)
    MEMBER_NORMAL_UINT8 = 14,    // src: GUESS (confidence: medium)
    MEMBER_INT16 = 15,       // src: GUESS (confidence: medium)
    MEMBER_UINT16 = 16,      // src: GUESS (confidence: medium)
    MEMBER_NORMAL_INT16 = 17,    // src: GUESS (confidence: medium)
    MEMBER_NORMAL_UINT16 = 18,   // src: GUESS (confidence: medium)
    MEMBER_INT32 = 19,       // src: GUESS (confidence: medium)
    MEMBER_REAL16 = 21       // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium) [0x00904450]
float ReadAsFloat_00904450(int iType, const void* pValue)
{
    float fResult = 0.0f;
    switch (iType)
    {
    case MEMBER_INT8:
        fResult = (float)*(const unsigned char*)pValue;
        break;
    case MEMBER_UINT8:
        fResult = (float)*(const unsigned char*)pValue;
        break;
    case MEMBER_NORMAL_INT8:
        fResult = (float)*(const signed char*)pValue * (1.0f / 127.0f);
        break;
    case MEMBER_NORMAL_UINT8:
        fResult = (float)*(const unsigned char*)pValue * (1.0f / 255.0f);
        break;
    case MEMBER_INT16:
        fResult = (float)*(const short*)pValue;
        break;
    case MEMBER_UINT16:
        fResult = (float)*(const unsigned short*)pValue;
        break;
    case MEMBER_NORMAL_INT16:
        fResult = (float)*(const short*)pValue * (1.0f / 32767.0f);
        break;
    case MEMBER_NORMAL_UINT16:
        fResult = (float)*(const unsigned short*)pValue * (1.0f / 65535.0f);
        break;
    case MEMBER_INT32:
        fResult = (float)*(const int*)pValue;
        break;
    case MEMBER_REAL32:
        fResult = *(const float*)pValue;
        break;
    case MEMBER_REAL16:
        HalfToFloat_008fd080(*(const unsigned short*)pValue, &fResult);
        break;
    case MEMBER_STRING:
        {
            const char* szText = *(const char* const*)pValue;
            if (szText)
                fResult = (float)ParseNumber_008ff1a0(szText, true);
        }
        break;
    }
    return fResult;
}

// src: GUESS (confidence: low)
__declspec(dllexport) void ReadFloats_00904450(const int* piTypes, const int* piValues, float* pfResults, int iCount)
{
    __declspec(align(8)) float afLast[2];
    for (int i = 0; i < iCount; ++i)
        pfResults[i] = ReadAsFloat_00904450(piTypes[i], piValues + i);
    HalfToFloat_008fd080((unsigned short)piValues[0], afLast);
    pfResults[0] += afLast[0] + ReadAsFloat_00904450(piTypes[1], piValues);
}
