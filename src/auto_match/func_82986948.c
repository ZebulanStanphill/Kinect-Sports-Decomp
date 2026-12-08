typedef struct Name_82986948 {
    int pad0[6];
    char *name;             /* 0x18 */
} Name_82986948;

typedef struct Info_82986948 {
    int pad0[11];
    unsigned int flags;     /* 0x2c */
    int key;                /* 0x30 */
} Info_82986948;

typedef struct Item_82986948 {
    int pad0;
    int type;               /* 0x04 */
    int pad8[4];
    Info_82986948 *info;    /* 0x18 */
} Item_82986948;

typedef struct Node_82986948 {
    int pad0[2];
    Item_82986948 *item;    /* 0x08 */
    struct Node_82986948 *next; /* 0x0c */
} Node_82986948;

typedef struct Val_82986948 {
    int pad0[4];
    int value;              /* 0x10 */
} Val_82986948;

typedef struct List_82986948 {
    int pad0[2];
    Val_82986948 *val;      /* 0x08 */
    struct List_82986948 *next; /* 0x0c */
} List_82986948;

typedef struct Obj_82986948 {
    int pad0[9];
    Name_82986948 *x;       /* 0x24 */
    int pad28;
    Node_82986948 *nodes;   /* 0x2c */
} Obj_82986948;

typedef struct Out_82986948 {
    int a;
    unsigned int v;         /* 0x04 */
    int c;
    int d;
} Out_82986948;

extern int fn_828F0170(const char *s, int f, Out_82986948 *out);
extern int fn_82981598(void *ctx, int a);
extern int fn_82984260(void *ctx, int a, int b);
extern int fn_829846B0(void *ctx, int a, int b, int c);

int fn_82986948(void *ctx, Obj_82986948 *a, Name_82986948 *b, List_82986948 *list, unsigned int flags)
{
    Out_82986948 o1;
    Out_82986948 o2;
    Node_82986948 *node;
    List_82986948 *cur;
    int r;

    r = 0;
    if (b != 0 && a->x != 0) {
        if (fn_828F0170(a->x->name, 0, &o1) < 0 || fn_828F0170(b->name, 0, &o2) < 0) {
            unsigned char *s = (unsigned char *)b->name;
            unsigned char *d = (unsigned char *)a->x->name;
            int c;
            int ret;
            for (;;) {
                c = *s;
                ret = c - *d;
                if (c == 0) break;
                s++;
                d++;
                if (ret != 0) break;
            }
            if (ret != 0) {
                return -1;
            }
        } else if (o1.v != o2.v) {
            if (((o2.v ^ o1.v) & 0xffff0000) != 0) {
                return -1;
            }
            if ((o1.v & 0xffff) != 0 && (o2.v & 0xffff) != 0) {
                return -1;
            }
            r = ((o2.v & 0xffff) == 0) + 1;
        }
    } else {
        if ((&b->pad0[0] == 0) != (&a->x->pad0[0] == 0)) {
            r = 2;
        }
    }

    node = a->nodes;
    cur = list;
    while (node != 0) {
        Item_82986948 *item = node->item;
        int found = 0;
        node = node->next;
        if (node != 0 && node->item->type == 0xc) {
            node = node->next;
            found = 1;
        }
        if ((flags & 0x10) == 0 || (item->info->flags & 0x40) != 0) {
            if (cur != 0) {
                Info_82986948 *info = item->info;
                int key = info->key;
                int other;
                if (cur->val != 0) {
                    other = cur->val->value;
                } else {
                    other = 0;
                }
                if ((info->flags & 0x10) != 0) {
                    if (fn_829846B0(ctx, key, other, 0) == 0) {
                        return -1;
                    }
                    r += fn_82984260(ctx, key, other);
                }
                if ((info->flags & 0x20) != 0) {
                    if (fn_82981598(ctx, other) != 0) {
                        return -1;
                    }
                    if (fn_829846B0(ctx, other, key, 0) == 0) {
                        return -1;
                    }
                    r += fn_82984260(ctx, other, key);
                }
                cur = cur->next;
            } else if (!found) {
                return -1;
            }
        }
    }
    if (cur != 0) {
        return -1;
    }
    return r;
}
