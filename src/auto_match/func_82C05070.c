struct Obj_82C05070;

typedef struct VT_82C05070 {
    int pad[0x6c / 4];
    void (*f6c)(struct Obj_82C05070 *, char *, int, int, int, int, int);
} VT_82C05070;

typedef struct Obj_82C05070 {
    VT_82C05070 *vt;
} Obj_82C05070;

static void Narrow_82C05070(char *dst, const unsigned short *src)
{
    unsigned int i;
    for (i = 0; *src != 0 && i < 0x103; i++) {
        dst[i] = (char)*src;
        src++;
    }
    dst[i] = 0;
}

void fn_82C05070(Obj_82C05070 *self, unsigned short *src, int a0, int a1, int a2, int a3, int a4)
{
    char buf[264];
    Narrow_82C05070(buf, src);
    self->vt->f6c(self, buf, a0, a1, a2, a3, a4);
}
