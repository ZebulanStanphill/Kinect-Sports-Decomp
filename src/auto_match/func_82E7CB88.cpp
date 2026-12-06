// Scans the streams of a profile for their major types and records audio, video and other presence as
// UINT32 attributes (IMFAttributes layout: SetUINT32 +0x54).
#include <string.h>

struct Guid_82E7CB88 {
    unsigned int data[4];
};

class Unknown_82E7CB88
{
  public:
    virtual long QueryInterface(const Guid_82E7CB88 &iid, void **out) = 0;
    virtual unsigned long AddRef() = 0;
    virtual unsigned long Release() = 0;
};

class Collection_82E7CB88 : public Unknown_82E7CB88
{
  public:
    virtual long GetCount(const Guid_82E7CB88 &kind, unsigned int *count) = 0;                        // +0x0c
    virtual long GetItem(const Guid_82E7CB88 &kind, unsigned int index, Unknown_82E7CB88 **item) = 0; // +0x10
};

class Attributes_82E7CB88 : public Unknown_82E7CB88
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
    virtual long SetUINT32(const Guid_82E7CB88 &key, unsigned int value) = 0; // +0x54
};

struct Profile_82E7CB88 {
    void *vtable;
    Collection_82E7CB88 *streams; /* 0x04 */
};

extern "C" {
extern const Guid_82E7CB88 lbl_8202E618;
extern const Guid_82E7CB88 lbl_820ED058;
extern const Guid_82E7CB88 lbl_820F8EB8;
extern const Guid_82E7CB88 lbl_82154B18;
extern const Guid_82E7CB88 lbl_8214C240;
extern const Guid_82E7CB88 lbl_8214C250;
extern const Guid_82E7CB88 lbl_8214C260;
long fn_82E5C778(Unknown_82E7CB88 *stream, Guid_82E7CB88 *majorType);
}

extern "C" long fn_82E7CB88(Profile_82E7CB88 *self, Attributes_82E7CB88 *attributes)
{
    long hr;
    unsigned int count = 0;
    unsigned int i;
    Unknown_82E7CB88 *stream = 0;
    Guid_82E7CB88 majorType = lbl_8202E618;
    int hasAudio = 0;
    int hasVideo = 0;
    int hasOther = 0;

    if (attributes == 0) {
        hr = 0x80004003;
    } else if (self->streams == 0) {
        hr = 0x8000FFFF;
    } else {
        hr = self->streams->GetCount(lbl_82154B18, &count);
        if (hr >= 0) {
            for (i = 0; count > i; i++) {
                if (stream != 0) {
                    stream->Release();
                    stream = 0;
                }
                hr = self->streams->GetItem(lbl_82154B18, i, &stream);
                if (hr < 0) {
                    goto done;
                }
                hr = fn_82E5C778(stream, &majorType);
                if (hr < 0) {
                    goto done;
                }
                if (memcmp(&lbl_820ED058, &majorType, sizeof(Guid_82E7CB88)) == 0) {
                    hasAudio = 1;
                } else if (memcmp(&lbl_820F8EB8, &majorType, sizeof(Guid_82E7CB88)) == 0) {
                    hasVideo = 1;
                } else {
                    hasOther = 1;
                }
            }
            hr = attributes->SetUINT32(lbl_8214C240, hasAudio != 0);
            if (hr >= 0) {
                hr = attributes->SetUINT32(lbl_8214C250, hasVideo != 0);
                if (hr >= 0) {
                    hr = attributes->SetUINT32(lbl_8214C260, hasOther);
                }
            }
        }
    done:
        if (stream != 0) {
            stream->Release();
        }
    }
    return hr;
}
