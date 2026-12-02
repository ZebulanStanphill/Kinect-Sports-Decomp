typedef struct Item_825D5B08 Item_825D5B08;

typedef struct ItemVt_825D5B08 {
    void (*destroy)(Item_825D5B08 *self, int flags);
    void *slot1;
    void (*release)(Item_825D5B08 *self);
    void *slots[18];
    void (*detach)(Item_825D5B08 *self, void *sub);
} ItemVt_825D5B08;

struct Item_825D5B08 {
    ItemVt_825D5B08 *vt;
};

typedef struct Extra_825D5B08 Extra_825D5B08;

typedef struct ExtraVt_825D5B08 {
    void (*destroy)(Extra_825D5B08 *self, int flags);
} ExtraVt_825D5B08;

struct Extra_825D5B08 {
    ExtraVt_825D5B08 *vt;
};

typedef struct Node_825D5B08 Node_825D5B08;

struct Node_825D5B08 {
    Item_825D5B08 *obj;
    void *sub;
    Extra_825D5B08 *extra;
    Node_825D5B08 *next;
};

typedef struct Res_825D5B08 {
    unsigned int unk0 : 28;
    unsigned int type : 4;
} Res_825D5B08;

typedef struct Mgr_825D5B08 {
    char pad0[0x2ed8];
    Res_825D5B08 *res5;
    char pad2edc[0x268];
    Res_825D5B08 *res2;
    Res_825D5B08 *res4a;
    char pad314c[0xc];
    Res_825D5B08 *res4b;
    Res_825D5B08 *res1[16];
    char pad319c[0x14];
    Res_825D5B08 *res3[26];
    char pad3218[0x2c];
    Res_825D5B08 *res7;
    Res_825D5B08 *res6;
} Mgr_825D5B08;

typedef struct Self_825D5B08 {
    Res_825D5B08 *resA;
    Res_825D5B08 *resB;
    char pad08[0x60];
    Item_825D5B08 *items[2];
    int pad70;
    Node_825D5B08 *head;
} Self_825D5B08;

extern Mgr_825D5B08 *lbl_8320A898;
extern void fn_82522ED8(void *p);
extern void fn_8262FEC8(Res_825D5B08 *res);
extern void fn_82631578(Mgr_825D5B08 *mgr, Res_825D5B08 *res);
extern void fn_82631920(Mgr_825D5B08 *mgr, int arg);
extern void fn_82645838(Res_825D5B08 *res);

static __forceinline int is_res_bound(Mgr_825D5B08 *mgr, Res_825D5B08 *res)
{
    int found = 0;
    int i;

    switch (res->type) {
    case 1:
        for (i = 0; i < 16; i++) {
            if (mgr->res1[i] == res) {
                found = 1;
            }
        }
        break;
    case 3:
        for (i = 0; i < 26; i++) {
            if (mgr->res3[i] == res) {
                found = 1;
            }
        }
        break;
    case 2:
        if (mgr->res2 == res) {
            found = 1;
        }
        break;
    case 4:
        if (mgr->res4a == res) {
            found = 1;
        }
        if (mgr->res4b == res) {
            found = 1;
        }
        break;
    case 5:
        found = mgr->res5 == res;
        break;
    case 6:
        found = mgr->res6 == res;
        break;
    case 7:
        found = mgr->res7 == res;
        break;
    case 8:
    case 9:
        found = 0;
        break;
    }
    return found;
}

void fn_825D5B08(Self_825D5B08 *self)
{
    int i;
    Node_825D5B08 *node;

    if (self->resA != 0) {
        Mgr_825D5B08 *mgr = lbl_8320A898;
        if (is_res_bound(mgr, self->resA)) {
            fn_82631920(mgr, 0);
        }
        fn_82645838(self->resA);
        fn_8262FEC8(self->resA);
        self->resA = 0;
    }
    if (self->resB != 0) {
        Mgr_825D5B08 *mgr = lbl_8320A898;
        if (is_res_bound(mgr, self->resB)) {
            fn_82631578(mgr, self->resB);
        }
        fn_82645838(self->resB);
        fn_8262FEC8(self->resB);
        self->resB = 0;
    }
    for (i = 0; i < 2; i++) {
        if (self->items[i] != 0) {
            self->items[i]->vt->release(self->items[i]);
            if (self->items[i] != 0) {
                self->items[i]->vt->destroy(self->items[i], 1);
            }
            self->items[i] = 0;
        }
    }
    node = self->head;
    while (node != 0) {
        Node_825D5B08 *next = node->next;
        if (node->sub != 0) {
            node->obj->vt->detach(node->obj, node->sub);
            node->sub = 0;
        }
        if (node->obj != 0) {
            node->obj->vt->release(node->obj);
            if (node->obj != 0) {
                node->obj->vt->destroy(node->obj, 1);
            }
            node->obj = 0;
        }
        if (node->extra != 0) {
            node->extra->vt->destroy(node->extra, 1);
        }
        fn_82522ED8(node);
        node = next;
    }
    fn_82522ED8(self);
}
