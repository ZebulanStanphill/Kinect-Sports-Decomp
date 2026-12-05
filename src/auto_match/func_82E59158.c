typedef struct Unknown_82E59158 Unknown_82E59158;
typedef struct Stream_82E59158 Stream_82E59158;

typedef struct UnknownVtbl_82E59158 {
    long (*QueryInterface)(Unknown_82E59158 *, const void *, void **);
    unsigned long (*AddRef)(Unknown_82E59158 *);
    unsigned long (*Release)(Unknown_82E59158 *);
} UnknownVtbl_82E59158;

struct Unknown_82E59158 {
    UnknownVtbl_82E59158 *vtable;
};

extern void *fn_82E50BE8(unsigned int, int, int, int, int);
extern Unknown_82E59158 *fn_82E58F80(void *, Stream_82E59158 *, unsigned int, long *);

long fn_82E59158(Stream_82E59158 *stream, unsigned int offset, Unknown_82E59158 **out)
{
    long result;
    void *memory;
    Unknown_82E59158 *object;

    if (out == 0) {
        return 0x80070057;
    }
    *out = 0;
    result = 0;
    memory = fn_82E50BE8(0x18, 0, 0, 0, 0);
    if (memory != 0) {
        object = fn_82E58F80(memory, stream, offset, &result);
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
