extern void *memset(void *, int, unsigned int);

typedef struct Entry_8301B9F0 {
    int id;      /* 0x0 */
    float value; /* 0x4 */
} Entry_8301B9F0;

typedef struct Pair_8301B9F0 {
    int first;  /* 0x0 */
    int second; /* 0x4 */
} Pair_8301B9F0;

typedef struct Obj_8301B9F0 {
    int owner;                  /* 0x0 */
    short kind;                 /* 0x4 */
    short pad_6;                /* 0x6 */
    int unk_8;                  /* 0x8 */
    Pair_8301B9F0 pair;         /* 0xc */
    unsigned char pad_14[0x28]; /* 0x14 */
    unsigned char flag_3c;      /* 0x3c */
    unsigned char flag_3d;      /* 0x3d */
    unsigned char flag_3e;      /* 0x3e */
    unsigned char flag_3f;      /* 0x3f */
    unsigned char a[0x90];      /* 0x40 */
    unsigned char b[0x90];      /* 0xd0 */
    unsigned char pad_160[0x10]; /* 0x160 */
    Entry_8301B9F0 entries[4];  /* 0x170 */
} Obj_8301B9F0;

int fn_8301B9F0(Obj_8301B9F0 *self, int owner, short kind)
{
    int i;

    self->unk_8 = 0;
    {
        Pair_8301B9F0 *pair = &self->pair;
        pair->second = 0;
        pair->first = 0;
    }
    memset(self->a, 0, sizeof(self->a));
    memset(self->b, 0, sizeof(self->b));
    self->owner = owner;
    self->kind = kind;
    self->flag_3c = 0;
    self->flag_3d = 1;
    self->flag_3e = 1;
    self->flag_3f = 0;
    for (i = 0; i < 4; i++) {
        self->entries[i].id = 0;
        self->entries[i].value = 0.0f;
    }
    return 1;
}
