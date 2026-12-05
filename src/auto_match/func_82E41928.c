typedef struct IUnk_82E41928 IUnk_82E41928;

typedef struct Vtbl_82E41928 {
    int (*QueryInterface)(IUnk_82E41928 *self, void *iid, IUnk_82E41928 **out);
    unsigned long (*AddRef)(IUnk_82E41928 *self);
    unsigned long (*Release)(IUnk_82E41928 *self);
    void *slot3;
    int (*Get)(IUnk_82E41928 *self, void *id, int flags, IUnk_82E41928 **out);
} Vtbl_82E41928;

struct IUnk_82E41928 {
    Vtbl_82E41928 *vt;
};

typedef struct Obj_82E41928 {
    char pad[0x50];
    unsigned int value;
    char pad54[4];
    char format[16];
    char metadata[16];
} Obj_82E41928;

extern char lbl_820ED018[];
extern char lbl_82154C58[];
extern char lbl_82154C18[];
extern char lbl_82154AA8[];

extern int fn_82E59440(void *src, void *a, void *b, IUnk_82E41928 **out);
extern int fn_82E62630(IUnk_82E41928 *p, void *out);
extern int fn_82E62730(IUnk_82E41928 *p, void *out);
extern int fn_82E626B0(IUnk_82E41928 *p, unsigned int *out);
extern int fn_82E626F0(IUnk_82E41928 *p, unsigned int *out);

int fn_82E41928(Obj_82E41928 *self, void *src)
{
    IUnk_82E41928 *p0;
    IUnk_82E41928 *p1;
    IUnk_82E41928 *p2;
    unsigned int first;
    unsigned int second;
    int status;

    if (src == 0) {
        return 0x80070057;
    }

    p0 = 0;
    p1 = 0;
    p2 = 0;
    status = fn_82E59440(src, lbl_820ED018, lbl_82154C58, &p0);
    if (status < 0)
        goto cleanup;
    status = p0->vt->QueryInterface(p0, lbl_82154C18, &p1);
    if (status < 0)
        goto cleanup;
    status = p1->vt->Get(p1, lbl_82154AA8, 0, &p2);
    if (status < 0)
        goto cleanup;
    first = 0;
    status = fn_82E626B0(p2, &first);
    if (status < 0)
        goto cleanup;
    second = 0;
    status = fn_82E626F0(p2, &second);
    if (status < 0)
        goto cleanup;

    if (first != second) {
        status = 0xC00D3A9A;
        goto cleanup;
    }
    if (!second) {
        status = 0xC00D3A9A;
        goto cleanup;
    }
    self->value = second;
    status = fn_82E62630(p2, self->format);
    if (status < 0)
        goto cleanup;
    status = fn_82E62730(p2, self->metadata);

cleanup:
    if (p0 != 0) {
        p0->vt->Release(p0);
        p0 = 0;
    }
    if (p1 != 0) {
        p1->vt->Release(p1);
        p1 = 0;
    }
    if (p2 != 0) {
        p2->vt->Release(p2);
    }
    return status;
}
