// Scaleform-style code: two intrusive reference-counted object handles and a
// reference-counted string, all released by inline destructors at the end of
// the block (in reverse order of construction).

extern "C" {
long _InterlockedExchangeAdd(long volatile *value, long add);
void fn_8267BE38(void *block); // frees a block of Scaleform's heap
}

struct Object_826A7C10 {
    int first; /* 0x0 */
    int pad4;
    int refs; /* 0x8 */
    int padC;
    int value; /* 0x10 */
};

extern "C" void fn_826944C8(Object_826A7C10 *object);

struct Ref_826A7C10 {
    Object_826A7C10 *object;

    ~Ref_826A7C10()
    {
        Object_826A7C10 *released = object;
        if (--released->refs == 0)
            fn_826944C8(released);
    }
};

struct StringData_826A7C10 {
    unsigned int size;
    long refs;
};

struct String_826A7C10 {
    unsigned int tagged;

    ~String_826A7C10()
    {
        StringData_826A7C10 *data = (StringData_826A7C10 *)(tagged & ~3u);
        if (_InterlockedExchangeAdd(&data->refs, -1) - 1 == 0)
            fn_8267BE38(data);
    }
};

struct Env_826A7C10 {
    char pad0[0x78];
    char *base; /* 0x78 */
};

struct Owner_826A7C10 {
    int pad0;
    char *text; /* 0x04 */
    char pad8[0x10];
    Env_826A7C10 *env; /* 0x18 */
    int mode;          /* 0x1c */
};

extern "C" {
void fn_826959C8(char *text);
int fn_826957D0(Owner_826A7C10 *self, int index);
Ref_826A7C10 fn_82696D38(int value, Env_826A7C10 *env, int length, int flags);
void fn_8268B330(String_826A7C10 *s);
extern float lbl_82007184[];
void fn_826A6F88(int first, int value, String_826A7C10 *s, const float *color);
Ref_826A7C10 fn_8269A190(char *where, String_826A7C10 *s);
void fn_82681838(char *text, Ref_826A7C10 *ref);
}

extern "C" void fn_826A7C10(Owner_826A7C10 *self)
{
    char *text = self->text;
    fn_826959C8(text);
    *text = 0;
    if (self->mode == 1) {
        Env_826A7C10 *env = self->env;
        int value = fn_826957D0(self, 0);
        Ref_826A7C10 object = fn_82696D38(value, env, -1, 0);
        String_826A7C10 name;
        fn_8268B330(&name);
        fn_826A6F88(object.object->first, object.object->value, &name, lbl_82007184);
        Ref_826A7C10 result = fn_8269A190(self->env->base + 0x254, &name);
        fn_82681838(self->text, &result);
    }
}
