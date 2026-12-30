// c5d-cflags: -/EHsc -/GL +/GS-
// c5d-review: the bodies of the two helpers are here too, so that the compiler sees that they don't keep the addresses they get.
// Connects the streams of a movie, and those of its separate sound when it has one, to a new video renderer and a new audio
// renderer (DirectShow), and takes the renderers that nothing was connected to out of the graph again.
#include <windows.h>
#include <objbase.h>
#include <string.h>

// src: SDK (PIN_INFO)
struct PinInfo_004d4f70
{
    IUnknown* m_pFilter;  // src: SDK
    int m_iDirection;  // src: SDK
    wchar_t m_awcName[128];  // src: SDK
};
// src: SDK (IPin)
struct Pin_004d4f70 : public IUnknown
{
    // src: SDK
    virtual HRESULT STDMETHODCALLTYPE Slot03() = 0;
    // src: SDK
    virtual HRESULT STDMETHODCALLTYPE Slot04() = 0;
    // src: SDK
    virtual HRESULT STDMETHODCALLTYPE Slot05() = 0;
    // src: SDK
    virtual HRESULT STDMETHODCALLTYPE ConnectedTo(Pin_004d4f70** ppPin) = 0;
    // src: SDK
    virtual HRESULT STDMETHODCALLTYPE Slot07() = 0;
    // src: SDK
    virtual HRESULT STDMETHODCALLTYPE QueryPinInfo(PinInfo_004d4f70* pkInfo) = 0;
    // src: SDK
    virtual HRESULT STDMETHODCALLTYPE QueryDirection(int* piDirection) = 0;
};
// src: SDK (IEnumPins)
struct EnumPins_004d4f70 : public IUnknown
{
    // src: SDK
    virtual HRESULT STDMETHODCALLTYPE Next(ULONG ulCount, Pin_004d4f70** ppPins, ULONG* pulFetched) = 0;
};
// src: SDK (IBaseFilter)
struct Source_004d4f70 : public IUnknown
{
    // src: SDK
    virtual HRESULT STDMETHODCALLTYPE Slot03() = 0;
    // src: SDK
    virtual HRESULT STDMETHODCALLTYPE Slot04() = 0;
    // src: SDK
    virtual HRESULT STDMETHODCALLTYPE Slot05() = 0;
    // src: SDK
    virtual HRESULT STDMETHODCALLTYPE Slot06() = 0;
    // src: SDK
    virtual HRESULT STDMETHODCALLTYPE Slot07() = 0;
    // src: SDK
    virtual HRESULT STDMETHODCALLTYPE Slot08() = 0;
    // src: SDK
    virtual HRESULT STDMETHODCALLTYPE Slot09() = 0;
    // src: SDK
    virtual HRESULT STDMETHODCALLTYPE EnumPins(EnumPins_004d4f70** ppEnum) = 0;
};
// src: SDK (IFilterGraph2)
struct FilterGraph2_004d4f70 : public IUnknown
{
    // src: SDK
    virtual HRESULT STDMETHODCALLTYPE Slot03() = 0;
    // src: SDK
    virtual HRESULT STDMETHODCALLTYPE Slot04() = 0;
    // src: SDK
    virtual HRESULT STDMETHODCALLTYPE Slot05() = 0;
    // src: SDK
    virtual HRESULT STDMETHODCALLTYPE Slot06() = 0;
    // src: SDK
    virtual HRESULT STDMETHODCALLTYPE Slot07() = 0;
    // src: SDK
    virtual HRESULT STDMETHODCALLTYPE Slot08() = 0;
    // src: SDK
    virtual HRESULT STDMETHODCALLTYPE Slot09() = 0;
    // src: SDK
    virtual HRESULT STDMETHODCALLTYPE Slot10() = 0;
    // src: SDK
    virtual HRESULT STDMETHODCALLTYPE Slot11() = 0;
    // src: SDK
    virtual HRESULT STDMETHODCALLTYPE Slot12() = 0;
    // src: SDK
    virtual HRESULT STDMETHODCALLTYPE Slot13() = 0;
    // src: SDK
    virtual HRESULT STDMETHODCALLTYPE Slot14() = 0;
    // src: SDK
    virtual HRESULT STDMETHODCALLTYPE Slot15() = 0;
    // src: SDK
    virtual HRESULT STDMETHODCALLTYPE Slot16() = 0;
    // src: SDK
    virtual HRESULT STDMETHODCALLTYPE Slot17() = 0;
    // src: SDK
    virtual HRESULT STDMETHODCALLTYPE Slot18() = 0;
    // src: SDK
    virtual HRESULT STDMETHODCALLTYPE Slot19() = 0;
    // src: SDK
    virtual HRESULT STDMETHODCALLTYPE RenderEx(Pin_004d4f70* pPin, DWORD dwFlags, DWORD* pdwContext) = 0;
};
// src: SDK (IBaseFilter)
struct Filter_004d4c50 : public Source_004d4f70
{
};
// src: SDK (IFilterGraph)
struct FilterGraph_004d4c50 : public IUnknown
{
    // src: SDK
    virtual HRESULT STDMETHODCALLTYPE AddFilter(Filter_004d4c50* pFilter, const wchar_t* wszName) = 0;
    // src: SDK
    virtual HRESULT STDMETHODCALLTYPE RemoveFilter(Filter_004d4c50* pFilter) = 0;
};
// src: GUESS (confidence: low)
struct ComObject_004d4ce0 : public IUnknown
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
    virtual long STDMETHODCALLTYPE SetMode(unsigned int mode) = 0;
    // src: GUESS (confidence: low)
    virtual long STDMETHODCALLTYPE SetFlags(unsigned int flags) = 0;
    // src: GUESS (confidence: low)
    virtual long STDMETHODCALLTYPE SetValue(unsigned int value) = 0;
};
// src: SDK (IID_IFilterGraph2) [0x009c7d58]
extern const IID IID_FilterGraph2_004d4f70;
// src: SDK (CLSID_VideoMixingRenderer) [0x009c7cd8]
extern const CLSID CLSID_VideoRenderer_004d4f70;
// src: SDK (CLSID_DSoundRender) [0x009c7cb8]
extern const CLSID CLSID_AudioRenderer_004d4f70;
// src: SDK (IID_IBaseFilter) [0x009c7d28]
extern const IID IID_Filter_004d4c50;

