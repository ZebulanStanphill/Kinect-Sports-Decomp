typedef struct A_83023E60 A_83023E60;
typedef struct B_83023E60 B_83023E60;
typedef struct C_83023E60 C_83023E60;
typedef struct P_83023E60 P_83023E60;

typedef struct {
    void *s0;
    void *s4;
    void *s8;
    void *sc;
    void (*Release)(A_83023E60 *, void *);
} AVt_83023E60;
struct A_83023E60 { AVt_83023E60 *vt; };

typedef struct {
    void *s0;
    void (*Release)(B_83023E60 *, void *);
    int (*Start)(B_83023E60 *);
    int (*Query)(B_83023E60 *, void *);
    void *s10;
    int (*Init)(B_83023E60 *, void *, void *, A_83023E60 *, void *);
} BVt_83023E60;
struct B_83023E60 { BVt_83023E60 *vt; };

typedef struct {
    void (*Destroy)(C_83023E60 *, int);
} CVt_83023E60;
struct C_83023E60 {
    CVt_83023E60 *vt;
    int sub;
    int pad[2];
};

typedef struct {
    void *s0;
    void *s4;
    A_83023E60 *(*Create)(P_83023E60 *, void *);
} PVt_83023E60;
struct P_83023E60 { PVt_83023E60 *vt; };

typedef struct {
    int id;
    A_83023E60 *a;
    B_83023E60 *b;
    C_83023E60 *c;
    unsigned char flag : 1;
} Entry_83023E60;

typedef struct {
    char pad0[0x1c];
    Entry_83023E60 e[4];
    unsigned char flag6c : 1;
    char pad6d[0x17];
    unsigned int mask84;
} Self_83023E60;

typedef struct {
    int id;
    P_83023E60 *p;
    int pad;
    unsigned char flag;
} Info_83023E60;

typedef struct {
    int rate;
    unsigned int flags;
} Fmt_83023E60;

typedef struct {
    unsigned char b[8];
} Buf_83023E60;

extern char lbl_831BC7FC[];
extern char lbl_832645B0[];
extern void *lbl_831BC770;

extern void fn_83025208(void *, unsigned int, Info_83023E60 *);
extern int fn_830137C8(void *, int, B_83023E60 **);
extern int fn_83025300(void *, A_83023E60 *, unsigned int);
extern void fn_830252F0(void *, A_83023E60 *);
extern void fn_82FEC150(void);
extern void fn_82FEC160(void);
extern void *fn_82FA5060(void *, int);
extern void fn_82FA5190(void *, void *);
extern C_83023E60 *fn_8303B290(void *, Self_83023E60 *);
extern unsigned char fn_83025248(void *);

int fn_83023E60(Self_83023E60 *self)
{
    int r = 1;
    unsigned int i;

    for (i = 0; i < 4; i++) {
        Entry_83023E60 *e = &self->e[i];
        Info_83023E60 info;
        Fmt_83023E60 fmt;
        Buf_83023E60 buf;

        fn_83025208(lbl_832645B0, i, &info);
        if (e->b != 0) {
            e->b->vt->Release(e->b, lbl_831BC7FC);
            {
                C_83023E60 *c = e->c;
                if (c != 0) {
                    void *heap = lbl_831BC770;
                    c->vt->Destroy(c, 0);
                    fn_82FA5190(heap, c);
                    e->c = 0;
                }
            }
            e->b = 0;
        }
        e->id = -1;
        if (e->a != 0) {
            fn_830252F0(lbl_832645B0, e->a);
            fn_82FEC150();
            e->a->vt->Release(e->a, lbl_831BC7FC);
            e->a = 0;
            fn_82FEC160();
        }
        if (info.id != -1) {
            r = fn_830137C8(lbl_831BC7FC, info.id, &e->b);
            if (r != 1)
                return r;
            e->a = info.p->vt->Create(info.p, lbl_831BC7FC);
            if (e->a == 0) {
                r = 2;
            } else {
                r = fn_83025300(lbl_832645B0, e->a, i);
                if (r == 1) {
                    unsigned int mask = self->mask84;
                    unsigned int m = mask;
                    unsigned int n = 0;
                    void *mem;
                    C_83023E60 *c;
                    while (m != 0) {
                        n++;
                        m &= m - 1;
                    }
                    fmt.rate = 48000;
                    fmt.flags = ((n << 5) & 0xe0) | (mask << 14) | 0x2003;
                    e->id = info.id;
                    mem = fn_82FA5060(lbl_831BC770, 0x10);
                    c = mem ? fn_8303B290(mem, self) : 0;
                    r = 2;
                    e->c = c;
                    if (c != 0) {
                        e->flag = info.flag;
                        r = e->b->vt->Query(e->b, &buf);
                        if (buf.b[5] != 0) {
                            r = 2;
                        } else if (r == 1) {
                            r = e->b->vt->Init(e->b, lbl_831BC7FC,
                                               e->c ? (void *)&e->c->sub : 0,
                                               e->a, &fmt);
                            if (r == 1) {
                                r = e->b->vt->Start(e->b);
                                if (r == 1)
                                    continue;
                            }
                        }
                    }
                }
            }
            if (e->b != 0) {
                e->b->vt->Release(e->b, lbl_831BC7FC);
                e->b = 0;
            }
            {
                C_83023E60 *c = e->c;
                if (c != 0) {
                    void *heap = lbl_831BC770;
                    c->vt->Destroy(c, 0);
                    fn_82FA5190(heap, c);
                    e->c = 0;
                }
            }
            e->id = -1;
            if (e->a != 0) {
                fn_830252F0(lbl_832645B0, e->a);
                fn_82FEC150();
                e->a->vt->Release(e->a, lbl_831BC7FC);
                e->a = 0;
                fn_82FEC160();
            }
        }
    }
    self->flag6c = fn_83025248(lbl_832645B0);
    return r;
}
