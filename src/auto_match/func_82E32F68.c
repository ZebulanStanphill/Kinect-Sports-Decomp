extern long fn_82E323D0(void *self);
extern void *memset(void *, int, unsigned int);
extern float lbl_820069B4;

typedef struct State_82E32F68 {
    char pad0[0x28];
    int unk28;                /* 0x28 */
    char pad2c[0x75ac - 0x2c];
    int unk75ac;              /* 0x75ac */
    int unk75b0;              /* 0x75b0 */
    int pad75b4;
    int unk75b8;              /* 0x75b8 */
    int pad75bc;
    unsigned char unk75c0;    /* 0x75c0 */
    char pad75c1[0x75e4 - 0x75c1];
    float unk75e4;            /* 0x75e4 */
    char pad75e8[0xc];
    float unk75f4;            /* 0x75f4 */
    char pad75f8[0x1c];
    float unk7614;            /* 0x7614 */
    int pad7618;
    float unk761c;            /* 0x761c */
    float unk7620;            /* 0x7620 */
    char pad7624[0x776c - 0x7624];
    int unk776c;              /* 0x776c */
    char pad7770[0x77cc - 0x7770];
    int unk77cc;              /* 0x77cc */
    char pad77d0[0x108d0 - 0x77d0];
    unsigned short unk108d0;  /* 0x108d0 */
    char pad108d2[0x109c4 - 0x108d2];
    int unk109c4;             /* 0x109c4 */
    char pad109c8[0x10b60 - 0x109c8];
} State_82E32F68;

long fn_82E32F68(State_82E32F68 *self)
{
    long hr = fn_82E323D0(self);
    if (hr >= 0) {
        memset(self, 0, sizeof(State_82E32F68));
        self->unk75e4 = 1.0f;
        self->unk75f4 = 1.0f;
        self->unk7614 = lbl_820069B4;
        self->unk761c = 1.0f;
        self->unk7620 = 1.0f;
        self->unk28 = 0;
        self->unk75ac = 1;
        self->unk75b0 = 1;
        self->unk75b8 = 1;
        self->unk75c0 = 0xf;
        self->unk776c = 0x7fffffff;
        self->unk108d0 = 1;
        self->unk109c4 = 1;
        self->unk77cc = 0;
    }
    return hr;
}
