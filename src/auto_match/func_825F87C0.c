extern int fn_825F8620(int, int, int);
extern float lbl_8327F880[];

typedef struct Iface_825F87C0 {
    struct IfaceVt_825F87C0 {
        int pad[1];
        unsigned char (*f4)(struct Iface_825F87C0 *);
    } *vt;
} Iface_825F87C0;

typedef struct Ent_825F87C0 {
    int m0;
    int m4;
    Iface_825F87C0 *obj;
    unsigned int flag;
    float cur;
    float m14;
    float start;
    float target;
    float t;
    float dur;
    int m28;
} Ent_825F87C0;

typedef struct Obj_825F87C0 {
    char pad[0x230];
    int ids[6];
} Obj_825F87C0;

static void UpdateFade(Ent_825F87C0 *e)
{
    if (e->cur != e->target) {
        e->t += lbl_8327F880[5];
        e->cur = e->start + (e->target - e->start) * (e->t / e->dur);
        if (e->t >= e->dur) {
            e->cur = e->target;
        }
    }
}

int fn_825F87C0(int param_1, Obj_825F87C0 *self, int idx)
{
    Ent_825F87C0 *e;
    int i;
    int *p;

    i = 0;
    p = self->ids;
    do {
        if (*p == idx)
            break;
        i++;
        p++;
    } while (i < 6);
    e = (Ent_825F87C0 *)((char *)self + idx * 0x2c);
    if (e->obj == 0 || e->obj->vt->f4(e->obj) != 0) {
        return 0;
    }
    if (e->flag != 0) {
        fn_825F8620(param_1, (int)self, idx);
    }
    UpdateFade(e);
    return 1;
}