// DirectShow: makes a filter, adds it to a graph and returns it with a reference of its own.
// src: GUESS (confidence: low) [0x004d4c50]
HRESULT AddFilterByClsid_004d4f70(FilterGraph_004d4c50* pGraph, const GUID& kClsid, Filter_004d4c50** ppFilter,
                                  const wchar_t* wszName)
{
    if (!pGraph || !ppFilter)
        return E_POINTER;
    *ppFilter = 0;
    Filter_004d4c50* pFilter = 0;
    HRESULT hr = CoCreateInstance(kClsid, 0, CLSCTX_INPROC_SERVER, IID_Filter_004d4c50, (void**)&pFilter);
    if (FAILED(hr))
        goto done;
    hr = pGraph->AddFilter(pFilter, wszName);
    if (FAILED(hr))
        goto done;
    *ppFilter = pFilter;
    (*ppFilter)->AddRef();
done:
    if (pFilter)
        pFilter->Release();
    return hr;
}
// src: EXE [0x009c7d78]
extern const IID g_iidConfigA_009c7d78;
// src: EXE [0x009c7d68]
extern const IID g_iidConfigB_009c7d68;
// Configures source through its A and B interfaces and hands back B.
// src: GUESS (confidence: low)
long __cdecl ConfigureSource_004d4f70(ComObject_004d4ce0* source, unsigned int value,
                                             ComObject_004d4ce0** result)
{
    ComObject_004d4ce0* configA = 0;
    ComObject_004d4ce0* configB = 0;
    long hr = source->QueryInterface(g_iidConfigA_009c7d78, (void**)&configA);
    if (hr >= 0)
    {
        hr = configA->SetMode(2);
        if (hr >= 0)
        {
            hr = source->QueryInterface(g_iidConfigB_009c7d68, (void**)&configB);
            if (hr >= 0)
            {
                hr = configB->SetValue(value);
                if (hr >= 0)
                {
                    hr = configB->SetFlags(1);
                    if (hr >= 0)
                    {
                        *result = configB;
                        configB->AddRef();
                    }
                }
            }
        }
    }
    if (configA)
        configA->Release();
    ComObject_004d4ce0* releaseB = configB;
    configA = 0;
    if (releaseB)
        releaseB->Release();
    return hr;
}
// src: GUESS (confidence: low)
template <class T> __forceinline void SafeRelease_004d4f70(T*& pObject)
{
    if (pObject)
        pObject->Release();
    pObject = 0;
}
// src: GUESS (confidence: low) [0x004d4f00]
HRESULT RemoveUnconnected_004d4f00(FilterGraph_004d4c50* pGraph, Filter_004d4c50* pRenderer, BOOL* pbRemoved);
// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    char m_ac00[0xa4];  // src: GUESS (confidence: low)
    unsigned int m_uiWindow;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;
