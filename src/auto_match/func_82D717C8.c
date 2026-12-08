struct Vis_82D717C8;
typedef struct VisVT_82D717C8 {
    void *f0, *f4, *f8;
    void (*fc)(struct Vis_82D717C8 *, const char *, unsigned int, int);
    void *f10;
    void (*f14)(struct Vis_82D717C8 *, int, const char *, void *, int, int);
} VisVT_82D717C8;
typedef struct Vis_82D717C8 { VisVT_82D717C8 *vt; } Vis_82D717C8;
typedef struct Obj_82D717C8 { unsigned int size; unsigned char **chunks; int count; int flags; } Obj_82D717C8;
extern int fn_82CFF8D0(void *p, int n);

void fn_82D717C8(Obj_82D717C8 *o, Vis_82D717C8 *v)
{
    int i;
    unsigned char *p, *end;
    if ((o->flags & (int)0x80000000) == 0) {
        int h = fn_82CFF8D0(o->chunks, o->flags << 2);
        v->vt->f14(v, 3, "Sectors", o->chunks, o->count << 2, h);
    }
    i = 0;
    if (o->count > 0) {
        do {
            p = o->chunks[i];
            i++;
            if (i == o->count)
                end = p + o->size;
            else
                end = p + 0x200;
            for (; p < end; p += p[3]) {
                switch (*p) {
                case 2: case 4: case 6: case 10: case 12: case 14:
                    v->vt->fc(v, "ContactMgr", *(unsigned int *)(p + 8), 0);
                }
            }
        } while (i < o->count);
    }
}
