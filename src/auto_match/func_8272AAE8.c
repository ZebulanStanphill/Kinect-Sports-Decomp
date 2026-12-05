typedef struct Triple_8272AAE8 {
    int a;
    int b;
    int c;
} Triple_8272AAE8;

typedef struct Owner_8272AAE8 {
    char pad[0x18];
    Triple_8272AAE8 *triple;
} Owner_8272AAE8;

extern void *fn_8267B890(int heap, int size, int flags);
extern int lbl_831E7E64;

static Triple_8272AAE8 *Triple_ctor_8272AAE8(Triple_8272AAE8 *t)
{
    t->a = 0;
    t->b = 0;
    t->c = 0;
    return t;
}

Triple_8272AAE8 *fn_8272AAE8(Owner_8272AAE8 *self)
{
    if (self->triple == 0) {
        void *mem = fn_8267B890(lbl_831E7E64, 0xc, 0);
        self->triple = mem ? Triple_ctor_8272AAE8((Triple_8272AAE8 *)mem) : 0;
    }
    return self->triple;
}
