typedef struct Item_82FB4E60 Item_82FB4E60;
typedef struct Track_82FB4E60 Track_82FB4E60;
typedef struct Cond_82FB4E60 Cond_82FB4E60;

typedef struct Res_82FB4E60 {
    int f0;
    int f4;
} Res_82FB4E60;

typedef struct TrackVT_82FB4E60 {
    void *pad[6];
    Res_82FB4E60 *(*GetRes)(Track_82FB4E60 *);
} TrackVT_82FB4E60;

struct Track_82FB4E60 {
    TrackVT_82FB4E60 *vt;
    char pad4[0x30];
    unsigned char flags;
};

typedef struct CondVT_82FB4E60 {
    void *pad[10];
    unsigned char (*Check)(Cond_82FB4E60 *, Item_82FB4E60 *);
} CondVT_82FB4E60;

struct Cond_82FB4E60 {
    CondVT_82FB4E60 *vt;
};

struct Item_82FB4E60 {
    char pad0[0x1c];
    Track_82FB4E60 *track;
    char pad20[0x20];
    Cond_82FB4E60 *cond;
    int pad44;
    unsigned int f48;
    int pad4c;
    unsigned char f50;
};

typedef struct Node_82FB4E60 Node_82FB4E60;

struct Node_82FB4E60 {
    Node_82FB4E60 *next;
    Item_82FB4E60 *item;
};

typedef struct List_82FB4E60 {
    Node_82FB4E60 *head;
    Node_82FB4E60 *tail;
} List_82FB4E60;

typedef struct Iter_82FB4E60 {
    Node_82FB4E60 *cur;
    Node_82FB4E60 *prev;
} Iter_82FB4E60;

typedef struct Vec_82FB4E60 {
    Item_82FB4E60 **begin;
    Item_82FB4E60 **end;
    unsigned int cap;
} Vec_82FB4E60;

typedef struct Out_82FB4E60 {
    Res_82FB4E60 *res;
    int f4;
} Out_82FB4E60;

typedef struct Self_82FB4E60 {
    char pad0[0x54];
    List_82FB4E60 list;
    char pad5c[0x18];
    Node_82FB4E60 *cur;
} Self_82FB4E60;

extern void fn_82FF6060(List_82FB4E60 *list, Node_82FB4E60 *cur, Node_82FB4E60 *prev);
extern unsigned char fn_8301A5D0(Vec_82FB4E60 *vec, int grow);

static __forceinline unsigned char CanRemove_82FB4E60(Item_82FB4E60 *item)
{
    if ((item->track->flags & 0x80) == 0 && item->cond->vt->Check(item->cond, item) != 0) {
        return 1;
    }
    return 0;
}

static __forceinline void IterNext_82FB4E60(Iter_82FB4E60 *it)
{
    it->prev = it->cur;
    it->cur = it->cur->next;
}

static __forceinline Iter_82FB4E60 FindEx_82FB4E60(List_82FB4E60 *list, Item_82FB4E60 *target)
{
    Iter_82FB4E60 it;
    it.cur = list->head;
    it.prev = 0;
    while (it.cur != 0 && it.cur->item != target) {
        IterNext_82FB4E60(&it);
    }
    return it;
}

static __forceinline Iter_82FB4E60 EraseNode_82FB4E60(List_82FB4E60 *list, const Iter_82FB4E60 *it)
{
    Iter_82FB4E60 next;
    next.cur = it->cur->next;
    next.prev = it->prev;
    fn_82FF6060(list, it->cur, it->prev);
    return next;
}

unsigned char fn_82FB4E60(Self_82FB4E60 *self, Out_82FB4E60 *out, unsigned int *outF48, Vec_82FB4E60 *vec)
{
    Node_82FB4E60 *node;
    Item_82FB4E60 *curItem;
    unsigned char result;
    Item_82FB4E60 *tailItem;

    curItem = self->cur->item;
    for (node = self->list.head; node != 0 && node->item != curItem; node = node->next) {
    }
    node = node->next;
    while (node != 0) {
        if (CanRemove_82FB4E60(node->item)) {
            Item_82FB4E60 *item = node->item;
            unsigned int count = (unsigned int)(vec->end - vec->begin);
            if ((count < vec->cap || fn_8301A5D0(vec, 8) != 0) && count < vec->cap) {
                Item_82FB4E60 **slot = vec->end;
                vec->end = slot + 1;
                if (slot != 0) {
                    *slot = item;
                } else {
                    vec->end = vec->begin;
                }
            } else {
                vec->end = vec->begin;
            }
        } else {
            vec->end = vec->begin;
        }
        node = node->next;
    }

    result = 0;
    if (vec->end != vec->begin) {
        Iter_82FB4E60 it = FindEx_82FB4E60(&self->list, *vec->begin);
        result = it.cur->item->f50;
        do {
            it = EraseNode_82FB4E60(&self->list, &it);
        } while (it.cur != 0);
    }

    tailItem = self->list.tail->item;
    if (tailItem != self->cur->item) {
        Res_82FB4E60 *res = tailItem->track->vt->GetRes(tailItem->track);
        out->res = res;
        out->f4 = res != 0 ? res->f4 : 0;
        *outF48 = tailItem->f48;
    }
    return result;
}
