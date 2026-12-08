typedef struct Node_822489C8 {
    struct Node_822489C8 *next;
    int pad4[3];
    int key;                     /* 0x10 */
} Node_822489C8;

typedef struct Set_822489C8 {
    struct SetVt_822489C8 *vt;
} Set_822489C8;

typedef struct SetVt_822489C8 {
    void *slots[14];
    unsigned char (*contains)(Set_822489C8 *self, int key);   /* 0x38 */
} SetVt_822489C8;

typedef struct Profile_822489C8 {
    char pad0[0x1ec];
    Set_822489C8 unlocked;       /* 0x1ec */
} Profile_822489C8;

typedef struct Data_822489C8 {
    char pad0[0x220];
    Node_822489C8 *items;        /* 0x220 */
} Data_822489C8;

typedef struct Owner_822489C8 {
    struct OwnerVt_822489C8 *vt;
    int pad4[3];
    Data_822489C8 *data;         /* 0x10 */
} Owner_822489C8;

typedef struct OwnerVt_822489C8 {
    void *slots[2];
    Profile_822489C8 *(*getProfile)(Owner_822489C8 *self);   /* 0x08 */
} OwnerVt_822489C8;

typedef struct Obj_822489C8 {
    char pad0[0x38];
    Owner_822489C8 *owner;       /* 0x38 */
} Obj_822489C8;

extern unsigned char fn_8288B760(Owner_822489C8 *o);
extern void fn_82381BC0(Node_822489C8 **it);

static __forceinline unsigned char Contains(Profile_822489C8 *p, Node_822489C8 *n)
{
    Set_822489C8 *s = &p->unlocked;
    return s->vt->contains(s, n->key);
}

unsigned char fn_822489C8(Obj_822489C8 *o)
{
    unsigned char ok;
    Node_822489C8 *it;
    Node_822489C8 *head;
    Node_822489C8 *n;
    Owner_822489C8 *w;

    if ((int)o->owner == 0 || fn_8288B760(o->owner) == 0) {
        return 0;
    }
    w = o->owner;
    ok = 1;
    head = w->data->items;
    n = head->next;
    it = n;
    while (n != head) {
        ok = ok && Contains(w->vt->getProfile(w), n);
        fn_82381BC0(&it);
        w = o->owner;
        head = w->data->items;
        n = it;
    }
    return ok;
}
