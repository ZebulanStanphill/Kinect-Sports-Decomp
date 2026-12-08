typedef struct Node_830109F8 Node_830109F8;
typedef struct Obj_830109F8 Obj_830109F8;

typedef struct Vtbl_830109F8 {
    void *slots[10];
    void (*f28)(Obj_830109F8 *self, int *buf);
} Vtbl_830109F8;

struct Obj_830109F8 {
    Vtbl_830109F8 *vt;
    int pad04[4];
    unsigned int flags; /* 0x14 */
};

typedef struct Data_830109F8 {
    int pad00[2];
    Obj_830109F8 *obj; /* 0x08 */
    int pad0c[7];
    unsigned int id; /* 0x28 */
} Data_830109F8;

struct Node_830109F8 {
    Node_830109F8 *next;
    int pad04;
    Data_830109F8 *data;
};

typedef struct List_830109F8 {
    Node_830109F8 *head;
} List_830109F8;

typedef struct Iter_830109F8 {
    Node_830109F8 *cur;
    Node_830109F8 *prev;
} Iter_830109F8;

typedef struct Self_830109F8 {
    char pad00[0x50];
    List_830109F8 a; /* 0x50 */
    char pad54[0x1c];
    List_830109F8 b; /* 0x70 */
} Self_830109F8;

extern unsigned int lbl_83264304;
extern void fn_82FF5198(unsigned int a, unsigned int id);
extern void fn_83032FE8(Obj_830109F8 *obj);
extern Iter_830109F8 *fn_83013400(Iter_830109F8 *out, Self_830109F8 *self, Data_830109F8 *d,
                                  List_830109F8 *list, Iter_830109F8 it);

/* Removes d from list b (0x70), then from list a (0x50), notifying its object first. */
int fn_830109F8(Self_830109F8 *self, Data_830109F8 *d)
{
    Iter_830109F8 it;
    Iter_830109F8 tmp;
    int t;
    int buf[18];
    int buf2[18];

    if (d != 0) {
        it.prev = 0;
        for (it.cur = self->b.head; it.cur != 0; it.cur = it.cur->next) {
            if (d == it.cur->data) {
                buf[0] = 0;
                t = d->obj->flags >> 8;
                switch (t) {
                case 0x5011:
                    fn_83032FE8(d->obj);
                case 0x4011:
                    d->obj->vt->f28(d->obj, buf);
                    break;
                }
                fn_82FF5198(lbl_83264304, d->id);
                fn_83013400(&tmp, self, d, &self->b, it);
                break;
            }
            it.prev = it.cur;
        }
        it.prev = 0;
        for (it.cur = self->a.head; it.cur != 0; it.cur = it.cur->next) {
            if (d == it.cur->data) {
                buf2[0] = 0;
                t = d->obj->flags >> 8;
                switch (t) {
                case 0x5011:
                    fn_83032FE8(d->obj);
                case 0x4011:
                    d->obj->vt->f28(d->obj, buf2);
                    break;
                }
                fn_82FF5198(lbl_83264304, d->id);
                fn_83013400(&tmp, self, d, &self->a, it);
                break;
            }
            it.prev = it.cur;
        }
    }
    return 1;
}
