typedef struct Unknown_82E6ECE0 Unknown_82E6ECE0;

typedef struct UnknownVtbl_82E6ECE0 {
    long (*QueryInterface)(Unknown_82E6ECE0 *self, const void *iid, void **out);
    unsigned long (*AddRef)(Unknown_82E6ECE0 *self);
    unsigned long (*Release)(Unknown_82E6ECE0 *self);
} UnknownVtbl_82E6ECE0;

struct Unknown_82E6ECE0 {
    UnknownVtbl_82E6ECE0 *vt;
};

extern void *fn_82E50BE8(unsigned int size, int a, int b, int c, int d);
extern Unknown_82E6ECE0 *fn_82E6EC58(void *memory, void *source, void *context, long *hr);

long fn_82E6ECE0(void *source, void *context, Unknown_82E6ECE0 **out)
{
    long hr;
    void *memory;
    Unknown_82E6ECE0 *object;

    if (source == 0 || out == 0) {
        return 0x80004003;
    }
    *out = 0;
    hr = 0;
    memory = fn_82E50BE8(0x40, 0, 0, 0, 0);
    if (memory != 0) {
        object = fn_82E6EC58(memory, source, context, &hr);
    } else {
        object = 0;
    }
    *out = object;
    if (object == 0) {
        return 0x8007000E;
    }
    if (hr < 0) {
        object->vt->Release(object);
        *out = 0;
    }
    return hr;
}