// src: GUESS (confidence: low)
class VideoWindow_004d5280
{
public:
    // src: GUESS (confidence: low) [0x004d4f70]
    HRESULT RenderStreams_004d4f70(Source_004d4f70* pSource, Source_004d4f70* pSound);

private:
    char m_ac00[0x10];  // src: GUESS (confidence: low)
    FilterGraph_004d4c50* m_pGraph;  // src: GUESS (confidence: low)
    char m_ac14[0x14];  // src: GUESS (confidence: low)
    ComObject_004d4ce0* m_pControl;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x004d4f70]
HRESULT VideoWindow_004d5280::RenderStreams_004d4f70(Source_004d4f70* pSource, Source_004d4f70* pSound)
{
    BOOL bRendered = FALSE;
    FilterGraph2_004d4f70* pGraph2 = 0;
    Filter_004d4c50* pVideo = 0;
    Filter_004d4c50* pAudio = 0;
    EnumPins_004d4f70* pPins = 0;
    EnumPins_004d4f70* pSoundPins = 0;
    HRESULT hr = m_pGraph->QueryInterface(IID_FilterGraph2_004d4f70, (void**)&pGraph2);
    if (SUCCEEDED(hr))
        hr = AddFilterByClsid_004d4f70(m_pGraph, CLSID_VideoRenderer_004d4f70, &pVideo, L"VMR-7");
    if (SUCCEEDED(hr))
    {
        const unsigned int uiWindow = g_pEngineOwner_0076c1c0->m_uiWindow;
        hr = ConfigureSource_004d4f70((ComObject_004d4ce0*)pVideo, uiWindow, &m_pControl);
    }
    if (SUCCEEDED(hr))
        hr = AddFilterByClsid_004d4f70(m_pGraph, CLSID_AudioRenderer_004d4f70, &pAudio, L"Audio Renderer");
    if (SUCCEEDED(hr))
        hr = pSource->EnumPins(&pPins);
    if (SUCCEEDED(hr))
    {
        Pin_004d4f70* pPin = 0;
        while (pPins->Next(1, &pPin, 0) == S_OK)
        {
            PinInfo_004d4f70 kInfo;
            pPin->QueryPinInfo(&kInfo);
            if (wcscmp(kInfo.m_awcName, L"Raw Audio 0") != 0 || pSound == 0)
            {
                if (SUCCEEDED(pGraph2->RenderEx(pPin, 1, 0)))
                    bRendered = TRUE;
            }
            pPin->Release();
        }
    }
    if (pSound != 0)
    {
        if (SUCCEEDED(hr))
            hr = pSound->EnumPins(&pSoundPins);
        if (SUCCEEDED(hr))
        {
            Pin_004d4f70* pPin = 0;
            while (pSoundPins->Next(1, &pPin, 0) == S_OK)
            {
                PinInfo_004d4f70 kInfo;
                pPin->QueryPinInfo(&kInfo);
                const HRESULT hrPin = pGraph2->RenderEx(pPin, 1, 0);
                pPin->Release();
                if (SUCCEEDED(hrPin))
                    bRendered = TRUE;
            }
        }
    }
    if (SUCCEEDED(hr))
    {
        BOOL bRemoved = FALSE;
        hr = RemoveUnconnected_004d4f00(m_pGraph, pVideo, &bRemoved);
        if (bRemoved)
            SafeRelease_004d4f70(m_pControl);
    }
    if (SUCCEEDED(hr))
    {
        BOOL bRemoved;
        hr = RemoveUnconnected_004d4f00(m_pGraph, pAudio, &bRemoved);
    }
    SafeRelease_004d4f70(pPins);
    SafeRelease_004d4f70(pSoundPins);
    SafeRelease_004d4f70(pVideo);
    SafeRelease_004d4f70(pAudio);
    SafeRelease_004d4f70(pGraph2);
    if (SUCCEEDED(hr) && !bRendered)
        hr = 0x80040218;  // VFW_E_CANNOT_RENDER
    return hr;
}
