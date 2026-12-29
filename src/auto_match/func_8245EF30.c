typedef struct Node_8245EF30 {
    struct Node_8245EF30 *left, *parent, *right;
    void (*key)(void);
    unsigned char color, isNil;
} Node_8245EF30;

typedef struct Tree_8245EF30 {
    int compare;
    Node_8245EF30 *head;
    unsigned int size;
} Tree_8245EF30;

typedef struct Registry_8245EF30 {
    char pad0[0xf4];
    Tree_8245EF30 callbacks;
} Registry_8245EF30;

typedef struct Owner_8245EF30 {
    char pad0[0x110];
    void *list;
} Owner_8245EF30;

typedef struct Channel_8245EF30 {
    char pad0[0x34];
    void *slots[2];
    int pad3c;
} Channel_8245EF30;

typedef struct Resource_8245EF30 {
    struct {
        void (*destroy)(struct Resource_8245EF30 *, int);
    } *vt;
} Resource_8245EF30;

typedef struct Item_8245EF30 {
    char pad[20];
} Item_8245EF30;

typedef struct Manager_8245EF30 {
    const void *vt;
    char pad4[8];
    char name[28];
    void *buffer;
    int pad2c[2];
    char *objects;
    Resource_8245EF30 *resource;
    void *first, *last, *end;
    int pad48;
    void *context;
    Channel_8245EF30 *channels;
    char pad54[0x44];
    void **handle;
    void *controller, *data;
    int padA4[2];
    int savedA, savedB, activeA, activeB, idA, idB;
    void *pending;
} Manager_8245EF30;

typedef struct Settings_8245EF30 {
    char pad0[8];
    int a;
    char padC[0x34];
    int b;
} Settings_8245EF30;

typedef struct Service_8245EF30 {
    char pad0[0x14];
    int flag;
} Service_8245EF30;

typedef struct Callback_8245EF30 {
    char storage[16];
    void *impl;
    int pad;
} Callback_8245EF30;

extern const unsigned int lbl_821BBD08[], lbl_821C2CCC[];
extern void *lbl_832765BC, *lbl_832766CC, *lbl_832766D0, *lbl_832810E8;
extern void fn_82230300(void *, int, int);
extern Service_8245EF30 *fn_8225BD88(void);
extern void fn_8225BFE0(Service_8245EF30 *);
extern Settings_8245EF30 *fn_8225F160(void);
extern Registry_8245EF30 *fn_82270B70(void);
extern void fn_82272D90(Node_8245EF30 **, Tree_8245EF30 *, Node_8245EF30 *, Node_8245EF30 *);
extern void fn_822A1CA8(Callback_8245EF30 *, Callback_8245EF30 *);
extern void fn_82460C90(Manager_8245EF30 *, int);
extern void fn_82460EB0(void);
extern void fn_82465548(void *);
extern void fn_82466950(void *);
extern void fn_824669A8(void *);
extern void fn_8246B5D8(void *);
extern void fn_82471FC8(void *);
extern Owner_8245EF30 *fn_8249ABC0(void);
/* The original leaf preserves the list pointer in r3 for the following removal. */
extern void *fn_8249D980(void *, int);
extern void fn_8249DA08(void *, int);
extern void fn_82512B70(void *);
extern void fn_8251FA58(void *);
extern void fn_8259BDA8(Node_8245EF30 **);
extern void fn_8265CA20(void *);

static __forceinline void Unregister(Tree_8245EF30 *tree, void (*key)(void))
{
    Node_8245EF30 *it, *low, *high, *node;
    low = tree->head;
    high = tree->head;
    node = tree->head->parent;
    while (!node->isNil) {
        if ((unsigned int)node->key < (unsigned int)key)
            node = node->right;
        else {
            if (high->isNil && (unsigned int)key < (unsigned int)node->key)
                high = node;
            low = node;
            node = node->left;
        }
    }
    node = high->isNil ? tree->head->parent : high->left;
    while (!node->isNil) {
        if ((unsigned int)key < (unsigned int)node->key) {
            high = node;
            node = node->left;
        } else
            node = node->right;
    }
    for (it = low; it != high;)
        fn_8259BDA8(&it);
    fn_82272D90(&it, tree, low, high);
}

void fn_8245EF30(Manager_8245EF30 *self)
{
    struct {
        Callback_8245EF30 b;
        int pad[2];
        Callback_8245EF30 a;
    } callbacks;

    Registry_8245EF30 *registry;
    Tree_8245EF30 *tree;
    void (*key)(void);
    void *context, *list, *controller;
    void **handle;
    Channel_8245EF30 *channels;
    char *objects;
    Service_8245EF30 *service;
    int i, value;
    callbacks.b.impl = 0;
    self->vt = lbl_821BBD08;
    callbacks.a.impl = 0;
    lbl_832765BC = 0;
    fn_822A1CA8(&callbacks.a, &callbacks.b);
    key = fn_82460EB0;
    registry = fn_82270B70();
    tree = &registry->callbacks;
    Unregister(tree, key);
    if (self->resource)
        self->resource->vt->destroy(self->resource, 1);
    context = self->context;
    if (context) {
        fn_82471FC8(context);
        fn_8265CA20(context);
    }
    channels = self->channels;
    if (channels) {
        void **channel;
        lbl_832766D0 = 0;
        channel = &channels->slots[1];
        i = 2;
        do {
            if (*(channel - 1))
                fn_8246B5D8(*(channel - 1));
            if (*channel)
                fn_8246B5D8(*channel);
            channel = (void **)((char *)channel + sizeof(Channel_8245EF30));
        } while (--i);
        fn_8265CA20(channels);
    }
    if (self->buffer)
        fn_8265CA20(self->buffer);
    handle = self->handle;
    if (handle) {
        if (*handle) {
            fn_8251FA58(*handle);
            *handle = 0;
        }
        fn_8265CA20(handle);
    }
    objects = self->objects;
    if (objects) {
        Item_8245EF30 *item;
        lbl_832766CC = 0;
        fn_824669A8(objects + 0x60);
        fn_824669A8(objects + 0x50);
        fn_824669A8(objects + 0x40);
        fn_824669A8(objects + 0x30);
        item = (Item_8245EF30 *)(objects + 8);
        i = 1;
        do {
            fn_82466950(item + i);
        } while (--i >= 0);
        fn_8265CA20(objects);
    }
    if (self->data)
        fn_8265CA20(self->data);
    controller = self->controller;
    if (controller) {
        fn_82465548(controller);
        fn_8265CA20(controller);
    }
    fn_82460C90(self, 0);
    lbl_832810E8 = 0;
    service = fn_8225BD88();
    if (service->flag)
        service->flag = 0;
    else
        fn_8225BFE0(service);
    list = fn_8249ABC0()->list;
    if (self->idA != -1) {
        list = fn_8249D980(list, self->idA);
        self->idA = -1;
    }
    if (self->idB != -1) {
        fn_8249DA08(list, self->idB);
        self->idB = -1;
    }
    self->activeA = 1;
    self->activeB = 1;
    value = self->savedA;
    fn_8225F160()->a = value;
    value = self->savedB;
    fn_8225F160()->b = value;
    if (self->pending) {
        fn_82512B70(self->pending);
        self->pending = 0;
    }
    if (self->first)
        fn_8265CA20(self->first);
    self->first = 0;
    self->last = 0;
    self->end = 0;
    self->vt = lbl_821C2CCC;
    fn_82230300(self->name, 1, 0);
}
