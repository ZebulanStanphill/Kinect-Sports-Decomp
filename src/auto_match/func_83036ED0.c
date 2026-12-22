typedef struct Ent_83036ED0 {
    int pad;
    void *f4;
    unsigned int key;
    int pad2;
} Ent_83036ED0;

typedef struct Self_83036ED0 {
    Ent_83036ED0 *arr;
    int pad[2];
    unsigned char count;
    unsigned char stride;
} Self_83036ED0;

typedef struct Tmp_83036ED0 {
    int a[4];
    short s;
    int i;
    int pad[4];
} Tmp_83036ED0;

typedef struct Mid_83036ED0 {
    char pad[0x28];
    unsigned short lo;
    unsigned short hi;
} Mid_83036ED0;

extern int fn_82FEF8A0(int);
extern Mid_83036ED0 *fn_82FEFD50(int);
extern void fn_83027798(Mid_83036ED0 *);
extern void fn_83037250(Mid_83036ED0 *, unsigned int, char *);
extern void fn_830372D0(Tmp_83036ED0 *, void *);
extern void fn_8303EA88(void *, Tmp_83036ED0 *);

void fn_83036ED0(Self_83036ED0 *self, int b, unsigned int mask)
{
    unsigned int x = *(unsigned int *)(*(int *)(b + 4) + 0x14);
    int h;
    Mid_83036ED0 *p;
    int mode;
    Tmp_83036ED0 tmp;
    char buf[0x320];
    unsigned int key;
    unsigned char i;

    if (x != 0) {
        h = *(int *)(*(int *)(x + 0xfc) + 8);
    } else {
        h = 0;
    }
    p = fn_82FEFD50(h);
    mode = fn_82FEF8A0(h);
    tmp.a[0] = 0;
    tmp.s = 0;
    tmp.i = 0;
    fn_830372D0(&tmp, (void *)(b + 0x10));
    if (mode != 3) {
        fn_83037250(p, 0, buf);
    }
    key = (p->hi << 16) | p->lo;
    for (i = 0; i < self->count; i++) {
        if ((mask & (1 << i)) != 0) {
            unsigned int j;
            if (mode == 3) {
                fn_83037250(p, i, buf);
            }
            for (j = 0; j < self->stride; j++) {
                Ent_83036ED0 *e = &self->arr[self->stride * i + j];
                if (e->key == key) {
                    if (e->f4 != 0) {
                        fn_8303EA88(e->f4, &tmp);
                    }
                    break;
                }
            }
        }
    }
    fn_83027798(p);
}
