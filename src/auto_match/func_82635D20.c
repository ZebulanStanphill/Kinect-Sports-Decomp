typedef struct { unsigned int pad : 29; unsigned int flag : 1; unsigned int rest : 2; } Flags_82635D20;
typedef struct { char pad[0x4db4]; Flags_82635D20 f; } Dev_82635D20;
typedef struct {
    Dev_82635D20 *dev;
    char pad04[0x50 - 0x04];
    char b[0x10c - 0x50];
    char x[0x130 - 0x10c];
    char a[0x26d0 - 0x130];
} Elem_82635D20;
typedef struct { int index; int pad[3]; Elem_82635D20 e[1]; } S_82635D20;

extern void fn_82637238(void *a, unsigned int *v, void *b);

void fn_82635D20(S_82635D20 *p, unsigned int b, unsigned int c, unsigned int d)
{
    Elem_82635D20 *e = &p->e[p->index];
    unsigned int v;

    if ((unsigned char)e->dev->f.flag) {
        v = ((((((b & 0xf) << 4 | (c & 0xf)) << 9) | (d & 0x100) | (d << 17)) << 2) | (d & 0x200)) << 5;
        fn_82637238(e->x, &v, e->b);
    } else {
        v = (((c & 0xf) << 4 | (b & 0xf)) << 8) | (d & 0xff);
        fn_82637238(e->a, &v, e->b);
    }
}
