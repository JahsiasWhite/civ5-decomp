// c5d-cflags: -/EHsc +/GS-
// Turns the text of an Internet address back into plain characters: %xx and + are replaced, letters, digits and the few
// marks that need no code are kept.

// Reads two hexadecimal digits. A character below 0 is passed over without an error, as in the original.
// src: GUESS (confidence: medium) [0x0042dcf0]
static bool DecodeHex_0042dcf0(const char* pcText, unsigned int* puiValue)
{
    *puiValue = 0;
    for (int i = 0; i < 2; ++i)
    {
        const char c = pcText[i];
        if (c >= 'a')
        {
            if (c > 'f')
                return false;
            *puiValue = *puiValue * 16 + c - 'a' + 10;
        }
        else if (c >= 'A')
        {
            if (c > 'F')
                return false;
            *puiValue = *puiValue * 16 + c - 'A' + 10;
        }
        else if (c >= '0')
        {
            if (c > '9')
                return false;
            *puiValue = (*puiValue - 3) * 16 + c;
        }
    }
    return true;
}

// Zero when everything went well, 1 for a wrong character and 2 when the result does not fit.
// src: GUESS (confidence: medium) [0x0042de90]
int DecodeUrl_0042de90(const char* pcText, unsigned int uiLength, char* pcResult, unsigned int uiSize,
                       unsigned int* puiRead, unsigned int* puiWritten)
{
    *puiRead = 0;
    *puiWritten = 0;
    while (*puiRead < uiLength)
    {
        const char c = pcText[(*puiRead)++];
        if (c == '%')
        {
            unsigned int uiValue = 0;
            if (!DecodeHex_0042dcf0(&pcText[*puiRead], &uiValue))
                return 1;
            if (*puiWritten >= uiSize)
                return 2;
            pcResult[(*puiWritten)++] = (char)uiValue;
            *puiRead += 2;
        }
        else if (c == '+')
        {
            if (*puiWritten >= uiSize)
                return 2;
            pcResult[(*puiWritten)++] = ' ';
        }
        else if ((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z') || (c >= '0' && c <= '9') || c == '-' || c == '_' ||
                 c == '.' || c == '~')
        {
            if (*puiWritten >= uiSize)
                return 2;
            pcResult[(*puiWritten)++] = c;
        }
        else
        {
            return 1;
        }
    }
    return 0;
}
