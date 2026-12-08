typedef struct Unknown_82E3E1D0 Unknown_82E3E1D0;
typedef struct Node_82E3E1D0 Node_82E3E1D0;
typedef struct Stream_82E3E1D0 Stream_82E3E1D0;

typedef struct UnknownVtbl_82E3E1D0 {
    void *queryInterface;                             /* 0x00 */
    void *addRef;                                     /* 0x04 */
    unsigned long (*release)(Unknown_82E3E1D0 *self); /* 0x08 */
} UnknownVtbl_82E3E1D0;

struct Unknown_82E3E1D0 {
    UnknownVtbl_82E3E1D0 *vt;
};

typedef struct NodeVtbl_82E3E1D0 {
    void *f00[3];
    long (*getOwner)(Node_82E3E1D0 *self, Unknown_82E3E1D0 **owner); /* 0x0c */
    void *f10[4];
    Node_82E3E1D0 *(*getParent)(Node_82E3E1D0 *self); /* 0x20 */
} NodeVtbl_82E3E1D0;

struct Node_82E3E1D0 {
    NodeVtbl_82E3E1D0 *vt;
};

typedef struct StreamVtbl_82E3E1D0 {
    void *f00[2];
    unsigned long (*release)(Stream_82E3E1D0 *self); /* 0x08 */
    void *f0c[3];
    long (*getPosition)(Stream_82E3E1D0 *self, unsigned __int64 *position); /* 0x18 */
    long (*setPosition)(Stream_82E3E1D0 *self, unsigned __int64 position);  /* 0x1c */
    void *f20;
    long (*read)(Stream_82E3E1D0 *self, void *buffer, unsigned long size, unsigned long *read); /* 0x24 */
} StreamVtbl_82E3E1D0;

struct Stream_82E3E1D0 {
    StreamVtbl_82E3E1D0 *vt;
};

typedef struct Self_82E3E1D0 {
    unsigned char pad00[0x1ac];
    unsigned char list[1]; /* 0x1ac */
} Self_82E3E1D0;

extern int fn_82E3BDF8(void *list, void *position);
extern int fn_82E3C690(void *list, void *position, void *key, Node_82E3E1D0 **node);
extern long fn_82E6EEC0(Node_82E3E1D0 *node, Stream_82E3E1D0 **stream, unsigned __int64 *base);

long fn_82E3E1D0(Self_82E3E1D0 *self, Unknown_82E3E1D0 *target, void *buffer, unsigned __int64 offset,
                 unsigned long size)
{
    Stream_82E3E1D0 *stream;
    Unknown_82E3E1D0 *owner;
    Node_82E3E1D0 *node;
    unsigned long read;
    unsigned __int64 position[1];
    unsigned __int64 base;
    unsigned __int64 saved;
    unsigned char key[32];
    Node_82E3E1D0 *match;
    long hr;

    if (target == 0 || buffer == 0) {
        return 0x80004003;
    }
    owner = 0;
    stream = 0;
    node = 0;
    match = 0;
    if (!fn_82E3BDF8(self->list, position)) {
        hr = 0xc00d4656;
        goto done;
    }
    if (fn_82E3C690(self->list, position, key, &node)) {
        do {
            match = node;
            hr = match->vt->getOwner(match, &owner);
            if (hr < 0) {
                goto done;
            }
            if (owner == target) {
                break;
            }
            match = match->vt->getParent(match);
            if (match != 0) {
                if (owner != 0) {
                    owner->vt->release(owner);
                    owner = 0;
                }
                hr = match->vt->getOwner(match, &owner);
                if (hr < 0) {
                    goto done;
                }
                if (owner == target) {
                    break;
                }
            }
            if (owner != 0) {
                owner->vt->release(owner);
                owner = 0;
            }
        } while (fn_82E3C690(self->list, position, key, &node));
    }
    if (owner != target) {
        hr = 0xc00d4656;
        goto done;
    }
    if (match == 0) {
        hr = 0xc00d36bb;
        goto done;
    }
    base = 0;
    hr = fn_82E6EEC0(match, &stream, &base);
    if (hr < 0) {
        goto done;
    }
    if (stream == 0) {
        hr = 0xc00d36bb;
        goto done;
    }
    saved = 0;
    hr = stream->vt->getPosition(stream, &saved);
    if (hr < 0) {
        goto done;
    }
    hr = stream->vt->setPosition(stream, base + offset);
    if (hr < 0) {
        goto done;
    }
    read = 0;
    hr = stream->vt->read(stream, buffer, size, &read);
    stream->vt->setPosition(stream, saved);
    if (hr >= 0 && read != size) {
        hr = 0xc00d36bb;
    }
done:
    if (owner != 0) {
        owner->vt->release(owner);
        owner = 0;
    }
    if (stream != 0) {
        stream->vt->release(stream);
    }
    return hr;
}
