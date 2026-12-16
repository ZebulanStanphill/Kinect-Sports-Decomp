typedef struct Elem_8241CC60 {
    char pad0[0x30];
    int flag; /* 0x30 */
} Elem_8241CC60;

typedef struct Vec_8241CC60 {
    Elem_8241CC60 **begin; /* 0x00 */
    Elem_8241CC60 **end;   /* 0x04 */
} Vec_8241CC60;

typedef struct Obj_8241CC60 {
    char pad0[0x88];
    Vec_8241CC60 elems; /* 0x88 */
    char pad90[0x270 - 0x90];
    int f270; /* 0x270 */
} Obj_8241CC60;

typedef struct Bits_8241CC60 {
    int f0;                /* 0x00 */
    int f4;                /* 0x04 */
    int mode;              /* 0x08 */
    unsigned int words[1]; /* 0x0c: a bitset of 10 bits */
} Bits_8241CC60;

extern void fn_82417D18(Obj_8241CC60 *self, int flag, int arg2, int arg3);
extern int fn_82417F58(Obj_8241CC60 *self);
extern void fn_8241A8A0(Obj_8241CC60 *self, int value);
extern __declspec(noreturn) void fn_82F622E0(const char *message);

static __forceinline int Vec_Size(Vec_8241CC60 *v)
{
    return v->end - v->begin;
}

static __forceinline int Bits_Test(Bits_8241CC60 *bits, unsigned int pos)
{
    if (pos >= 10)
        fn_82F622E0("invalid bitset<N> position");
    return (bits->words[pos >> 5] & (1u << (pos & 31))) != 0;
}

void fn_8241CC60(Obj_8241CC60 *self, Bits_8241CC60 *bits)
{
    unsigned int i;

    for (i = 0; i < Vec_Size(&self->elems); i++) {
        if (Bits_Test(bits, i))
            self->elems.begin[i]->flag = 1;
    }
    if (bits->mode == 2) {
        fn_8241A8A0(self, fn_82417F58(self));
        self->f270 = 1;
    }
    fn_82417D18(self, bits->mode == 1, 0, 1);
}
