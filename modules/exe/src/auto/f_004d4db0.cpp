// c5d-cflags: -/EHsc -/GL +/GS-
// Finds a pin of a DirectShow filter by its direction and by whether it's connected, and takes a renderer without any
// connected input pin out of its graph.
#include <windows.h>
#include <objbase.h>
#include <string.h>

// src: SDK (PIN_INFO)
struct PinInfo_004d4f70
{
    IUnknown* m_pFilter;  // src: GUESS (confidence: low)
    int m_iDirection;  // src: GUESS (confidence: low)
    wchar_t m_awcName[128];  // src: GUESS (confidence: low)
};
// src: SDK (IPin)
struct Pin_004d4f70 : public IUnknown
{
    // src: GUESS (confidence: low)
    virtual HRESULT STDMETHODCALLTYPE Slot03() = 0;
    // src: GUESS (confidence: low)
    virtual HRESULT STDMETHODCALLTYPE Slot04() = 0;
    // src: GUESS (confidence: low)
    virtual HRESULT STDMETHODCALLTYPE Slot05() = 0;
    // src: GUESS (confidence: low)
    virtual HRESULT STDMETHODCALLTYPE ConnectedTo(Pin_004d4f70** ppPin) = 0;
    // src: GUESS (confidence: low)
    virtual HRESULT STDMETHODCALLTYPE Slot07() = 0;
    // src: GUESS (confidence: low)
    virtual HRESULT STDMETHODCALLTYPE QueryPinInfo(PinInfo_004d4f70* pkInfo) = 0;
    // src: GUESS (confidence: low)
    virtual HRESULT STDMETHODCALLTYPE QueryDirection(int* piDirection) = 0;
};
// src: SDK (IEnumPins)
struct EnumPins_004d4f70 : public IUnknown
{
    // src: GUESS (confidence: low)
    virtual HRESULT STDMETHODCALLTYPE Next(ULONG ulCount, Pin_004d4f70** ppPins, ULONG* pulFetched) = 0;
};
// src: SDK (IBaseFilter)
struct Source_004d4f70 : public IUnknown
{
    // src: GUESS (confidence: low)
    virtual HRESULT STDMETHODCALLTYPE Slot03() = 0;
    // src: GUESS (confidence: low)
    virtual HRESULT STDMETHODCALLTYPE Slot04() = 0;
    // src: GUESS (confidence: low)
    virtual HRESULT STDMETHODCALLTYPE Slot05() = 0;
    // src: GUESS (confidence: low)
    virtual HRESULT STDMETHODCALLTYPE Slot06() = 0;
    // src: GUESS (confidence: low)
    virtual HRESULT STDMETHODCALLTYPE Slot07() = 0;
    // src: GUESS (confidence: low)
    virtual HRESULT STDMETHODCALLTYPE Slot08() = 0;
    // src: GUESS (confidence: low)
    virtual HRESULT STDMETHODCALLTYPE Slot09() = 0;
    // src: GUESS (confidence: low)
    virtual HRESULT STDMETHODCALLTYPE EnumPins(EnumPins_004d4f70** ppEnum) = 0;
};
// src: SDK (IBaseFilter)
struct Filter_004d4c50 : public Source_004d4f70
{
};
// src: SDK (IFilterGraph)
struct FilterGraph_004d4c50 : public IUnknown
{
    // src: GUESS (confidence: low)
    virtual HRESULT STDMETHODCALLTYPE AddFilter(Filter_004d4c50* pFilter, const wchar_t* wszName) = 0;
    // src: GUESS (confidence: low)
    virtual HRESULT STDMETHODCALLTYPE RemoveFilter(Filter_004d4c50* pFilter) = 0;
};
// src: GUESS (confidence: low)
template <class T> __forceinline void SafeRelease_004d4f70(T*& pObject)
{
    if (pObject)
        pObject->Release();
    pObject = 0;
}
// src: GUESS (confidence: low)
static __forceinline HRESULT IsConnected_004d4db0(Pin_004d4f70* pPin, BOOL* pbResult)
{
    if (pPin != 0)
    {
        Pin_004d4f70* pOther = 0;
        HRESULT hr = pPin->ConnectedTo(&pOther);
        if (SUCCEEDED(hr))
        {
            *pbResult = TRUE;
        }
        else if (hr == 0x80040209)  // VFW_E_NOT_CONNECTED
        {
            *pbResult = FALSE;
            hr = S_OK;
        }
        SafeRelease_004d4f70(pOther);
        return hr;
    }
    return E_POINTER;
}
// src: GUESS (confidence: low)
static __forceinline HRESULT HasDirection_004d4db0(Pin_004d4f70* pPin, int iDirection, BOOL* pbResult)
{
    int iPin;
    HRESULT hr = pPin->QueryDirection(&iPin);
    if (SUCCEEDED(hr))
        *pbResult = (iPin == iDirection);
    return hr;
}
// Tells whether a pin has a direction and is connected or not.
// src: GUESS (confidence: low)
struct PinMatch_004d4db0
{
    // src: GUESS (confidence: low)
    __forceinline PinMatch_004d4db0(BOOL bConnected, int iDirection) : m_bConnected(bConnected),
        m_iDirection(iDirection) {}
    // src: GUESS (confidence: low)
    __forceinline HRESULT operator()(Pin_004d4f70* pPin, BOOL* pbResult) const
    {
        BOOL bMatches = FALSE;
        BOOL bIsConnected = FALSE;
        HRESULT hr = IsConnected_004d4db0(pPin, &bIsConnected);
        if (SUCCEEDED(hr))
        {
            if (bIsConnected == m_bConnected)
                hr = HasDirection_004d4db0(pPin, m_iDirection, &bMatches);
        }
        if (SUCCEEDED(hr))
            *pbResult = bMatches;
        return hr;
    }
    BOOL m_bConnected;  // src: GUESS (confidence: low)
    int m_iDirection;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004d4db0]
HRESULT FindPin_004d4db0(Filter_004d4c50* pFilter, PinMatch_004d4db0 kMatch, Pin_004d4f70** ppPin)
{
    EnumPins_004d4f70* pPins = 0;
    Pin_004d4f70* pPin = 0;
    HRESULT hr = pFilter->EnumPins(&pPins);
    if (FAILED(hr))
        return hr;
    BOOL bFound = FALSE;
    while (pPins->Next(1, &pPin, 0) == S_OK)
    {
        hr = kMatch(pPin, &bFound);
        if (FAILED(hr))
        {
            pPin->Release();
            break;
        }
        if (bFound)
        {
            *ppPin = pPin;
            break;
        }
        pPin->Release();
    }
    pPins->Release();
    if (!bFound)
        hr = 0x80040216;  // VFW_E_NOT_FOUND
    return hr;
}
// Takes a renderer out of the graph when none of its input pins is connected.
// src: GUESS (confidence: low) [0x004d4f00]
HRESULT RemoveUnconnected_004d4f00(FilterGraph_004d4c50* pGraph, Filter_004d4c50* pRenderer, BOOL* pbRemoved)
{
    Pin_004d4f70* pPin = 0;
    BOOL bRemoved = FALSE;
    HRESULT hr = FindPin_004d4db0(pRenderer, PinMatch_004d4db0(TRUE, 0), &pPin);
    SafeRelease_004d4f70(pPin);
    if (FAILED(hr))
    {
        hr = pGraph->RemoveFilter(pRenderer);
        bRemoved = TRUE;
    }
    if (SUCCEEDED(hr))
        *pbRemoved = bRemoved;
    return hr;
}
