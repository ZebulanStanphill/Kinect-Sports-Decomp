#include <string.h>

typedef struct Interface Interface;

typedef struct Guid {
    unsigned int words[4];
} Guid;

typedef struct InterfaceVtable {
    long (*queryInterface)(Interface *self, const Guid *id, Interface **result);
    unsigned long (*addRef)(Interface *self);
    unsigned long (*release)(Interface *self);
    void *reserved[30];
    long (*getCount)(Interface *self, unsigned int *count);
    long (*getStream)(Interface *self, unsigned int index, unsigned short *number, Interface **result);
    void *slot8c;
    long (*getStreamType)(Interface *self, Interface **result);
} InterfaceVtable;

struct Interface {
    InterfaceVtable *vt;
};

typedef struct TypeVtable {
    long (*queryInterface)(Interface *self, const Guid *id, Interface **result);
    unsigned long (*addRef)(Interface *self);
    unsigned long (*release)(Interface *self);
    void *reserved[30];
    long (*getType)(Interface *self, Guid *type);
} TypeVtable;

extern const Guid lbl_8202E618;
extern const Guid lbl_821537B8;
extern const Guid lbl_821531D8;

extern long fn_82E77CC0(void *self, unsigned short number, Interface *type);

#define RELEASE(p) \
    if ((p) != 0) { \
        (p)->vt->release(p); \
        (p) = 0; \
    }

long fn_82E78410(void *self, Interface *config)
{
    Interface *type;
    Interface *stream;
    Interface *audio;
    unsigned int count;
    unsigned int i;
    long hr;
    if (config == 0) {
        return 0x80004003;
    }
    stream = 0;
    type = 0;
    audio = 0;
    count = 0;
    hr = config->vt->getCount(config, &count);
    if (hr < 0)
        goto done;

    for (i = 0; i < count; ++i) {
        unsigned short number;
        Guid kind;
        number = 0;
        kind = lbl_8202E618;
        RELEASE(stream);
        RELEASE(type);
        RELEASE(audio);
        hr = config->vt->getStream(config, i, &number, &stream);
        if (hr < 0)
            goto done;
        hr = stream->vt->getStreamType(stream, &type);
        if (hr < 0)
            goto done;
        if (type == 0) {
            hr = 0xC00D36BB;
            goto done;
        }
        hr = ((TypeVtable *)type->vt)->getType(type, &kind);
        if (hr < 0)
            goto done;
        if (memcmp(&lbl_821537B8, &kind, sizeof(kind)) == 0) {
            hr = type->vt->queryInterface(type, &lbl_821531D8, &audio);
            if (hr < 0)
                goto done;
            hr = fn_82E77CC0(self, number, audio);
            if (hr < 0)
                goto done;
        }
    }

done:
    RELEASE(stream);
    RELEASE(type);
    if (audio != 0)
        audio->vt->release(audio);
    return hr;
}
