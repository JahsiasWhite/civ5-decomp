// c5d-cflags: -/GL -/EHsc +/GS-
// c5d-pch: string
#define CVGAMEDATABASE_API __declspec(dllexport)
#include <stdlib.h>
#include <string.h>
#include <sstream>
#include <list>
#include "Database/XMLSerializer.h"
#undef CVGAMEDATABASE_BUILD
#include "Database/Connection.h"
#include "Database/Results.h"
#include "XmlElement_10076390.h"
#include "Unk_10078b48.h"

// src: GUESS (confidence: high) [0x10001b20]
int FormatBuf_10001b20(char* dst, const char* fmt, ...);
// src: GUESS (confidence: high) [0x10001b00]
int FormatBuf_10001b00(char* dst, const char* fmt, ...);

// src: GUESS (confidence: low)
struct XMLSerializer_10071ea0 {
    // src: GUESS (confidence: high) [0x10071ea0]
    void SetError(const char* szError);
    // src: GUESS (confidence: medium) [0x10071580]
    int ClassifyNumberString(const char* szStr, unsigned int uiLen);
};

// src: GUESS (confidence: low)
class Host_100084d0 {
public:
    // src: GUESS 0x100084d0 (confidence: high)
    bool CallSlot1(void* a, void* b);
};

// src: GUESS (confidence: low)
struct Handle_1000a4a0;
// src: GUESS (confidence: low)
class Cursor_1000a4a0 {
public:
    // src: GUESS 0x1000a4a0 (confidence: high)
    bool Step20(Handle_1000a4a0* out);
};

// src: GUESS (confidence: low)
struct Handle_1000a410;
// src: GUESS (confidence: low)
class Cursor_1000a410 {
public:
    // src: GUESS 0x1000a410 (confidence: high)
    bool NextWithParent(Handle_1000a410* out);
};

// src: GUESS (confidence: low)
struct XmlHandle_1000a9b0 {
    // src: GUESS (confidence: medium) [0x1000a9b0]
    bool GetFirstChild(XmlHandle_1000a9b0& out, const unsigned char* name, unsigned int len);
};

// src: GUESS (confidence: low)
struct XmlHandle_1000a570 {
    // src: GUESS (confidence: medium) [0x1000a570]
    bool GetChild(XmlHandle_1000a570& out, const unsigned char* name, unsigned int len);
};

