typedef struct Iface_82577000 Iface_82577000;

typedef struct IfaceVtbl_82577000 {
    void *slot00;
    void *slot04;
    void *slot08;
    void *slot0C;
    void *slot10;
    unsigned char (*Check)(Iface_82577000 *self, int idx);
    void *slot18;
    void (*Update)(Iface_82577000 *self, float dt, int idx);
    void (*PostUpdate)(Iface_82577000 *self, float dt, int idx);
} IfaceVtbl_82577000;

struct Iface_82577000 {
    IfaceVtbl_82577000 *vt;
};

typedef struct Node_82577000 {
    Iface_82577000 *obj;
    struct Node_82577000 *next;
} Node_82577000;

typedef struct Obj_82577000 {
    int *table;            /* 0x00 */
    int pad04[8];          /* 0x04 */
    Node_82577000 *list;   /* 0x24 */
    int pad28[10];         /* 0x28 */
    float value;           /* 0x50 */
    int pad54[16];         /* 0x54 */
    Iface_82577000 *iface; /* 0x94 */
} Obj_82577000;

extern int fn_825443D8(int idx);
extern void fn_825473C0(int idx, char *buf, int v);
extern void fn_82577208(Obj_82577000 *o, float v);
extern unsigned char fn_825774D0(Obj_82577000 *o, int idx);
extern void fn_8263E9F0(int a, int b, char *buf, int d, int e, int f, int g, int h, int i, int j, float k,
                        int l, int m);
extern int lbl_8320A898;

void fn_82577000(Obj_82577000 *o, float dt, int idx)
{
    float k;
    Node_82577000 *n;
    char buf[16];

    k = 0.0f;
    if ((o->iface != 0 && o->iface->vt->Check(o->iface, idx) != 0) || o->table[idx + 0x2e9] != 0 ||
        fn_825774D0(o, idx) != 0) {
        int ret;
        fn_825473C0(idx, buf, fn_825443D8(idx));
        ret = fn_825443D8(idx);
        fn_8263E9F0(lbl_8320A898, 0, buf, 0, 0, ret, 0, 0, 0, 0, k, 0, 0);
    }
    if (o->value > k) {
        fn_82577208(o, o->value);
    }
    for (n = o->list; n != 0; n = n->next) {
        if (n->obj != 0) {
            n->obj->vt->Update(n->obj, dt, idx);
        }
    }
    if (o->iface != 0) {
        o->iface->vt->PostUpdate(o->iface, dt, idx);
    }
}
