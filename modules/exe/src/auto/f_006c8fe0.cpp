// c5d-review: the exported caller only stands in for the real one, so the linker picks the calling convention.

// Maps one enum's values to another's.
// src: GUESS (confidence: low) [0x006c8fe0]
unsigned char MapMode_006c8fe0(int iMode)
{
    switch (iMode)
    {
    case 0:
        return 2;
    case 1:
        return 0;
    case 2:
        return 1;
    default:
        return 0;
    }
}

// src: GUESS (confidence: low)
__declspec(dllexport) unsigned char CallMapMode_006c8fe0(int iMode)
{
    return MapMode_006c8fe0(iMode);
}