namespace Database {

// Runs an <Update> element: its <Set> child gives the new values and its optional <Where>
// child the rows to change, each as attributes or as child elements.
bool XMLSerializer::ReadUpdate(XmlElement_10076390* pRow, ResultsCache& kCache, const char* szTable, unsigned int uiTableLength) {
    std::string strTable(szTable, uiTableLength);
    std::list<std::string> values;
    std::stringstream ss;
    ss << "UPDATE " << strTable << " SET ";

    XmlElement_10076390 kSet;
    if (reinterpret_cast<XmlHandle_1000a9b0*>(pRow)->GetFirstChild(*reinterpret_cast<XmlHandle_1000a9b0*>(&kSet), reinterpret_cast<const unsigned char*>("Set"), 3)) {
        {
            bool bFirst = true;
            Unk_10078b48 kAttr;
            if (reinterpret_cast<Cursor_1000a4a0*>(&kSet)->Step20(reinterpret_cast<Handle_1000a4a0*>(&kAttr))) {
                do {
                    if (!bFirst) {
                        ss << ", ";
                    }
                    const char* szName;
                    unsigned int uiNameLength;
                    const char* szValue;
                    unsigned int uiValueLength;
                    reinterpret_cast<XmlElement_10076390*>(&kAttr)->Name(&szName, &uiNameLength);
                    reinterpret_cast<Host_100084d0*>(&kAttr)->CallSlot1(&szValue, &uiValueLength);
                    if (_strnicmp(szValue, "true", 4) == 0) {
                        std::string strValue("1");
                        values.push_back(strValue);
                    } else if (_strnicmp(szValue, "false", 5) == 0) {
                        std::string strValue("0");
                        values.push_back(strValue);
                    } else {
                        std::string strValue(szValue, uiValueLength);
                        unsigned int uiPos = strValue.find('\'', 0);
                        while (uiPos != std::string::npos) {
                            strValue.replace(uiPos, 1, "''");
                            uiPos = strValue.find('\'', uiPos + 2);
                        }
                        values.push_back(strValue);
                    }
                    std::string strName(szName, uiNameLength);
                    ss << "\"" << strName << "\" = ?";
                    bFirst = false;
                } while (reinterpret_cast<Cursor_1000a410*>(&kAttr)->NextWithParent(reinterpret_cast<Handle_1000a410*>(&kAttr)));
            }
            Unk_10078b54 kChild;
            if (kSet.FirstChild(reinterpret_cast<XmlElement_10076390*>(&kChild))) {
                do {
                    if (!bFirst) {
                        ss << ", ";
                    }
                    const char* szName;
                    unsigned int uiNameLength;
                    const char* szValue;
                    unsigned int uiValueLength;
                    reinterpret_cast<XmlElement_10076390*>(&kChild)->Name(&szName, &uiNameLength);
                    reinterpret_cast<Host_100084d0*>(&kChild)->CallSlot1(&szValue, &uiValueLength);
                    std::string strName(szName, uiNameLength);
                    ss << "\"" << strName << "\" = ?";
                    if (_strnicmp(szValue, "true", 4) == 0) {
                        std::string strValue("1");
                        values.push_back(strValue);
                    } else if (_strnicmp(szValue, "false", 5) == 0) {
                        std::string strValue("0");
                        values.push_back(strValue);
                    } else {
                        std::string strValue(szValue, uiValueLength);
                        unsigned int uiPos = strValue.find('\'', 0);
                        while (uiPos != std::string::npos) {
                            strValue.replace(uiPos, 1, "''");
                            uiPos = strValue.find('\'', uiPos + 2);
                        }
                        values.push_back(strValue);
                    }
                    bFirst = false;
                } while (reinterpret_cast<XmlElement_10076390*>(&kChild)->NextSibling(reinterpret_cast<XmlElement_10076390*>(&kChild)));
            }
            if (bFirst) {
                reinterpret_cast<XMLSerializer_10071ea0*>(this)->SetError("<Set> Needs at least one attribute or child element.");
                m_db.LogError(m_szErrorMessage);
                return false;
            }
            if (reinterpret_cast<XmlHandle_1000a570*>(&kSet)->GetChild(*reinterpret_cast<XmlHandle_1000a570*>(&kSet), reinterpret_cast<const unsigned char*>("Set"), 3)) {
                reinterpret_cast<XMLSerializer_10071ea0*>(this)->SetError("Duplicate <Set> elements are not allowed.");
                m_db.LogError(m_szErrorMessage);
                return false;
            }
        }

        XmlElement_10076390 kWhere;
        if (reinterpret_cast<XmlHandle_1000a9b0*>(pRow)->GetFirstChild(*reinterpret_cast<XmlHandle_1000a9b0*>(&kWhere), reinterpret_cast<const unsigned char*>("Where"), 5)) {
            ss << " WHERE ";
            bool bFirst = true;
            Unk_10078b48 kAttr;
            if (reinterpret_cast<Cursor_1000a4a0*>(&kWhere)->Step20(reinterpret_cast<Handle_1000a4a0*>(&kAttr))) {
                do {
                    if (!bFirst) {
                        ss << " AND ";
                    }
                    const char* szName;
                    unsigned int uiNameLength;
                    const char* szValue;
                    unsigned int uiValueLength;
                    reinterpret_cast<XmlElement_10076390*>(&kAttr)->Name(&szName, &uiNameLength);
                    reinterpret_cast<Host_100084d0*>(&kAttr)->CallSlot1(&szValue, &uiValueLength);
                    std::string strName(szName, uiNameLength);
                    ss << "\"" << strName << "\" = ?";
                    if (_strnicmp(szValue, "true", 4) == 0) {
                        std::string strValue("1");
                        values.push_back(strValue);
                    } else if (_strnicmp(szValue, "false", 5) == 0) {
                        std::string strValue("0");
                        values.push_back(strValue);
                    } else {
                        std::string strValue(szValue, uiValueLength);
                        unsigned int uiPos = strValue.find('\'', 0);
                        while (uiPos != std::string::npos) {
                            strValue.replace(uiPos, 1, "''");
                            uiPos = strValue.find('\'', uiPos + 2);
                        }
                        values.push_back(strValue);
                    }
                    bFirst = false;
                } while (reinterpret_cast<Cursor_1000a410*>(&kAttr)->NextWithParent(reinterpret_cast<Handle_1000a410*>(&kAttr)));
            }
            Unk_10078b54 kChild;
            if (kWhere.FirstChild(reinterpret_cast<XmlElement_10076390*>(&kChild))) {
                do {
                    if (!bFirst) {
                        ss << " AND ";
                    }
                    const char* szName;
                    unsigned int uiNameLength;
                    const char* szValue;
                    unsigned int uiValueLength;
                    reinterpret_cast<XmlElement_10076390*>(&kChild)->Name(&szName, &uiNameLength);
                    reinterpret_cast<Host_100084d0*>(&kChild)->CallSlot1(&szValue, &uiValueLength);
                    std::string strName(szName, uiNameLength);
                    ss << "\"" << strName << "\" = ?";
                    if (_strnicmp(szValue, "true", 4) == 0) {
                        std::string strValue("1");
                        values.push_back(strValue);
                    } else if (_strnicmp(szValue, "false", 5) == 0) {
                        std::string strValue("0");
                        values.push_back(strValue);
                    } else {
                        std::string strValue(szValue, uiValueLength);
                        unsigned int uiPos = strValue.find('\'', 0);
                        while (uiPos != std::string::npos) {
                            strValue.replace(uiPos, 1, "''");
                            uiPos = strValue.find('\'', uiPos + 2);
                        }
                        values.push_back(strValue);
                    }
                    bFirst = false;
                } while (reinterpret_cast<XmlElement_10076390*>(&kChild)->NextSibling(reinterpret_cast<XmlElement_10076390*>(&kChild)));
            }
            if (bFirst) {
                reinterpret_cast<XMLSerializer_10071ea0*>(this)->SetError("<Where> needs at least one attribute or child element.");
                m_db.LogError(m_szErrorMessage);
                return false;
            }
            if (reinterpret_cast<XmlHandle_1000a570*>(&kWhere)->GetChild(*reinterpret_cast<XmlHandle_1000a570*>(&kWhere), reinterpret_cast<const unsigned char*>("Where"), 5)) {
                reinterpret_cast<XMLSerializer_10071ea0*>(this)->SetError("Duplicate <Where> elements are not allowed.");
                m_db.LogError(m_szErrorMessage);
                return false;
            }
        }
        ss << ";";

        std::string strSQL = ss.str();
        Results kResults;
        if (m_db.Execute(kResults, strSQL.c_str(), strSQL.size())) {
            int iColumn = 1;
            for (std::list<std::string>::iterator it = values.begin(); it != values.end(); ++it) {
                const char* szValue = it->c_str();
                unsigned int uiLength = it->size();
                switch (reinterpret_cast<XMLSerializer_10071ea0*>(this)->ClassifyNumberString(szValue, uiLength)) {
                case 0:
                    kResults.BindNULL(iColumn);
                    break;
                case 1:
                    kResults.Bind(iColumn, szValue, uiLength, true);
                    break;
                case 2: {
                    int iValue = atoi(szValue);
                    kResults.Bind(iColumn, iValue);
                    break;
                }
                case 3:
                    kResults.Bind(iColumn, (float)atof(szValue));
                    break;
                default:
                    char szMessage[256];
                    FormatBuf_10001b00(szMessage, "Could not determine data type for attribute. (Value: %.*s)", uiLength, szValue);
                    reinterpret_cast<XMLSerializer_10071ea0*>(this)->SetError(szMessage);
                    m_db.LogError(m_szErrorMessage);
                    return false;
                }
                ++iColumn;
            }

            if (!kResults.Execute()) {
                reinterpret_cast<XMLSerializer_10071ea0*>(this)->SetError("There was an error executing the update statement! See Database.log for details.");
                m_db.LogError(m_szErrorMessage);
                return false;
            }
            return true;
        }

        reinterpret_cast<XMLSerializer_10071ea0*>(this)->SetError("There was an error executing the update statement! See Database.log for details.");
        m_db.LogError(m_szErrorMessage);
        return false;
    }

    FormatBuf_10001b20(m_szErrorMessage, "Database::XMLSerializer (%s): %s", m_szCurrentFileName,
        "<Update> element requires a child <Set> element.");
    m_db.LogError(m_szErrorMessage);
    return false;
}

}  // namespace Database
