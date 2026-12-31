// c5d-cflags: -/EHsc -/GL
// Gives the object made from a settings file, after reading the settings and making the object where that wasn't done yet.
// src: GUESS (confidence: low)
struct File_00852010;
// src: GUESS (confidence: low)
struct Object_008512e0;
// src: GUESS (confidence: low)
class Settings_00852010
{
public:
    // src: GUESS (confidence: low) [0x00852010]
    bool Read(const File_00852010* pkFile);
    int m_ai00[0x20];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Item_008eb5c0
{
    const File_00852010* m_pkFile;  // src: GUESS (confidence: low)
    Settings_00852010 m_kSettings;  // src: GUESS (confidence: low)
    Object_008512e0* m_pkObject;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Maker_008512e0
{
public:
    virtual Object_008512e0* Make(Item_008eb5c0* pkItem);  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Items_008eb5c0
{
public:
    // src: GUESS (confidence: low) [0x00851220]
    int IndexOf(const File_00852010* pkFile) const;
    // src: GUESS (confidence: low) [0x008512e0]
    Object_008512e0* Get(const File_00852010* pkFile);
private:
    // src: GUESS (confidence: low)
    __forceinline int Add(const File_00852010* pkFile)
    {
        if (pkFile == 0)
            return -1;
        int iItem = IndexOf(pkFile);
        if (iItem >= 0)
            return iItem;
        Item_008eb5c0& kItem = m_akItems[m_iCount];
        kItem.m_kSettings.Read(pkFile);
        kItem.m_pkFile = pkFile;
        kItem.m_pkObject = 0;
        return m_iCount++;
    }
    // src: GUESS (confidence: low)
    __forceinline bool IsValid(int iItem) const { return iItem >= 0 && iItem <= m_iCount; }
    char m_ac000[0x28c];  // src: GUESS (confidence: low)
    Maker_008512e0* m_pkMaker;  // src: GUESS (confidence: low)
    Item_008eb5c0 m_akItems[0x20];  // src: GUESS (confidence: low)
    int m_iCount;  // src: GUESS (confidence: low)
};

Object_008512e0* Items_008eb5c0::Get(const File_00852010* pkFile)
{
    const int iItem = Add(pkFile);
    if (!IsValid(iItem))
        return 0;
    if (m_akItems[iItem].m_pkObject == 0)
        m_akItems[iItem].m_pkObject = m_pkMaker->Make(&m_akItems[iItem]);
    return m_akItems[iItem].m_pkObject;
}
