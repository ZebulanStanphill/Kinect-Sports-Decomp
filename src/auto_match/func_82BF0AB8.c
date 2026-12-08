typedef struct Item_82BF0AB8 Item_82BF0AB8;

typedef struct Vtbl_82BF0AB8 {
    void (*f0)(Item_82BF0AB8 *);
    void (*f4)(Item_82BF0AB8 *);
    void (*f8)(Item_82BF0AB8 *);
    void (*fC)(Item_82BF0AB8 *);
} Vtbl_82BF0AB8;

struct Item_82BF0AB8 {
    Vtbl_82BF0AB8 *vt;
    unsigned int a;
    unsigned int b;
    unsigned int result;
};

typedef struct Obj_82BF0AB8 {
    unsigned int f0;
    unsigned int result;
    unsigned int f8;
    unsigned int fC;
    int state;
    unsigned int f14;
    unsigned int f18;
    unsigned char list[8];
    int count;
    unsigned char pad28[0x18];
    unsigned char busy;
} Obj_82BF0AB8;

extern void fn_82BE5340(void *list);
extern void fn_82BE5350(void *list);
extern Item_82BF0AB8 *fn_82BE5378(void *list);
extern void fn_82BEF188(Obj_82BF0AB8 *o);
extern void fn_82BEF228(Obj_82BF0AB8 *o);
extern void fn_82BEF2D0(Obj_82BF0AB8 *o);
extern void fn_82BEF3A8(Obj_82BF0AB8 *o);
extern void fn_82BEFD98(Obj_82BF0AB8 *o);
extern void fn_82BEFF08(Obj_82BF0AB8 *o);
extern void fn_82BEF458(Obj_82BF0AB8 *o);
extern void fn_82BF08E0(Obj_82BF0AB8 *o, int a);

int fn_82BF0AB8(Obj_82BF0AB8 *o)
{
    void *list;
    Item_82BF0AB8 *it;

    if (o->busy != 0) {
        return 0x198;
    }
    o->result = 0;
    switch (o->state) {
    case 1:
        fn_82BEF188(o);
        break;
    case 2:
        break;
    case 0x10:
        fn_82BEFD98(o);
        break;
    case 0x11:
        fn_82BEF228(o);
        break;
    case 0x12:
        fn_82BEFF08(o);
        break;
    case 0x13:
        fn_82BEF2D0(o);
        break;
    case 0x14:
        fn_82BEF3A8(o);
        break;
    default:
        break;
    }
    if (o->state == 2 || o->state > 0x11) {
        fn_82BF08E0(o, 0);
        fn_82BEF458(o);
    }
    list = o->list;
    fn_82BE5340(list);
    while (o->count != 0) {
        it = fn_82BE5378(list);
        it->result = 0;
        it->vt->fC(it);
        if (it->result == 0 && o->result != 0) {
            it->result = o->result;
            fn_82BE5350(list);
        } else {
            fn_82BE5350(list);
        }
    }
    return 0;
}
