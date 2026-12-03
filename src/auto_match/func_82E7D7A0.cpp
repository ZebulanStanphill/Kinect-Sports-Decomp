class Unknown_82E7D7A0
{
  public:
    virtual long QueryInterface(const void *iid, void **out) = 0;
    virtual unsigned long AddRef() = 0;
    virtual unsigned long Release() = 0;
};

class Attributes_82E7D7A0 : public Unknown_82E7D7A0
{
  public:
    virtual void Slot03() = 0;
    virtual void Slot04() = 0;
    virtual void Slot05() = 0;
    virtual void Slot06() = 0;
    virtual void Slot07() = 0;
    virtual void Slot08() = 0;
    virtual void Slot09() = 0;
    virtual void Slot10() = 0;
    virtual void Slot11() = 0;
    virtual void Slot12() = 0;
    virtual void Slot13() = 0;
    virtual void Slot14() = 0;
    virtual void Slot15() = 0;
    virtual void Slot16() = 0;
    virtual void Slot17() = 0;
    virtual void Slot18() = 0;
    virtual void Slot19() = 0;
    virtual void Slot20() = 0;
    virtual long SetUINT32(const void *key, unsigned int value) = 0; // 0x54
};

extern "C" char lbl_8214C1D0[];
extern "C" char lbl_8214C1E0[];
extern "C" char lbl_8214C1F0[];
extern "C" char lbl_8214C200[];
extern "C" char lbl_8214C210[];

struct Reader_82E7D7A0;

extern "C" long fn_82E7CF08(Reader_82E7D7A0 *reader, unsigned short streamNumber, Unknown_82E7D7A0 **out);
extern "C" long fn_82E5A100(Unknown_82E7D7A0 *o, unsigned short *out);
extern "C" long fn_82E59F28(Unknown_82E7D7A0 *o, unsigned int *out);
extern "C" long fn_82E59F50(Unknown_82E7D7A0 *o, unsigned int *out);
extern "C" long fn_82E46BE8(Unknown_82E7D7A0 *o, unsigned int *out);
extern "C" long fn_82E59FA0(Unknown_82E7D7A0 *o, unsigned int *out);

extern "C" long fn_82E7D7A0(Reader_82E7D7A0 *reader, unsigned short streamNumber,
                            Attributes_82E7D7A0 *attributes)
{
    long hr = 0;
    Unknown_82E7D7A0 *stream = 0;
    unsigned short v0 = 0;
    unsigned int v1 = 0;
    unsigned int v2 = 0;
    unsigned int v3 = 0;
    unsigned int v4 = 0;

    if (attributes == 0) {
        hr = (long)0x80004003;
        goto done;
    }
    if (fn_82E7CF08(reader, streamNumber, &stream) >= 0) {
        hr = fn_82E5A100(stream, &v0);
        if (hr >= 0) {
            hr = fn_82E59F28(stream, &v1);
            if (hr >= 0) {
                hr = fn_82E59F50(stream, &v2);
                if (hr >= 0) {
                    hr = fn_82E46BE8(stream, &v3);
                    if (hr >= 0) {
                        hr = fn_82E59FA0(stream, &v4);
                        if (hr >= 0) {
                            hr = attributes->SetUINT32(lbl_8214C1D0, v0);
                            if (hr >= 0) {
                                hr = attributes->SetUINT32(lbl_8214C1E0, v1);
                                if (hr >= 0) {
                                    hr = attributes->SetUINT32(lbl_8214C1F0, v2);
                                    if (hr >= 0) {
                                        hr = attributes->SetUINT32(lbl_8214C200, v3);
                                        if (hr >= 0)
                                            hr = attributes->SetUINT32(lbl_8214C210, v4);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if (stream != 0)
        stream->Release();
done:
    return hr;
}
