typedef struct Info_830118C0 {
    char pad[0x10];
    void *key;
    unsigned int flags;
} Info_830118C0;

typedef struct Mid_830118C0 {
    char pad[8];
    Info_830118C0 *info;
    char pad2[0x34 - 0xc];
    unsigned int id;
} Mid_830118C0;

typedef struct Chain_830118C0 {
    struct Chain_830118C0 *next;
    int pad;
    Mid_830118C0 *mid;
} Chain_830118C0;

typedef struct Owner_830118C0 {
    Chain_830118C0 *pad[0x14];
    Chain_830118C0 *head;
} Owner_830118C0;

typedef struct Vec_830118C0 {
    unsigned int *begin;
    unsigned int *end;
} Vec_830118C0;

struct Node_830118C0;

typedef struct NodeVt_830118C0 {
    void *p0;
    void *p4;
    void (*release)(struct Node_830118C0 *);
} NodeVt_830118C0;

typedef struct Node_830118C0 {
    NodeVt_830118C0 *vt;
    int pad4;
    int pad8;
    unsigned int id;
    struct Node_830118C0 *next;
    struct Node_830118C0 *child;
} Node_830118C0;

extern Node_830118C0 *fn_82FAB9C0(char *table, void *key);
extern void fn_83033048(Info_830118C0 *info);
extern char *lbl_832642E0;

static __forceinline unsigned char IsExcepted(Info_830118C0 *info, Vec_830118C0 *vec)
{
    unsigned char hasChild = 0;
    Node_830118C0 *child = 0;
    Node_830118C0 *obj;
    Node_830118C0 *node;
    unsigned int *q;

    if (info->key != 0) {
        obj = fn_82FAB9C0(lbl_832642E0 + 4, info->key);
        node = obj;
        if (obj != 0) {
            while (node != 0) {
                for (q = vec->begin; q != vec->end; q++) {
                    if (*q == node->id) {
                        obj->vt->release(obj);
                        return 1;
                    }
                }
                if (!hasChild) {
                    child = node->child;
                    if (child != 0) {
                        hasChild = 1;
                    }
                    node = node->next;
                } else {
                    node = node->next;
                }
            }
            for (; child != 0; child = child->child) {
                for (q = vec->begin; q != vec->end; q++) {
                    if (*q == child->id) {
                        obj->vt->release(obj);
                        return 1;
                    }
                }
            }
            obj->vt->release(obj);
        }
    }
    return 0;
}

void fn_830118C0(Owner_830118C0 *self, unsigned int filterId, Vec_830118C0 *vec)
{
    Chain_830118C0 *c;

    for (c = self->head; c != 0; c = c->next) {
        Info_830118C0 *info = c->mid->info;
        unsigned char excepted;
        if (filterId != 0 && c->mid->id != filterId) {
            continue;
        }
        if (vec != 0) {
            excepted = IsExcepted(info, vec);
        } else {
            excepted = 0;
        }
        if (!excepted && (info->flags & 0xffffff00) == 0x501100) {
            fn_83033048(info);
        }
    }
}
