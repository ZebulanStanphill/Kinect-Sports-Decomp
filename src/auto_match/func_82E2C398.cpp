// Checks the major type of a media type and of the interface b gives for lbl_8214C5A0 (slot 0x84 is
// IMFMediaType::GetMajorType in the IMFAttributes layout) before calling fn_82E2ADE0; E_INVALIDARG otherwise.
// Written as C++ virtual calls: the C function-pointer form schedules one mtctr differently.
struct Guid_82E2C398 {
    unsigned int data[4];
};

class Unknown_82E2C398
{
  public:
    virtual long QueryInterface(const Guid_82E2C398 &iid, void **out) = 0;
    virtual unsigned long AddRef() = 0;
    virtual unsigned long Release() = 0;
};

class MediaType_82E2C398 : public Unknown_82E2C398
{
  public:
    virtual void attributes00() = 0;
    virtual void attributes01() = 0;
    virtual void attributes02() = 0;
    virtual void attributes03() = 0;
    virtual void attributes04() = 0;
    virtual void attributes05() = 0;
    virtual void attributes06() = 0;
    virtual void attributes07() = 0;
    virtual void attributes08() = 0;
    virtual void attributes09() = 0;
    virtual void attributes10() = 0;
    virtual void attributes11() = 0;
    virtual void attributes12() = 0;
    virtual void attributes13() = 0;
    virtual void attributes14() = 0;
    virtual void attributes15() = 0;
    virtual void attributes16() = 0;
    virtual void attributes17() = 0;
    virtual void attributes18() = 0;
    virtual void attributes19() = 0;
    virtual void attributes20() = 0;
    virtual void attributes21() = 0;
    virtual void attributes22() = 0;
    virtual void attributes23() = 0;
    virtual void attributes24() = 0;
    virtual void attributes25() = 0;
    virtual void attributes26() = 0;
    virtual void attributes27() = 0;
    virtual void attributes28() = 0;
    virtual void attributes29() = 0;
    virtual long GetMajorType(Guid_82E2C398 *majorType) = 0; // +0x84
};

extern "C" {
extern Guid_82E2C398 lbl_8214C5A0;
long fn_82E2ADE0(MediaType_82E2C398 *a, Unknown_82E2C398 *b, int c, int d, int e, int f);
}

extern "C" long fn_82E2C398(MediaType_82E2C398 *a, Unknown_82E2C398 *b, int c, int d, int e, int f)
{
    long hr;
    long result;
    MediaType_82E2C398 *other = 0;
    Guid_82E2C398 majorType;

    hr = a->GetMajorType(&majorType);
    if (hr >= 0) {
        hr = b->QueryInterface(lbl_8214C5A0, (void **)&other);
        if (hr >= 0) {
            hr = other->GetMajorType(&majorType);
        }
    }
    if (hr < 0) {
        result = 0x80070057;
    } else {
        result = fn_82E2ADE0(a, b, c, d, e, f);
    }
    if (other != 0) {
        other->Release();
    }
    return result;
}
