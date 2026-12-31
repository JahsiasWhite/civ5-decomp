// How many bits a pixel of a DXGI format takes; 0 for a format it doesn't know.
// c5d-review: CallGetBits_0082ebb0 is a stand-in for the real caller, 0x0082f580: the original takes its argument in a
// c5d-review: register, as a function does that only its own file calls.
// src: GUESS (confidence: low) [0x0082ebb0]
static __declspec(noinline) unsigned int GetBits_0082ebb0(unsigned int uiFormat)
{
    switch (uiFormat)
    {
    case 1: case 2: case 3: case 4:
        return 128;
    case 5: case 6: case 7: case 8:
        return 96;
    case 9: case 10: case 11: case 12: case 13: case 14: case 15:
    case 16: case 17: case 18: case 19: case 20: case 21: case 22:
        return 64;
    case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35:
    case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47:
    case 67: case 68: case 69: case 87: case 88:
        return 32;
    case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59:
    case 85: case 86:
        return 16;
    case 60: case 61: case 62: case 63: case 64: case 65:
    case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 80: case 81: case 82: case 83: case 84:
        return 8;
    case 66:
        return 1;
    case 70: case 71: case 72:
        return 4;
    }
    return 0;
}

// src: GUESS (confidence: low)
__declspec(dllexport) unsigned int CallGetBits_0082ebb0(const unsigned int* puiFormat)
{
    return GetBits_0082ebb0(*puiFormat);
}
