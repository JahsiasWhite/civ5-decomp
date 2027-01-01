// c5d-cflags: -/EHsc -/GL
// Two messages about a member: each goes to the object that owns the member; the second also notes the new state.

// src: GUESS (confidence: low)
struct MessageA_00644850
{
    int m_ai00[4];  // src: GUESS (confidence: low)
    __int64 m_llMember;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct MessageB_00644850
{
    int m_iState;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    __int64 m_llMember;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_00644850
{
public:
    // src: GUESS (confidence: low)
    virtual void V00();
    // src: GUESS (confidence: low)
    virtual void V01();
    // src: GUESS (confidence: low)
    virtual void V02();
    // src: GUESS (confidence: low)
    virtual void V03();
    // src: GUESS (confidence: low)
    virtual void V04();
    // src: GUESS (confidence: low)
    virtual void OnA(const MessageA_00644850* pkMessage);
    // src: GUESS (confidence: low)
    virtual void OnB(const MessageB_00644850* pkMessage);

    int m_ai04[11];  // src: GUESS (confidence: low)
    int m_iId;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Member_00644850
{
    int m_ai00[21];  // src: GUESS (confidence: low)
    int m_iState;  // src: GUESS (confidence: low)
    int m_i58;  // src: GUESS (confidence: low)
};
// The part of std::vector that is needed.
// src: GUESS (confidence: low)
template <class T> class Vector_00644850
{
public:
    // src: GUESS (confidence: low)
    __forceinline T* begin() const { return m_pkFirst; }
    // src: GUESS (confidence: low)
    __forceinline T* end() const { return m_pkLast; }
    // src: GUESS (confidence: low)
    __forceinline T* GetAt(int iIndex)
    {
        // Keep VC9's second load of the first pointer after the bounds check.
        T* const& first = m_pkFirst;
        return iIndex >= 0 && iIndex < m_pkLast - m_pkFirst ? &first[iIndex] : 0;
    }

private:
    int m_i00;  // src: GUESS (confidence: low)
    T* m_pkFirst;  // src: GUESS (confidence: low)
    T* m_pkLast;  // src: GUESS (confidence: low)
    T* m_pkEnd;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class HandlerSet_00645880
{
public:
    // src: GUESS (confidence: low) [0x00644850]
    void OnEvent_00644850(int iArg);
    // src: GUESS (confidence: low) [0x006448a0]
    void OnEvent_006448a0(int iArg);

private:
    int m_i00;  // src: GUESS (confidence: low)
    Vector_00644850<Object_00644850*> m_kObjects;  // src: GUESS (confidence: low)
    int m_ai14[19];  // src: GUESS (confidence: low)
    Vector_00644850<Member_00644850> m_kMembers;  // src: GUESS (confidence: low)
};

void HandlerSet_00645880::OnEvent_00644850(int iArg)
{
    const MessageA_00644850* pkMessage = (const MessageA_00644850*)iArg;
    int iId = (int)(pkMessage->m_llMember >> 32);
    for (Object_00644850** it = m_kObjects.begin(); it != m_kObjects.end(); ++it)
    {
        Object_00644850* pkObject = *it;
        if (pkObject != 0 && pkObject->m_iId == iId)
        {
            pkObject->OnA(pkMessage);
            break;
        }
    }
}

void HandlerSet_00645880::OnEvent_006448a0(int iArg)
{
    const MessageB_00644850* pkMessage = (const MessageB_00644850*)iArg;
    int iId = (int)(pkMessage->m_llMember >> 32);
    for (Object_00644850** it = m_kObjects.begin(); it != m_kObjects.end(); ++it)
    {
        Object_00644850* pkObject = *it;
        if (pkObject != 0 && pkObject->m_iId == iId)
        {
            Member_00644850* pkMember = m_kMembers.GetAt((int)pkMessage->m_llMember);
            if (pkMember)
                pkMember->m_iState = pkMessage->m_iState;
            pkObject->OnB(pkMessage);
            break;
        }
    }
}
