typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct Entry_8254BC10 {
    int a;
    int b;
} Entry_8254BC10;

typedef struct Entries_8254BC10 {
    Entry_8254BC10 *begin; /* 0x0 */
    Entry_8254BC10 *end;   /* 0x4 */
    Entry_8254BC10 *last;  /* 0x8 */
} Entries_8254BC10;

static __forceinline unsigned int Size_8254BC10(const Entries_8254BC10 *entries)
{
    return entries->end - entries->begin;
}

typedef struct Board_8254BC10 {
    char pad0[0x18];
    Entries_8254BC10 entries; /* 0x18 */
    char pad24[0xc4 - 0x24];
    int *cells;                   /* 0xc4 */
    void *layout;                 /* 0xc8 */
} Board_8254BC10;

extern void fn_8254BAB8(Board_8254BC10 *board, void *layout, int mode, float scale, int arg4, int arg5,
                        __vector4 origin, __vector4 extent);

void fn_8254BC10(Board_8254BC10 *self, int mode, float scale, __vector4 origin, __vector4 extent)
{
    unsigned int i;
    int j;

    for (i = 0; i < Size_8254BC10(&self->entries); i++) {
        for (j = 0; j < 6; j++) {
            self->cells[i * 14 + j + 2] = 0;
            self->cells[i * 14 + j + 8] = 0;
        }
    }
    fn_8254BAB8(self, self->layout, mode, scale, 1, 1, origin, extent);
    fn_8254BAB8(self, self->layout, mode, scale, 1, 0, origin, extent);
}
