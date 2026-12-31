// Reads and writes the settings of an effect by number, always as float: some settings are whole numbers inside.

// src: GUESS (confidence: low)
struct Settings_007aabb0
{
    int m_i00;    // src: GUESS (confidence: low)
    int m_i04;    // src: GUESS (confidence: low)
    float m_f08;  // src: GUESS (confidence: low)
    float m_f0c;  // src: GUESS (confidence: low)
    float m_f10;  // src: GUESS (confidence: low)
    int m_i14;    // src: GUESS (confidence: low)
    float m_f18;  // src: GUESS (confidence: low)
    int m_i1c;    // src: GUESS (confidence: low)
    int m_i20;    // src: GUESS (confidence: low)
    int m_i24;    // src: GUESS (confidence: low)
    int m_i28;    // src: GUESS (confidence: low)
    int m_i2c;    // src: GUESS (confidence: low)
    int m_i30;    // src: GUESS (confidence: low)
    int m_i34;    // src: GUESS (confidence: low)
    int m_i38;    // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x007aabb0]
float Read02_007aabb0(const Settings_007aabb0* pkSettings)
{
    return pkSettings->m_f08;
}
// src: GUESS (confidence: low) [0x007aabc0]
void Write02_007aabc0(Settings_007aabb0* pkSettings, float fValue)
{
    pkSettings->m_f08 = fValue;
}
// src: GUESS (confidence: low) [0x007aabd0]
float Read03_007aabd0(const Settings_007aabb0* pkSettings)
{
    return pkSettings->m_f0c;
}
// src: GUESS (confidence: low) [0x007aabe0]
void Write03_007aabe0(Settings_007aabb0* pkSettings, float fValue)
{
    pkSettings->m_f0c = fValue;
}
// src: GUESS (confidence: low) [0x007aabf0]
float Read04_007aabf0(const Settings_007aabb0* pkSettings)
{
    return pkSettings->m_f10;
}
// src: GUESS (confidence: low) [0x007aac00]
void Write04_007aac00(Settings_007aabb0* pkSettings, float fValue)
{
    pkSettings->m_f10 = fValue;
}
// src: GUESS (confidence: low) [0x007aac10]
float Read05_007aac10(const Settings_007aabb0* pkSettings)
{
    return static_cast<float>(pkSettings->m_i14);
}
// src: GUESS (confidence: low) [0x007aac20]
void Write05_007aac20(Settings_007aabb0* pkSettings, float fValue)
{
    pkSettings->m_i14 = static_cast<int>(fValue);
}
// src: GUESS (confidence: low) [0x007aac30]
float Read06_007aac30(const Settings_007aabb0* pkSettings)
{
    return pkSettings->m_f18;
}
// src: GUESS (confidence: low) [0x007aac40]
void Write06_007aac40(Settings_007aabb0* pkSettings, float fValue)
{
    pkSettings->m_f18 = fValue;
}
// src: GUESS (confidence: low) [0x007aac50]
float Read07_007aac50(const Settings_007aabb0* pkSettings)
{
    return static_cast<float>(pkSettings->m_i1c);
}
// src: GUESS (confidence: low) [0x007aac60]
void Write07_007aac60(Settings_007aabb0* pkSettings, float fValue)
{
    pkSettings->m_i1c = static_cast<int>(fValue);
}
// src: GUESS (confidence: low) [0x007aac70]
float Read08_007aac70(const Settings_007aabb0* pkSettings)
{
    return static_cast<float>(pkSettings->m_i20);
}
// src: GUESS (confidence: low) [0x007aac80]
void Write08_007aac80(Settings_007aabb0* pkSettings, float fValue)
{
    pkSettings->m_i20 = static_cast<int>(fValue);
}
// src: GUESS (confidence: low) [0x007aac90]
float Read09_007aac90(const Settings_007aabb0* pkSettings)
{
    return static_cast<float>(pkSettings->m_i24);
}
// src: GUESS (confidence: low) [0x007aaca0]
void Write09_007aaca0(Settings_007aabb0* pkSettings, float fValue)
{
    pkSettings->m_i24 = static_cast<int>(fValue);
}
// src: GUESS (confidence: low) [0x007aacb0]
float Read10_007aacb0(const Settings_007aabb0* pkSettings)
{
    return static_cast<float>(pkSettings->m_i28);
}
// src: GUESS (confidence: low) [0x007aacc0]
void Write10_007aacc0(Settings_007aabb0* pkSettings, float fValue)
{
    pkSettings->m_i28 = static_cast<int>(fValue);
}
// src: GUESS (confidence: low) [0x007aacd0]
float Read11_007aacd0(const Settings_007aabb0* pkSettings)
{
    return static_cast<float>(pkSettings->m_i2c);
}
// src: GUESS (confidence: low) [0x007aace0]
void Write11_007aace0(Settings_007aabb0* pkSettings, float fValue)
{
    pkSettings->m_i2c = static_cast<int>(fValue);
}
// src: GUESS (confidence: low) [0x007aacf0]
float Read12_007aacf0(const Settings_007aabb0* pkSettings)
{
    return static_cast<float>(pkSettings->m_i30);
}
// src: GUESS (confidence: low) [0x007aad00]
void Write12_007aad00(Settings_007aabb0* pkSettings, float fValue)
{
    pkSettings->m_i30 = static_cast<int>(fValue);
}
// src: GUESS (confidence: low) [0x007aad10]
float Read13_007aad10(const Settings_007aabb0* pkSettings)
{
    return static_cast<float>(pkSettings->m_i34);
}
// src: GUESS (confidence: low) [0x007aad20]
void Write13_007aad20(Settings_007aabb0* pkSettings, float fValue)
{
    pkSettings->m_i34 = static_cast<int>(fValue);
}
// src: GUESS (confidence: low) [0x007aad30]
float Read14_007aad30(const Settings_007aabb0* pkSettings)
{
    return static_cast<float>(pkSettings->m_i38);
}
// src: GUESS (confidence: low) [0x007aad40]
void Write14_007aad40(Settings_007aabb0* pkSettings, float fValue)
{
    pkSettings->m_i38 = static_cast<int>(fValue);
}
