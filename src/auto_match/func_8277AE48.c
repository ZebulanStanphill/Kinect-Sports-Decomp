typedef struct { float x, y; } Pt2_8277AE48;
typedef struct { float x, y, z; } Pt3_8277AE48;

typedef struct {
    char pad[0x14];
    Pt2_8277AE48 **map;
} SrcCont_8277AE48;

typedef struct {
    SrcCont_8277AE48 *cont;
    unsigned int count;
    unsigned int offset;
} Src_8277AE48;

typedef struct {
    unsigned int count;
    int pad[2];
    Pt3_8277AE48 **map;
    unsigned char flag;
} Path_8277AE48;

typedef struct {
    char pad[0x18];
    Path_8277AE48 path;
} Obj_8277AE48;

extern double sqrt(double);
extern void fn_82779C60(Path_8277AE48 *path, Pt3_8277AE48 *pt);
extern void fn_82779CD8(Path_8277AE48 *path, int flag);
extern void fn_8277A9E0(Obj_8277AE48 *o, int a3, unsigned char a4);
extern float lbl_8201545C;

void fn_8277AE48(Obj_8277AE48 *o, Src_8277AE48 *src, int a3, unsigned char a4)
{
    Path_8277AE48 *path;
    unsigned int i;
    Pt3_8277AE48 p;

    o->path.count = 0;
    o->path.flag = 0;
    path = &o->path;
    i = 0;
    if (src->count != 0) {
        p.z = 0.0f;
        do {
            unsigned int idx = src->offset + i;
            Pt2_8277AE48 *e = &src->cont->map[idx >> 8][idx & 0xff];
            unsigned int n = path->count;
            p.x = e->x;
            p.y = e->y;
            if (n > 1) {
                Pt3_8277AE48 *a = &path->map[(n - 1) >> 6][(n - 1) & 0x3f];
                Pt3_8277AE48 *b = &path->map[(n - 2) >> 6][(n - 2) & 0x3f];
                float dx = a->x - b->x;
                float dy = a->y - b->y;
                float d = (float)sqrt(dy * dy + dx * dx);
                unsigned char far;
                b->z = d;
                far = d > lbl_8201545C;
                if (!far && path->count != 0) {
                    path->count--;
                }
            }
            fn_82779C60(path, &p);
            i++;
        } while (i < src->count);
    }
    fn_82779CD8(path, a4 == 0);
    fn_8277A9E0(o, a3, a4);
}
