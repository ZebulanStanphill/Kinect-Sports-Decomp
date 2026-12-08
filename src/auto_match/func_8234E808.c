typedef struct Fn_8234E808 Fn_8234E808;

typedef struct FnVt_8234E808 {
    void *slot0;
    void (*call)(Fn_8234E808 *self, int index, float value);
} FnVt_8234E808;

struct Fn_8234E808 {
    FnVt_8234E808 *vt;
};

typedef struct Entry_8234E808 {
    float value;
    int b;
    int c;
} Entry_8234E808;

typedef struct Obj_8234E808 {
    char pad0[0x10];
    Fn_8234E808 *fn;
    char pad14[0xc];
    Entry_8234E808 entries[4];
    char pad50[0x10];
    int *begin;
    int *end;
} Obj_8234E808;

__declspec(noreturn) void fn_82F63108(void);

void fn_8234E808(Obj_8234E808 *self)
{
    int *it = self->begin;
    int *end = self->end;
    int index = 0;

    for (; it != end; it++, index++) {
        Fn_8234E808 *fn = self->fn;
        if (fn == 0) {
            fn_82F63108();
        }
        fn->vt->call(fn, index, self->entries[*it].value);
    }
}
