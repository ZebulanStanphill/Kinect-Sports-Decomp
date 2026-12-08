typedef struct Elem_8240C980 {
    int pad[8];
    float value; /* 0x20 */
} Elem_8240C980;

typedef struct List_8240C980 {
    Elem_8240C980 **items; /* 0x00 */
    int pad[3];
    int cur;               /* 0x10 */
} List_8240C980;

typedef struct ListTab_8240C980 {
    List_8240C980 **lists;
} ListTab_8240C980;

typedef struct Mgr_8240C980 {
    int pad[2];
    ListTab_8240C980 *tab; /* 0x08 */
} Mgr_8240C980;

typedef struct Leaf_8240C980 {
    int pad[13];
    void *target; /* 0x34 */
} Leaf_8240C980;

typedef struct Info_8240C980 {
    char pad0[0x24];
    Leaf_8240C980 *leaf; /* 0x24 */
    int pad28;
    int index;           /* 0x2c */
    char pad30[0x7a0 - 0x30];
    int flag7a0;         /* 0x7a0 */
} Info_8240C980;

struct Inner_8240C980;
typedef struct InnerVt_8240C980 {
    void *slots[15];
    void *(*query)(struct Inner_8240C980 *self); /* 0x3c */
} InnerVt_8240C980;

typedef struct Inner_8240C980 {
    InnerVt_8240C980 *vt;
} Inner_8240C980;

struct Actor_8240C980;
typedef struct ActorVt_8240C980 {
    void *slot0;
    char *(*get4)(struct Actor_8240C980 *self); /* 0x04 */
    char *(*get8)(struct Actor_8240C980 *self); /* 0x08 */
} ActorVt_8240C980;

typedef struct Actor_8240C980 {
    ActorVt_8240C980 *vt;
    int pad[3];
    char *data; /* 0x10 */
} Actor_8240C980;

typedef struct Player_8240C980 {
    char pad[0x168];
    Actor_8240C980 *actor; /* 0x168 */
} Player_8240C980;

typedef struct Side_8240C980 {
    int score;   /* 0x00 */
    int count;   /* 0x04 */
    float time;  /* 0x08 */
    int state;   /* 0x0c */
    int mode;    /* 0x10 */
    int pad14;
} Side_8240C980;

struct Sub_8240C980;
typedef struct SubVt_8240C980 {
    void *slots[3];
    Info_8240C980 *(*getInfo)(struct Sub_8240C980 *self, Player_8240C980 *p); /* 0x0c */
} SubVt_8240C980;

typedef struct Sub_8240C980 {
    SubVt_8240C980 *vt;          /* 0x44 */
    Player_8240C980 *owner;      /* 0x48 */
    Side_8240C980 a;             /* 0x4c */
    Side_8240C980 b;             /* 0x64 */
} Sub_8240C980;

typedef struct Cam_8240C980 {
    char pad[0x2c];
    float t;   /* 0x2c */
    int id;    /* 0x30 */
} Cam_8240C980;

typedef struct Main_8240C980 {
    int pad0;
    Mgr_8240C980 *mgr;   /* 0x04 */
    int pad8[5];
    int add1c;           /* 0x1c */
    int pad20[2];
    Cam_8240C980 *cam;   /* 0x28 */
    int pad2c[5];
    int f40;             /* 0x40 */
    Sub_8240C980 sub;    /* 0x44 */
    char pad7c[0xe8 - 0x7c];
    unsigned int limit;  /* 0xe8 */
    int fec;             /* 0xec */
    int padf0;
    void *hf4;           /* 0xf4 */
    int ff8;             /* 0xf8 */
} Main_8240C980;

extern void fn_822B17A8(void *p, int a, int b);
extern void fn_8240BCE8(Main_8240C980 *self, int a, int b, int c);
extern void fn_8240C498(Main_8240C980 *self, Info_8240C980 *info);
extern void fn_824569A8(void *p);
extern unsigned char fn_8288B760(Actor_8240C980 *a);
extern void fn_828AB870(char *p, int v);
extern int fn_828B00A0(char *p);
extern float lbl_821CA45C[];
extern float lbl_821CC160;

static __forceinline Side_8240C980 *mySide(Sub_8240C980 *s, Player_8240C980 *p)
{
    return s->owner == p ? &s->a : &s->b;
}

static __forceinline Side_8240C980 *otherSide(Sub_8240C980 *s, Player_8240C980 *p)
{
    return s->owner == p ? &s->b : &s->a;
}

void fn_8240C980(Main_8240C980 *self, Player_8240C980 *player)
{
    Sub_8240C980 *sub = &self->sub;
    Actor_8240C980 *actor;
    Info_8240C980 *info;
    Side_8240C980 *side;
    float t;

    mySide(sub, player)->count++;
    otherSide(sub, player)->score += self->add1c;
    actor = player->actor;
    if (self->fec != 0) {
        List_8240C980 *l;
        info = sub->vt->getInfo(sub, player);
        l = self->mgr->tab->lists[info->index];
        l->items[l->cur]->value += lbl_821CA45C[1];
    }
    if ((unsigned int)mySide(sub, player)->count == self->limit) {
        if (actor == 0) {
            fn_8240C498(self, sub->vt->getInfo(sub, player));
        } else if (fn_8288B760(actor)) {
            int v = fn_828B00A0(actor->data + 0x278);
            fn_828AB870(actor->vt->get8(actor) + 0x49c, v);
        }
    }
    side = mySide(sub, player);
    t = lbl_821CC160;
    side->time = t;
    info = sub->vt->getInfo(sub, player);
    if (info->flag7a0 == 0) {
        Inner_8240C980 *in;
        if (actor == 0 ||
            (in = (Inner_8240C980 *)(actor->vt->get4(actor) + 0x49c), in->vt->query(in) == 0)) {
            Cam_8240C980 *cam;
            mySide(sub, player)->state = 1;
            cam = self->cam;
            self->ff8 = 0;
            cam->t = t;
            cam->id = -1;
        }
    } else if (actor == 0) {
        otherSide(sub, player)->state = 0;
        fn_824569A8(self->hf4);
        if (self->f40 == 0) {
            fn_8240BCE8(self, 6, 0, 0);
        }
    }
    if (mySide(sub, player)->mode == 3) {
        Leaf_8240C980 *leaf;
        info = sub->vt->getInfo(sub, player);
        leaf = info->leaf;
        if (leaf != 0 && leaf->target != 0) {
            fn_822B17A8(leaf->target, 0x15, 0);
        }
    }
}
