typedef struct Iface_82E45708 Iface_82E45708;

typedef struct IfaceVtbl_82E45708 {
    int (*slot[64])();
} IfaceVtbl_82E45708;

struct Iface_82E45708 {
    IfaceVtbl_82E45708 *vt;
};

typedef struct PropVariant_82E45708 {
    unsigned short vt;
    unsigned short pad[3];
    void *ptr;
    int unkC;
} PropVariant_82E45708;

typedef struct Key_82E45708 {
    unsigned short id;
    unsigned short pad;
} Key_82E45708;

typedef struct Self_82E45708 {
    int unk0;
    Iface_82E45708 sub;
    int unk8[28];
    Iface_82E45708 *source;
} Self_82E45708;

extern char lbl_82153558[];
extern void fn_82E7F0F8(PropVariant_82E45708 *v);
extern void fn_82E72FB8(PropVariant_82E45708 *v);
extern int fn_82E452F8(Self_82E45708 *self, void *data, unsigned char *buf);

#define RELEASE(p) \
    if ((p) != 0) { \
        (p)->vt->slot[2](p); \
        (p) = 0; \
    }

int fn_82E45708(Self_82E45708 *self)
{
    struct {
        Iface_82E45708 *store;
        unsigned int count;
    } state = {0};

    Iface_82E45708 *item = 0;
    Iface_82E45708 *dest = 0;
    unsigned int i;
    int hr;
    Key_82E45708 key;
    PropVariant_82E45708 var;
    unsigned char buf[0x110];

    hr = self->source->vt->slot[0x84 / 4](self->source, &state.count);
    if (hr >= 0) {
        for (i = 0; i < state.count; i++) {
            fn_82E7F0F8(&var);
            RELEASE(item);
            RELEASE(state.store);
            hr = self->source->vt->slot[0x88 / 4](self->source, i, &key, &item);
            if (hr < 0) {
                goto fail;
            }
            if (self->sub.vt->slot[0xc / 4](&self->sub, 0, key.id, 0, &state.store) < 0) {
                hr = 0;
                goto next;
            }
            if (state.store->vt->slot[0x1c / 4](state.store, L"Fold6To2Channels3", &var) < 0) {
                goto skip;
            }
            if (var.vt != 0x1f) {
                hr = 0x8000ffff;
                goto fail;
            }
            if (var.ptr == 0) {
                hr = 0x80004003;
                goto fail;
            }
            if (fn_82E452F8(self, var.ptr, buf) < 0) {
                goto skip;
            }
            RELEASE(dest);
            hr = item->vt->slot[0x90 / 4](item, &dest);
            if (hr < 0) {
                goto fail;
            }
            hr = dest->vt->slot[0x68 / 4](dest, lbl_82153558, buf, 0x110);
            if (hr < 0) {
                goto fail;
            }
            hr = item->vt->slot[0x94 / 4](item, dest);
            if (hr < 0) {
                goto fail;
            }
            goto next;
        skip:
            hr = 0;
        next:
            fn_82E72FB8(&var);
        }
        goto done;
    fail:
        fn_82E72FB8(&var);
    }
done:
    RELEASE(item);
    RELEASE(dest);
    if (state.store != 0) {
        state.store->vt->slot[2](state.store);
    }
    return hr;
}
