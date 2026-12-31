// c5d-cflags: -/EHsc
// Makes the two kinds of file resources, a Granny file and an XML file, both empty and with their id; and hands over
// what an XML file resource holds.
#include <stddef.h>

// src: SDK [0x0045e0a0]
void* operator new(size_t uiSize, int iPool, const char* szFile, int iLine, int iTag, int iFlags);
// The names of the two source files, FGrannyFileResource.cpp and FXMLFileResource.cpp.
extern const char g_szFile_009c9ec0[];  // src: EXE [0x009c9ec0]
extern const char g_szFile_009c9f4c[];  // src: EXE [0x009c9f4c]

// src: GUESS (confidence: low)
class __declspec(novtable) FileResource_00848470
{
public:
    // src: GUESS (confidence: low)
    FileResource_00848470(int iId) : m_i04(0), m_i08(0), m_iId(iId), m_fTime(0.0f), m_bLoaded(false) {}
    // src: GUESS (confidence: low)
    virtual void Unused0();

    int m_i04;       // src: GUESS (confidence: low)
    int m_i08;       // src: GUESS (confidence: low)
    int m_iId;       // src: GUESS (confidence: low)
    float m_fTime;   // src: GUESS (confidence: low)
    bool m_bLoaded;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct FileRef_00848470
{
    // src: GUESS (confidence: low)
    FileRef_00848470() : m_pkFile(0) {}

    void* m_pkFile;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Object_00848400 : public FileResource_00848470
{
public:
    // src: GUESS (confidence: low)
    Object_00848400(int iId) : FileResource_00848470(iId) {}
    // src: GUESS (confidence: low)
    virtual void Unused0();

    FileRef_00848470 m_kFile;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Object_00848a10 : public FileResource_00848470
{
public:
    // src: GUESS (confidence: low)
    Object_00848a10(int iId) : FileResource_00848470(iId), m_pkDocument(0) {}
    // src: GUESS (confidence: low)
    virtual void Unused0();

    // src: GUESS (confidence: low) [0x008488d0]
    bool GetDocument(void** ppkDocument, int iFlags);

    void* m_pkDocument;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00848470]
Object_00848400* CreateGrannyFile_00848470(int iId)
{
    return new (1, g_szFile_009c9ec0, 0x76, 0x21, 0) Object_00848400(iId);
}

// With the second flag, the caller becomes the owner.
bool Object_00848a10::GetDocument(void** ppkDocument, int iFlags)
{
    if (ppkDocument)
    {
        *ppkDocument = m_pkDocument;
        if (iFlags & 2)
            m_pkDocument = 0;
    }
    return true;
}

// src: GUESS (confidence: low) [0x008489c0]
Object_00848a10* CreateXmlFile_008489c0(int iId)
{
    return new (1, g_szFile_009c9f4c, 0x6a, 0x21, 0) Object_00848a10(iId);
}
