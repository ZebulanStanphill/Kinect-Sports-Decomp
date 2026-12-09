typedef struct Callback_822769E8 {
    void *vtable; /* 0x0 */
    void *target; /* 0x4 */
    int pad8[2];  /* 0x8 */
    void *impl;   /* 0x10 */
} Callback_822769E8;

typedef struct Handle_822769E8 {
    int key; /* 0x0 */
    int id;  /* 0x4 */
} Handle_822769E8;

typedef struct Registry_822769E8 {
    char list0[0x10];  /* 0x0 */
    char list10[0x10]; /* 0x10 */
    int nextId;        /* 0x20 */
} Registry_822769E8;

typedef struct Chunk_822769E8 {
    int size; /* 0x0 */
    int tag;  /* 0x4 */
} Chunk_822769E8;

typedef struct Request_822769E8 {
    int a;
    int b;
    int c;
    int d;
} Request_822769E8;

typedef struct Owner_822769E8 {
    char pad0[0x18];
    int handle;           /* 0x18 */
    int unk1C;            /* 0x1c */
    Chunk_822769E8 *data; /* 0x20 */
    Chunk_822769E8 *cur;  /* 0x24 */
    int unk28;            /* 0x28 */
    int count;            /* 0x2c */
    int unk30;            /* 0x30 */
    int id0;              /* 0x34 */
    int id1;              /* 0x38 */
    float value;          /* 0x3c */
    int active;           /* 0x40 */
} Owner_822769E8;

typedef struct Context_822769E8 {
    int pad0;
    int text; /* 0x4 */
} Context_822769E8;

typedef struct Global_822769E8 {
    char pad0[0xec];

    struct {
        int pad0;
        char *player; /* 0x4 */
    } *entry;         /* 0xec */
} Global_822769E8;

extern Context_822769E8 lbl_83276728;
extern Global_822769E8 lbl_832960A0;
extern char lbl_821A8128[];
extern unsigned short lbl_820E975C;
extern void *memset(void *dest, int value, unsigned int size);
extern void fn_822C5B18(Owner_822769E8 *self, int arg);
extern void fn_82528BF8(int text, const char *key, unsigned short *out, int size, int a, int b);
extern int fn_822847A8(int a, Callback_822769E8 *done, unsigned short *name, Callback_822769E8 *callback,
                       int b, int c);
extern Chunk_822769E8 *fn_8251F720(int source, int flags);
extern char *fn_8249ABC0(void);
extern void fn_824BF8A8(void *list, Handle_822769E8 *handle);
extern Request_822769E8 *fn_82292AE8(void);
extern void fn_822931D8(Request_822769E8 *request);
extern int fn_825529B0(void *state);
extern void fn_8254B4E8(void *player);
extern void fn_82359C18(int arg);

Owner_822769E8 *fn_822769E8(Owner_822769E8 *self, int source, int arg)
{
    unsigned short name[256];
    int id;
    Callback_822769E8 done;
    Callback_822769E8 callback;
    Handle_822769E8 handle;
    Registry_822769E8 *registry;
    Chunk_822769E8 *chunk;
    Request_822769E8 *request;
    char *player;

    fn_822C5B18(self, arg);
    self->handle = 0;
    self->id0 = -1;
    self->value = 0.0f;
    self->id1 = -1;
    self->unk1C = 0;
    self->unk28 = 0;
    self->count = 0;
    self->unk30 = 0;
    self->active = 0;
    name[0] = lbl_820E975C;
    memset(name + 1, 0, sizeof(name) - sizeof(name[0]));
    fn_82528BF8(lbl_83276728.text, "skip", name, 0x100, 0, 1);
    callback.target = self;
    done.impl = 0;
    callback.impl = &callback;
    callback.vtable = lbl_821A8128;
    self->handle = fn_822847A8(0, &done, name, &callback, 1, 1);
    self->cur = self->data = fn_8251F720(source, 0);
    registry = *(Registry_822769E8 **)(fn_8249ABC0() + 0x110);
    handle.key = 0;
    id = registry->nextId++;
    handle.id = id;
    fn_824BF8A8(registry, &handle);
    self->id0 = id;
    handle.key = 0;
    id = registry->nextId++;
    handle.id = id;
    fn_824BF8A8(registry->list10, &handle);
    self->id1 = id;
    self->count = 0;
    for (chunk = self->data; chunk->tag != -1; chunk = (Chunk_822769E8 *)((char *)chunk + chunk->size)) {
        self->count++;
    }
    request = fn_82292AE8();
    request->a = 0;
    request->b = 0;
    request->c = 1;
    request->d = 0;
    fn_822931D8(request);
    player = lbl_832960A0.entry != 0 ? lbl_832960A0.entry->player : 0;
    if (player != 0) {
        player = *(char **)(player + 0x8c8);
        if (player != 0 && fn_825529B0(player + 0x1a0) != 0) {
            fn_8254B4E8(player);
            self->active = 1;
        }
    }
    fn_82359C18(arg);
    return self;
}
