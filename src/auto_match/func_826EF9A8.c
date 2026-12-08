typedef unsigned int U32;

extern unsigned int lbl_8200D940;

typedef struct Obj_826EF9A8 {
    void *vtable;
    U32 value;
    unsigned char flag;
    const char *name;
    U32 nameLen;
} Obj_826EF9A8;

static __forceinline U32 StrLen_826EF9A8(const char *s)
{
    const char *e = s;
    while (*e++ != 0)
        ;
    return (U32)(e - s - 1);
}

void fn_826EF9A8(Obj_826EF9A8 *self, U32 value, const char *name)
{
    self->value = value;
    self->flag = 0;
    self->vtable = &lbl_8200D940;
    self->name = name;
    self->nameLen = name ? StrLen_826EF9A8(name) : 0;
}
