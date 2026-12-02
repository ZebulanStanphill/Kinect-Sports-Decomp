struct Sub_823B7228;

struct SubVtbl_823B7228 {
    void *pad[14];
    unsigned char (*check)(Sub_823B7228 *self, unsigned int key); /* 0x38 */
    unsigned int (*getState)(Sub_823B7228 *self);                 /* 0x3c */
};

struct Sub_823B7228 {
    SubVtbl_823B7228 *vt;
};

struct Owner_823B7228 {
    char pad00[0x9c];
    char sub9c[0xf0 - 0x9c];
    char subf0[0x144 - 0xf0];
    Sub_823B7228 sub144;
    char pad148[0x198 - 0x148];
    Sub_823B7228 sub198;
    char pad19c[0x1ec - 0x19c];
    Sub_823B7228 sub1ec;
};

struct Item_823B7228;

struct ItemVtbl_823B7228 {
    void *pad[2];
    Owner_823B7228 *(*owner)(Item_823B7228 *self);
};

struct ItemBase0_823B7228 {
    ItemVtbl_823B7228 *vt;
    char pad04[0x64];
};

struct ItemBase68_823B7228 {
    char pad68[0x18];
    int ready; /* 0x80 */
};

struct Item_823B7228 : ItemBase0_823B7228, ItemBase68_823B7228 {};

struct Node_823B7228 {
    Node_823B7228 *left;
    Node_823B7228 *parent;
    Node_823B7228 *right;
    unsigned int pad0c;
    unsigned int key; /* 0x10 */
};

struct Holder_823B7228 {
    char pad00[0x200];
    Node_823B7228 *head;
};

struct Obj_823B7228 {
    Holder_823B7228 *holder; /* 0x00 */
    char pad04[8];
    ItemBase68_823B7228 *item; /* 0x0c */
    char pad10[0x40];
    int active; /* 0x50 */
    int pad54;
    int pending; /* 0x58 */
};

extern "C" {
int fn_823B6790(void);
int fn_8243C3D0(void *sub, int arg);
unsigned char fn_8289A0E0(void *sub);
unsigned char fn_8288B760(Item_823B7228 *item);
unsigned char fn_8289AB78(void *sub);
void fn_82381BC0(Node_823B7228 **it);
void fn_828AB870(void *sub, unsigned int val);
}

static __forceinline Item_823B7228 *GetItem(Obj_823B7228 *o)
{
    return static_cast<Item_823B7228 *>(o->item);
}

static __forceinline Owner_823B7228 *GetOwner(Obj_823B7228 *o)
{
    Item_823B7228 *item = GetItem(o);
    return item->vt->owner(item);
}

static __forceinline int CallSub9c(Obj_823B7228 *o)
{
    void *s = GetOwner(o)->sub9c;
    return fn_8243C3D0(s, 0);
}

static __forceinline int CallSubf0(Obj_823B7228 *o)
{
    void *s = GetOwner(o)->subf0;
    return fn_8243C3D0(s, 0);
}

extern "C" void fn_823B7228(Obj_823B7228 *self)
{
    if (self->active != 0 && fn_823B6790() != 0) {
        int done = 1;

        if (CallSub9c(self) == 1 || CallSubf0(self) == 1) {
            done = 0;
        }
        {
            Sub_823B7228 *s = &GetOwner(self)->sub144;
            if ((unsigned char)s->vt->getState(s) != 0 || fn_8289A0E0(&GetOwner(self)->sub144) == 0) {
                done = 0;
            }
        }
        {
            Sub_823B7228 *s = &GetOwner(self)->sub198;
            if ((unsigned char)s->vt->getState(s) != 0 || fn_8289A0E0(&GetOwner(self)->sub198) == 0) {
                done = 0;
            }
        }
        if (done && fn_8288B760(GetItem(self))) {
            if (!fn_8289AB78(GetOwner(self)->sub9c)) {
                done = 0;
            }
            if (done) {
                if (!fn_8289AB78(GetOwner(self)->subf0)) {
                    done = 0;
                }
                if (done) {
                    Node_823B7228 *head = self->holder->head;
                    Node_823B7228 *cur = head->left;
                    Node_823B7228 *it = cur;
                    while (cur != head) {
                        Sub_823B7228 *s1 = &GetOwner(self)->sub144;
                        if (s1->vt->check(s1, cur->key)) {
                            done = 0;
                        }
                        {
                            Sub_823B7228 *s2 = &GetOwner(self)->sub198;
                            if (s2->vt->check(s2, cur->key)) {
                                done = 0;
                            }
                        }
                        fn_82381BC0(&it);
                        head = self->holder->head;
                        cur = it;
                    }
                }
            }
        }
        self->active = !done;
        if (!self->active && fn_8288B760(GetItem(self))) {
            Sub_823B7228 *s = &GetOwner(self)->sub1ec;
            Item_823B7228 *item = GetItem(self);
            unsigned int next = s->vt->getState(s) + 1;
            fn_828AB870(&item->vt->owner(item)->sub1ec, next);
            self->pending = 1;
        }
    }
    if (self->pending != 0 && (int)self->item != 0 && fn_8288B760(GetItem(self))) {
        if (fn_8289AB78(&GetOwner(self)->sub1ec)) {
            GetItem(self)->ready = 1;
            self->pending = 0;
        }
    }
}
