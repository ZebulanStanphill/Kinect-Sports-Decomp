typedef struct Obj_822888F0 {
    char pad0[0x44];
    int kind; /* 0x44 */
    char pad48[4];
    void *a; /* 0x4c */
    char pad50[4];
    void *b; /* 0x54 */
    char pad58[0xc];
    void *c; /* 0x64 */
    char pad68[4];
    int hasC; /* 0x6c */
} Obj_822888F0;

typedef struct Owner_822888F0 {
    char pad0[0x69c];
    Obj_822888F0 *obj; /* 0x69c */
} Owner_822888F0;

typedef struct Shared_822888F0 {
    void *ptr;
    void *count;
} Shared_822888F0;

extern void fn_822315A0(void *count);
extern void fn_82266D28(Shared_822888F0 *out, void *v);
extern void fn_82279C58(Shared_822888F0 *out, void *v);

Shared_822888F0 *fn_822888F0(Shared_822888F0 *result, Owner_822888F0 *owner)
{
    Obj_822888F0 *o = owner->obj;
    void *v;

    if (o->hasC != 0) {
        v = o->c;
    } else {
        void **pp;
        if (o->kind == 1 || o->kind == 0) {
            pp = &o->a;
        } else {
            pp = &o->b;
        }
        v = *pp;
    }
    if (v == 0) {
        result->ptr = 0;
        result->count = 0;
        fn_82266D28(result, 0);
    } else {
        Shared_822888F0 tmp;
        void *old;

        fn_82279C58(&tmp, v);
        result->ptr = 0;
        {
            void **countSlot = &result->count;

            *countSlot = 0;
        }
        if (result != &tmp) {
            void *count = tmp.count;
            void *ptr = tmp.ptr;
            old = result->count;
            result->count = count;
            result->ptr = ptr;
        } else {
            old = tmp.count;
        }
        if (old != 0) {
            fn_822315A0(old);
        }
    }
    return result;
}
