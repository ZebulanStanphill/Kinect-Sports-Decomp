extern "C" void *fn_82E50BE8(unsigned int size, int a, int b, int c, int d);
extern "C" const char lbl_821550BC[];

struct MediaBuffer_82E658C0 {
    virtual long __stdcall QueryInterface(const void *iid, void **object) = 0;
    virtual unsigned long __stdcall AddRef() = 0;
    virtual unsigned long __stdcall Release() = 0;
    virtual long __stdcall Lock(unsigned char **buffer, unsigned long *maxLength, unsigned long *length) = 0;
    virtual long __stdcall Unlock() = 0;
    virtual long __stdcall GetCurrentLength(unsigned long *length) = 0;
};

struct __declspec(novtable) Interface_82E658C0 {
    virtual long __stdcall QueryInterface(const void *iid, void **object) = 0;
    virtual unsigned long __stdcall AddRef() = 0;
    virtual unsigned long __stdcall Release() = 0;
    virtual void Method3() = 0;
    virtual void Method4() = 0;
    virtual void Method5() = 0;
    virtual void Method6() = 0;
    virtual void Method7() = 0;
    virtual void Method8() = 0;
};

struct Base_82E658C0 {
    Base_82E658C0()
    {
    }

    virtual void BaseMethod0();
    virtual void BaseMethod1();
    virtual void BaseMethod2();
    virtual void BaseMethod3();
    virtual void BaseMethod4();
};

class BufferView_82E658C0 : public Interface_82E658C0, public Base_82E658C0
{
  public:
    BufferView_82E658C0(MediaBuffer_82E658C0 *buffer, unsigned int offset, long *result);

    static void *operator new(unsigned int size)
    {
        return fn_82E50BE8(size, 0, 0, 0, 0);
    }

    long __stdcall QueryInterface(const void *iid, void **object);
    unsigned long __stdcall AddRef();
    unsigned long __stdcall Release();
    void Method3();
    void Method4();
    void Method5();
    void Method6();
    void Method7();
    void Method8();

    unsigned int m_refCount;        /* 0x08 */
    MediaBuffer_82E658C0 *m_buffer; /* 0x0C */
    unsigned int m_offset;          /* 0x10 */
    unsigned long m_length;         /* 0x14 */
    unsigned long m_currentLength;  /* 0x18 */
};

extern "C" long fn_82E65B08(MediaBuffer_82E658C0 *buffer, unsigned int offset, void **object)
{
    long hr = 0;
    BufferView_82E658C0 *view;

    if (object == 0) {
        hr = 0x80070057; /* E_INVALIDARG */
    } else {
        view = new BufferView_82E658C0(buffer, offset, &hr);
        if (view == 0) {
            hr = 0x8007000E; /* E_OUTOFMEMORY */
        } else {
            if (hr >= 0) {
                hr = view->QueryInterface(lbl_821550BC, object);
            }
            view->Release();
        }
    }
    return hr;
}
