// Binds the callbacks of every node of an animation graph's instance that asks for one: a node says by its hint which
// kind it wants, or it is a block curve.
struct Node_00915680; // src: GUESS (confidence: medium)
// An animation graph: its nodes, and the poses that go into it.
// src: GUESS (confidence: medium)
struct Dag_00923e70
{
    int m_iRoot;                 // src: GUESS (confidence: medium)
    int m_iUnk04;                // src: GUESS (confidence: low)
    int m_iNodeCount;            // src: GUESS (confidence: medium)
    Node_00915680** m_ppkNodes;  // src: GUESS (confidence: medium)
};
struct Instance_009156f0; // src: GUESS (confidence: low)
typedef void (*Handler_00849540)(); // src: GUESS (confidence: low)
// src: GUESS (confidence: low) [0x00849540]
Handler_00849540 GetHandler_00849540(int type);
// src: GUESS (confidence: low) [0x0091fab0]
int* GetSource_0091fab0(int** ppkInstance);
// src: GUESS (confidence: low) [0x0091fa50]
bool GetInt_0091fa50(Instance_009156f0* pkInstance, Node_00915680* pkNode, const char* szName, int* piOut);
// src: GUESS (confidence: low) [0x0091fa20]
bool GetText_0091fa20(Instance_009156f0* pkInstance, Node_00915680* pkNode, const char* szName, const char** pszOut);
// src: GUESS (confidence: low) [0x0091f9f0]
bool SetCallback_0091f9f0(Instance_009156f0* pkInstance, Node_00915680* pkNode, int iKind, int iName, int iCallback, int iUser, int iOwner);
// src: GUESS (confidence: low) [0x0091fcb0]
bool SetCallback_0091fcb0(Instance_009156f0* pkInstance, Node_00915680* pkNode, int iCallback, int iUser, int iOwner);
// src: EXE [0x009c9fdb]
extern const char g_szEmpty_009c9fdb[];
// src: GUESS (confidence: low) [0x008494d0]
void OnBlock_008494d0();

// src: GUESS (confidence: low) [0x008495b0]
void BindCallbacks_008495b0(int iUser, Instance_009156f0* pkInstance, int iOwner)
{
    if (!pkInstance)
        return;
    const Dag_00923e70* pkDag = (const Dag_00923e70*)GetSource_0091fab0((int**)pkInstance);
    if (!pkDag)
        return;
    for (int i = 0; i < pkDag->m_iNodeCount; ++i)
    {
        Node_00915680* pkNode = pkDag->m_ppkNodes[i];
        int iKind;
        if (GetInt_0091fa50(pkInstance, pkNode, "CallbackBindHint", &iKind))
        {
            if (iKind == 4)
            {
                const char* szName = 0;
                if (GetText_0091fa20(pkInstance, pkNode, "CallbackStringHint", &szName) && szName)
                    SetCallback_0091f9f0(pkInstance, pkNode, iKind, (int)szName, (int)GetHandler_00849540(iKind), 0, iOwner);
            }
            else
                SetCallback_0091f9f0(pkInstance, pkNode, iKind, (int)g_szEmpty_009c9fdb, (int)GetHandler_00849540(iKind), iUser, iOwner);
        }
        else if (GetInt_0091fa50(pkInstance, pkNode, "BlockType", &iKind))
            SetCallback_0091fcb0(pkInstance, pkNode, (int)OnBlock_008494d0, iUser, iOwner);
    }
}
