typedef struct Object_828D8EF8 Object_828D8EF8;

typedef struct ObjectVtbl_828D8EF8 {
    void (*destroy)(Object_828D8EF8 *object, int flags); /* 0x00 */
    void *slot04;                                        /* 0x04 */
    void *slot08;                                        /* 0x08 */
    Object_828D8EF8 *(*create)(Object_828D8EF8 *object); /* 0x0c */
} ObjectVtbl_828D8EF8;

struct Object_828D8EF8 {
    ObjectVtbl_828D8EF8 *vtable; /* 0x00 */
};

typedef struct Request_828D8EF8 {
    char pad00[0x14];
    void *session; /* 0x14 */
} Request_828D8EF8;

extern unsigned char fn_828B0528(void *session);
extern void fn_828B1468(Request_828D8EF8 *request, int state);
extern unsigned int fn_828B0488(Request_828D8EF8 *request);
extern Object_828D8EF8 *fn_8289EEE0(void *session);
extern void fn_828A31C0(void *session, Object_828D8EF8 *source, unsigned int id);
extern int fn_82A4AAA8(Object_828D8EF8 *object);
extern void fn_828AECC0(Object_828D8EF8 *object, int mode);

void fn_828D8EF8(Request_828D8EF8 *request)
{
    Request_828D8EF8 *self = request;
    unsigned int id;
    Object_828D8EF8 *source;
    Object_828D8EF8 *object;

    if (fn_828B0528(self->session) == 0) {
        fn_828B1468(self, 7);
        return;
    }
    id = fn_828B0488(self);
    if (id == 0) {
        fn_828B1468(self, 7);
        return;
    }
    source = fn_8289EEE0(self->session);
    fn_828A31C0(self->session, source, id);
    object = source->vtable->create(source);
    if (fn_82A4AAA8(object) != 2) {
        fn_828AECC0(object, 2);
    }
    if (object != 0) {
        object->vtable->destroy(object, 1);
    }
    fn_828B1468(self, 2);
}
