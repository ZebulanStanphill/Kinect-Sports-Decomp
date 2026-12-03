// Scaleform-style code: two intrusive reference-counted object handles and a
// reference-counted string, all released by inline destructors at the end of
// the block (in reverse order of construction).

extern "C" {
long _InterlockedExchangeAdd(long volatile *value, long add);
void fn_8267BE38(void *block); // frees a block of Scaleform's heap
}

struct Object_826A7FA0 {
    int first; /* 0x0 */
    int pad4;
    int refs; /* 0x8 */
};

extern "C" void fn_826944C8(Object_826A7FA0 *object);

struct Ref_826A7FA0 {
    Object_826A7FA0 *object;

    ~Ref_826A7FA0()
    {
        Object_826A7FA0 *released = object;
        if (--released->refs == 0)
            fn_826944C8(released);
    }
};

struct StringData_826A7FA0 {
    unsigned int size;
    long refs;
};

struct String_826A7FA0 {
    unsigned int tagged;

    ~String_826A7FA0()
    {
        StringData_826A7FA0 *data = (StringData_826A7FA0 *)(tagged & ~3u);
        if (_InterlockedExchangeAdd(&data->refs, -1) - 1 == 0)
            fn_8267BE38(data);
    }
};

struct Env_826A7FA0 {
    char pad0[0x78];
    char *base; /* 0x78 */
};

struct Owner_826A7FA0 {
    int pad0;
    char *text; /* 0x04 */
    char pad8[0x10];
    Env_826A7FA0 *env; /* 0x18 */
    int mode;          /* 0x1c */
};

extern "C" {
void fn_826959C8(char *text);
int fn_826957D0(Owner_826A7FA0 *self, int index);
Ref_826A7FA0 fn_82696D38(int value, Env_826A7FA0 *env, int length, int flags);
void fn_8268B330(String_826A7FA0 *s);
int fn_82693A98(Ref_826A7FA0 *ref);
void fn_8268C070(int first, int value, String_826A7FA0 *s);
Ref_826A7FA0 fn_8269A190(char *where, String_826A7FA0 *s);
void fn_82681838(char *text, Ref_826A7FA0 *ref);
}

extern "C" void fn_826A7FA0(Owner_826A7FA0 *self)
{
    char *text = self->text;
    fn_826959C8(text);
    *text = 0;
    if (self->mode == 1) {
        Env_826A7FA0 *env = self->env;
        int value = fn_826957D0(self, 0);
        Ref_826A7FA0 object = fn_82696D38(value, env, -1, 0);
        String_826A7FA0 name;
        fn_8268B330(&name);
        int first = object.object->first;
        fn_8268C070(first, fn_82693A98(&object), &name);
        Ref_826A7FA0 result = fn_8269A190(self->env->base + 0x254, &name);
        fn_82681838(self->text, &result);
    }
}
