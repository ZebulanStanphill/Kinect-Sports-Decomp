typedef struct Node_83010288 Node_83010288;
typedef struct Obj_83010288 Obj_83010288;

typedef struct Vtbl_83010288 {
    void *slots[10];
    void (*f28)(Obj_83010288 *self, int *buf);
} Vtbl_83010288;

struct Obj_83010288 {
    Vtbl_83010288 *vt;
    int pad04[4];
    unsigned int flags; /* 0x14 */
};

typedef struct Data_83010288 {
    int pad00[2];
    Obj_83010288 *obj; /* 0x08 */
    int pad0c[7];
    unsigned int id; /* 0x28 */
} Data_83010288;

struct Node_83010288 {
    Node_83010288 *next;
    int pad04;
    Data_83010288 *data;
};

typedef struct List_83010288 {
    Node_83010288 *head;
} List_83010288;

typedef struct Iter_83010288 {
    Node_83010288 *cur;
    Node_83010288 *prev;
} Iter_83010288;

typedef struct Self_83010288 {
    char pad00[0x50];
    List_83010288 a; /* 0x50 */
    char pad54[0x1c];
    List_83010288 b; /* 0x70 */
} Self_83010288;

extern unsigned int lbl_83264304;
extern void fn_82FF5198(unsigned int a, unsigned int id);
extern void fn_83032FE8(Obj_83010288 *obj);
extern Iter_83010288 *fn_83013400(Iter_83010288 *out, Self_83010288 *self, Data_83010288 *d,
                                  List_83010288 *list, Iter_83010288 it);

void fn_83010288(Self_83010288 *self, unsigned int id)
{
    Iter_83010288 it;
    Iter_83010288 tmp;
    Data_83010288 *d;
    int t;
    int buf[18];
    int buf2[18];

    it.prev = 0;
    it.cur = self->a.head;
    while (it.cur != 0) {
        d = it.cur->data;
        if (d->id == id) {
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
            it = *fn_83013400(&tmp, self, d, &self->a, it);
        } else {
            it.prev = it.cur;
            it.cur = it.cur->next;
        }
    }

    it.prev = 0;
    it.cur = self->b.head;
    while (it.cur != 0) {
        d = it.cur->data;
        if (d->id == id) {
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
            it = *fn_83013400(&tmp, self, d, &self->b, it);
        } else {
            it.prev = it.cur;
            it.cur = it.cur->next;
        }
    }
}
