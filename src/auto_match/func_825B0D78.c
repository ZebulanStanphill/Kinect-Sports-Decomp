typedef struct MapEntry_825B0D78 {
    char *key;
    char *value;
} MapEntry_825B0D78;

typedef struct Map_825B0D78 {
    MapEntry_825B0D78 *entries;
    int count;
} Map_825B0D78;

typedef struct CtxItem_825B0D78 {
    char pad0[0x1c];
    Map_825B0D78 *map;
} CtxItem_825B0D78;

typedef struct Ctx_825B0D78 {
    char pad0[0x128];
    CtxItem_825B0D78 *items;
} Ctx_825B0D78;

typedef struct Info_825B0D78 {
    int pad0;
    char *name;
} Info_825B0D78;

typedef struct Elem_825B0D78 {
    char pad0[0x80];
    Info_825B0D78 *info;
    char pad84[0x54];
    float frameExtension;
    float offsetU;
    float offsetV;
    float rotateUV;
    char pade8[8];
} Elem_825B0D78;

typedef struct HdrItem_825B0D78 {
    char pad0[0xc];
    char *name;
    char pad10[0x10];
} HdrItem_825B0D78;

typedef struct Hdr_825B0D78 {
    char pad0[0x14];
    HdrItem_825B0D78 *items;
} Hdr_825B0D78;

typedef struct Color_825B0D78 {
    int pad0;
    int r;
    int g;
    int b;
    int a;
} Color_825B0D78;

typedef struct Obj_825B0D78 {
    Hdr_825B0D78 *header;
    int pad4;
    Elem_825B0D78 *elems;
    Color_825B0D78 *colors;
    char pad10[0x18];
    struct Obj_825B0D78 **children;
    int childCount;
} Obj_825B0D78;

extern void fn_82837AA8(void);
extern void fn_827FA3F8(void);
extern unsigned int fn_8284F488(Obj_825B0D78 *obj);
extern unsigned int fn_8284F498(Obj_825B0D78 *obj);
extern unsigned int fn_8284D890(Ctx_825B0D78 *ctx, char *name, const char *key, unsigned int *out);
extern int fn_827EFAE8(void *p, unsigned short id);
extern void fn_8284F560(Obj_825B0D78 *obj, unsigned int i, int a, int b, int c, int d, int e, int f);
extern float lbl_821CC160;
extern char lbl_821C81EC[];

void fn_825B0D78(Ctx_825B0D78 *ctx, void *p2, Obj_825B0D78 *obj, Map_825B0D78 *map)
{
    unsigned int out;
    unsigned int n;
    unsigned int i;
    int k;

    out = 0;
    fn_82837AA8();
    fn_827FA3F8();

    n = fn_8284F488(obj);
    i = 0;
    if (n != 0) {
        float ref = lbl_821CC160;
        do {
            char *name;
            int u, v, f, r;

            name = obj->elems[i].info->name;
            if (map != 0) {
                int cnt = map->count;
                int j = 0;
                if (0 < cnt) {
                    do {
                        const unsigned char *a = (const unsigned char *)map->entries[j].key;
                        const unsigned char *b = (const unsigned char *)name;
                        int d;
                        do {
                            int c = *a;
                            d = c - *b;
                            if (c == 0)
                                break;
                            a++;
                            b++;
                        } while (d == 0);
                        if (d == 0)
                            name = map->entries[j].value;
                        j++;
                    } while (j < cnt);
                }
            }
            u = 0;
            if (fn_8284D890(ctx, name, "offsetU", &out) != 0 &&
                obj->elems[i].offsetU == ref) {
                u = fn_827EFAE8(p2, (unsigned short)out);
            }
            v = 0;
            if (fn_8284D890(ctx, name, "offsetV", &out) != 0 &&
                obj->elems[i].offsetV == ref) {
                v = fn_827EFAE8(p2, (unsigned short)out);
            }
            f = 0;
            if (fn_8284D890(ctx, name, "frameExtension", &out) != 0 &&
                obj->elems[i].frameExtension == ref) {
                f = fn_827EFAE8(p2, (unsigned short)out);
            }
            r = 0;
            if (fn_8284D890(ctx, name, "rotateUV", &out) != 0 &&
                obj->elems[i].rotateUV == ref) {
                r = fn_827EFAE8(p2, (unsigned short)out);
            }
            fn_8284F560(obj, i, u, v, f, 0, 0, r);
            i++;
        } while (i < n);
    }

    n = fn_8284F498(obj);
    for (i = 0; i < n; i++) {
        char *name;
        int cr, cg, cb, ca;

        name = obj->header->items[i].name;
        cr = 0;
        if (fn_8284D890(ctx, name, "red", &out) != 0)
            cr = fn_827EFAE8(p2, (unsigned short)out);
        cg = 0;
        if (fn_8284D890(ctx, name, "green", &out) != 0)
            cg = fn_827EFAE8(p2, (unsigned short)out);
        cb = 0;
        if (fn_8284D890(ctx, name, "blue", &out) != 0)
            cb = fn_827EFAE8(p2, (unsigned short)out);
        ca = 0;
        if (fn_8284D890(ctx, name, lbl_821C81EC, &out) != 0)
            ca = fn_827EFAE8(p2, (unsigned short)out);
        obj->colors[i].r = cr;
        obj->colors[i].g = cg;
        obj->colors[i].b = cb;
        obj->colors[i].a = ca;
    }

    for (k = 0; k < obj->childCount; k++) {
        if (obj->children[k] != 0)
            fn_825B0D78(ctx, p2, obj->children[k], ctx->items[k].map);
    }
}
