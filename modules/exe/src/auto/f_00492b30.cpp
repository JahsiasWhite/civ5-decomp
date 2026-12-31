// Tells whether config.ini asks for the game database to be validated.

// Set from the "ValidateGameDatabase" setting.
// src: GUESS (confidence: medium) [0x00b4933f]
extern bool g_bValidateDatabase_00496670;

// src: GUESS (confidence: medium) [0x00492b30]
bool IsValidateDatabaseEnabled_00492b30()
{
    return g_bValidateDatabase_00496670;
}
