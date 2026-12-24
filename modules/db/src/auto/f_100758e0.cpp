// c5d-cflags: -/GL -/EHsc +/GS-
// c5d-pch: string
#define CVGAMEDATABASE_API __declspec(dllexport)
#include <stdlib.h>
#include <string.h>
#include <algorithm>
#include <sstream>
#include <vector>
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

namespace Database {

// Deletes the rows that match every column given in a <Delete> element, as attributes or
// as child elements.
bool XMLSerializer::ReadDelete(XmlElement_10076390* pRow, ResultsCache& kCache, const char* szTable, unsigned int uiTableLength) {
    std::string strTable(szTable, uiTableLength);
    std::vector<std::string> columns;
    std::vector<std::string> values;

    Unk_10078b48 kAttr;
    if (reinterpret_cast<Cursor_1000a4a0*>(pRow)->Step20(reinterpret_cast<Handle_1000a4a0*>(&kAttr))) {
        do {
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
            if (std::find(columns.begin(), columns.end(), strName) != columns.end()) {
                char szMessage[512];
                FormatBuf_10001b20(szMessage, "Duplicate column names detected in <Delete>. Name: %s, Value: %.*s",
                    strName.c_str(), uiValueLength, szValue);
                reinterpret_cast<XMLSerializer_10071ea0*>(this)->SetError(szMessage);
                m_db.LogError(m_szErrorMessage);
                return false;
            }
            columns.push_back(strName);
        } while (reinterpret_cast<Cursor_1000a410*>(&kAttr)->NextWithParent(reinterpret_cast<Handle_1000a410*>(&kAttr)));
    }

    XmlElement_10076390 kChild;
    if (pRow->FirstChild(&kChild)) {
        do {
            const char* szName;
            unsigned int uiNameLength;
            const char* szValue;
            unsigned int uiValueLength;
            kChild.Name(&szName, &uiNameLength);
            reinterpret_cast<Host_100084d0*>(&kChild)->CallSlot1(&szValue, &uiValueLength);
            if (_strnicmp(szValue, "true", 4) == 0) {
                std::string strValue("1");
                values.push_back(strValue);
            } else if (_strnicmp(szValue, "false", 5) == 0) {
                std::string strValue("0");
                values.push_back(strValue);
            } else {
                std::string strValue(szValue, uiValueLength);
                values.push_back(strValue);
            }
            std::string strName(szName, uiNameLength);
            if (std::find(columns.begin(), columns.end(), strName) != columns.end()) {
                char szMessage[512];
                FormatBuf_10001b20(szMessage, "Duplicate column names detected in <Delete>. Name: %s, Value: %.*s",
                    strName.c_str(), uiValueLength, szValue);
                reinterpret_cast<XMLSerializer_10071ea0*>(this)->SetError(szMessage);
                m_db.LogError(m_szErrorMessage);
                return false;
            }
            columns.push_back(strName);
        } while (kChild.NextSibling(&kChild));
    }

    unsigned int uiValues = values.size();
    unsigned int uiColumns = columns.size();
    if (uiColumns != uiValues) {
        char szMessage[512];
        FormatBuf_10001b00(szMessage, "There is a size mismatch between columns (%i) and values (%i)", uiColumns, uiValues);
        reinterpret_cast<XMLSerializer_10071ea0*>(this)->SetError(szMessage);
        m_db.LogError(m_szErrorMessage);
        return false;
    }

    std::stringstream ss;
    ss << "DELETE FROM " << strTable;
    for (unsigned int i = 0; i < uiColumns; ++i) {
        if (i == 0) {
            ss << " WHERE ";
        } else {
            ss << " AND ";
        }
        ss << columns[i] << " = ?";
    }
    ss << ";";

    std::string strSQL = ss.str();
    Results kResults;
    if (m_db.Execute(kResults, strSQL.c_str(), strSQL.size())) {
        for (unsigned int i = 0; i < uiColumns; ++i) {
            const char* szValue = values[i].c_str();
            switch (reinterpret_cast<XMLSerializer_10071ea0*>(this)->ClassifyNumberString(szValue, values[i].size())) {
            case 1:
                if (!kResults.Bind(i + 1, szValue, true)) {
                    return false;
                }
                break;
            case 2:
                if (!kResults.Bind(i + 1, atoi(szValue))) {
                    return false;
                }
                break;
            case 3:
                if (!kResults.Bind(i + 1, atof(szValue))) {
                    return false;
                }
                break;
            default:
                if (!kResults.BindNULL(i + 1)) {
                    return false;
                }
                break;
            }
        }

        if (!kResults.Execute()) {
            FormatBuf_10001b20(m_szErrorMessage, "Database::XMLSerializer (%s): %s", m_szCurrentFileName,
                "There was an error executing the delete statement! See Database.log for details.");
            m_db.LogError(m_szErrorMessage);
            return false;
        }
        return true;
    }

    FormatBuf_10001b20(m_szErrorMessage, "Database::XMLSerializer (%s): %s", m_szCurrentFileName,
        "There was an error executing the delete statement! See Database.log for details.");
    m_db.LogError(m_szErrorMessage);
    return false;
}

}  // namespace Database
