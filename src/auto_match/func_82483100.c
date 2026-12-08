typedef struct Vec2_82483100 {
    float x;
    float y;
} Vec2_82483100;

typedef struct Inner_82483100 {
    char pad[0x530];
    int f530;
} Inner_82483100;

typedef struct Item_82483100 {
    char pad[0x24];
    Inner_82483100 *p;
    char pad2[0x30 - 0x28];
} Item_82483100;

typedef struct ItemVec_82483100 {
    Item_82483100 *begin;
    Item_82483100 *end;
} ItemVec_82483100;

typedef struct Mgr_82483100 {
    char pad[0x5c];
    ItemVec_82483100 *items;
} Mgr_82483100;

typedef struct Elem_82483100 {
    int state;
    char pad[0x420 - 4];
} Elem_82483100;

typedef struct Data_82483100 {
    char pad[0x838];
    Elem_82483100 elems[4];
} Data_82483100;

typedef struct Self_82483100 {
    char pad[0x48];
    Data_82483100 *data;
    char pad2[0xec - 0x4c];
    void *target;
} Self_82483100;

extern Mgr_82483100 *fn_82270B70(void);
extern int fn_82270220(Vec2_82483100 *a, Vec2_82483100 *b, int n);
extern void fn_8227E638(void *target, int i, Vec2_82483100 *pos, Vec2_82483100 *size);
extern void fn_8227E790(void *target, int i, Vec2_82483100 *pts);
extern void fn_8247FF88(Self_82483100 *self);

void fn_82483100(Self_82483100 *self)
{
    if (self->target == 0) {
        Mgr_82483100 *mgr = fn_82270B70();
        Item_82483100 *it;
        for (it = mgr->items->begin; it != mgr->items->end; it++) {
            if (it->p->f530 == 0) {
                return;
            }
        }
        fn_8247FF88(self);
    } else {
        int n = 0;
        int i;
        for (i = 0; i < 4; i++) {
            if (self->data->elems[i].state != 4) {
                Vec2_82483100 a;
                Vec2_82483100 b;
                Vec2_82483100 size;
                if (fn_82270220(&a, &b, n) != 0) {
                    Vec2_82483100 pts[4];
                    size.x = b.x - a.x;
                    size.y = b.y - a.y;
                    fn_8227E638(self->target, i, &a, &size);
                    pts[0] = a;
                    pts[1] = a;
                    pts[1].x = a.x + size.x;
                    pts[2] = pts[1];
                    pts[2].y = pts[1].y + size.y;
                    pts[3] = a;
                    pts[3].y = a.y + size.y;
                    fn_8227E790(self->target, i, pts);
                }
                n++;
            }
        }
    }
}
