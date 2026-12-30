// The attribute's value and its length; false when there is no attribute.
#include <stddef.h>

// src: GUESS (confidence: low) [0x06027a70]
extern const char g_emptyString_06027a70[];

// The part of RapidXML (rapidxml.hpp, Boost Software License) this uses. The real header's
// nullstr() returns a function-local static; that static is the empty string mapped above.
namespace rapidxml
{
    template <class Ch> class xml_node;

    // src: LIB
    template <class Ch = char> class xml_base
    {
    public:
        // src: LIB
        Ch* value() const { return m_value ? m_value : (Ch*)g_emptyString_06027a70; }
        // src: LIB
        size_t value_size() const { return m_value ? m_value_size : 0; }
    protected:
        Ch* m_name;
        Ch* m_value;
        size_t m_name_size;
        size_t m_value_size;
        xml_node<Ch>* m_parent;
    };

    // src: LIB
    template <class Ch = char> class xml_attribute : public xml_base<Ch>
    {
    };
}

// src: GUESS (confidence: low)
class XmlAttribute_00412a70
{
public:
    // src: GUESS (confidence: low) [0x0047aa00]
    bool GetValue(const char*& pszValue, size_t& uiSize) const;

    // src: GUESS (confidence: low)
    void* m_pDocument;
    // src: GUESS (confidence: low)
    rapidxml::xml_attribute<char>* m_pAttribute;
};

bool XmlAttribute_00412a70::GetValue(const char*& pszValue, size_t& uiSize) const
{
    if (m_pAttribute)
    {
        pszValue = m_pAttribute->value();
        uiSize = m_pAttribute->value_size();
        return true;
    }
    return false;
}
