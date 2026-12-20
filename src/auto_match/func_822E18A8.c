extern void fn_822315A0(void *);
extern void fn_822D01E8(void *, int, int, int, void *, int);
extern void *fn_82365BD8(void *, void *);
extern void fn_82520158(const char *, void *, int);
extern char lbl_821ADD98[];

typedef struct {
    int pad;
    void *rc;
} Str_822E18A8;

typedef struct Obj_822E18A8 {
    void *vt;
    int pad[0xc];
    int f34;
    int pad2[8];
    int f58;
    int f5c;
    int f60;
    int f64;
    int f68;
    int f6c;
    int f70;
    int f74;
    int f78;
} Obj_822E18A8;

Obj_822E18A8 *fn_822E18A8(Obj_822E18A8 *p, int a, int b, Str_822E18A8 *s, int c)
{
    char tmp[16];

    fn_822D01E8(p, a, b, 2, fn_82365BD8(tmp, s), c);
    p->vt = lbl_821ADD98;
    p->f34 = -1;
    {
        int *fields = &p->f58;

        fields[0] = 0;
        fields[1] = 0;
        fields[2] = 0;
    }
    fn_82520158("VolleyballSweetSpotHitEffect", &p->f64, 0);
    fn_82520158("VolleyballSweetSpotBuildupEffect", &p->f68, 0);
    fn_82520158("VolleyballSweetSpotEffect", &p->f6c, 0);
    fn_82520158("VolleyballSweetSpotEffect2", &p->f70, 0);
    p->f74 = 0;
    p->f78 = 0;
    if (s->rc != 0) {
        fn_822315A0(s->rc);
    }
    return p;
}
