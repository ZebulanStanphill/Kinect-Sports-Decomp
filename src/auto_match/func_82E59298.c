typedef struct Unknown_82E59298 Unknown_82E59298;

typedef struct UnknownVtbl_82E59298 {
    long (*QueryInterface)(Unknown_82E59298 *, const void *, void **);
    unsigned long (*AddRef)(Unknown_82E59298 *);
    unsigned long (*Release)(Unknown_82E59298 *);
} UnknownVtbl_82E59298;

struct Unknown_82E59298 {
    UnknownVtbl_82E59298 *vtable;
};

extern void *fn_82E50BE8(unsigned int, int, int, int, int);
extern Unknown_82E59298 *fn_82E59050(void *, void *, long *);

long fn_82E59298(void *arg, Unknown_82E59298 **out)
{
    long result;
    void *memory;
    Unknown_82E59298 *object;

    if (out == 0) {
        return 0x80070057;
    }
    *out = 0;
    result = 0;
    memory = fn_82E50BE8(0x14, 0, 0, 0, 0);
    if (memory != 0) {
        object = fn_82E59050(memory, arg, &result);
    } else {
        object = 0;
    }
    *out = object;
    if (object == 0) {
        return 0x8007000e;
    }
    if (result < 0) {
        object->vtable->Release(object);
        *out = 0;
    }
    return result;
}
