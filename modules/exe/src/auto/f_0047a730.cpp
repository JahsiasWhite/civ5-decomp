// Counts the descendants of the root item at +4 to the given depth; 0 without a root.

// src: GUESS (confidence: low)
struct TreeItem_0047aa50;

// src: GUESS (confidence: low) [0x0047aa50]
int CountDescendants_0047aa50(TreeItem_0047aa50* pItem, int depth);

// src: GUESS (confidence: low) [0x0047a730]
class Tree_0047a730
{
public:
    // src: GUESS (confidence: low) [0x0047a730]
    int CountDescendants(int depth);

    // src: GUESS (confidence: low)
    int m_field00;
    // src: GUESS (confidence: low)
    TreeItem_0047aa50* m_pRoot;
};

int Tree_0047a730::CountDescendants(int depth)
{
    if (m_pRoot)
        return CountDescendants_0047aa50(m_pRoot, depth);
    return 0;
}
