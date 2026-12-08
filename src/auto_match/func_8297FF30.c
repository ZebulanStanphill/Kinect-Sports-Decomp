typedef struct Info_8297FF30 {
    unsigned char pad0[0x2c];
    unsigned int id;          /* 0x2c */
    void *data;               /* 0x30 */
} Info_8297FF30;

typedef struct Node_8297FF30 {
    int pad0;
    int type;                 /* 0x04 */
    unsigned char pad8[0x10];
    Info_8297FF30 *info;      /* 0x18 */
} Node_8297FF30;

typedef struct List_8297FF30 {
    int pad0;
    int pad4;
    Node_8297FF30 *node;      /* 0x08 */
    struct List_8297FF30 *next; /* 0x0c */
} List_8297FF30;

typedef struct Hdr_8297FF30 {
    unsigned char pad0[0x18];
} Hdr_8297FF30;

typedef struct Named_8297FF30 {
    Hdr_8297FF30 hdr;         /* 0x00 */
    unsigned char *name;      /* 0x18 */
} Named_8297FF30;

typedef struct Obj_8297FF30 {
    unsigned char pad0[0x24];
    Named_8297FF30 *named;    /* 0x24 */
    int pad28;
    List_8297FF30 *list;      /* 0x2c */
} Obj_8297FF30;

typedef struct Stat_8297FF30 {
    unsigned int a;
    unsigned int id;          /* 0x04 */
    unsigned int c;
    unsigned int d;
} Stat_8297FF30;

extern int fn_828F0170(unsigned char *name, int flags, Stat_8297FF30 *out);
extern int fn_8297F6B8(void *ctx, void *a, void *b);

int fn_8297FF30(void *ctx, Obj_8297FF30 *obj, Named_8297FF30 *other, List_8297FF30 *b)
{
    List_8297FF30 *a;
    Stat_8297FF30 st1;
    Stat_8297FF30 st2;

    if ((&other->hdr == 0) != (&obj->named->hdr == 0)) {
        return -1;
    }
    if (other != 0) {
        if (fn_828F0170(obj->named->name, 0, &st1) >= 0 &&
            fn_828F0170(other->name, 0, &st2) >= 0) {
            if (st1.id != st2.id) {
                return -1;
            }
        } else {
            unsigned char *p = other->name;
            unsigned char *q = obj->named->name;
            int c;
            int d;
            do {
                c = *p++;
                d = c - *q++;
            } while (c != 0 && d == 0);
            if (d != 0) {
                return -1;
            }
        }
    }

    a = obj->list;
    while (a != 0 && b != 0) {
        Info_8297FF30 *ia = a->node->info;
        Info_8297FF30 *ib = b->node->info;
        if (ia->id != ib->id) {
            return -1;
        }
        if (fn_8297F6B8(ctx, ia->data, ib->data) == 0) {
            return -1;
        }
        for (a = a->next; a != 0; a = a->next) {
            if (a->node->type == 6)
                break;
        }
        for (b = b->next; b != 0; b = b->next) {
            if (b->node->type == 6)
                break;
        }
    }
    if (a != 0 || b != 0) {
        return -1;
    }
    return 0;
}
