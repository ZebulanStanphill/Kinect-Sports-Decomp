typedef struct Unknown_82E41AB8 Unknown_82E41AB8;

typedef struct UnknownVtbl_82E41AB8 {
    void *QueryInterface;
    void *AddRef;
    unsigned int (*Release)(Unknown_82E41AB8 *self);
} UnknownVtbl_82E41AB8;

struct Unknown_82E41AB8 {
    UnknownVtbl_82E41AB8 *vt;
};

typedef struct Owner_82E41AB8 {
    unsigned char pad0[0x4b4];
    unsigned char source[0xe0];
    unsigned int enabled;
} Owner_82E41AB8;

extern int fn_82E58BE8(void *source, Unknown_82E41AB8 **out);

int fn_82E41AB8(Owner_82E41AB8 *self, unsigned int *flags, Unknown_82E41AB8 **out)
{
    int hr;

    if (flags == 0 || out == 0) {
        return (int)0x80070057;
    }
    *out = 0;
    hr = 0;
    *flags = 0;
    if (self->enabled != 0) {
        if (fn_82E58BE8(self->source, out) == 0) {
            hr = (int)0x8000ffff;
            if (*out != 0) {
                (*out)->vt->Release(*out);
                *out = 0;
            }
        } else {
            if (self->enabled != 0) {
                *flags |= 1;
            }
            return hr;
        }
    }
    return hr;
}
