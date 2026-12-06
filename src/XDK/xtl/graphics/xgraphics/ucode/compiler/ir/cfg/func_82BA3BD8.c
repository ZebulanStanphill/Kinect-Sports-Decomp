typedef struct Block_82BA3BD8 {
    char bytes[0x758];
} Block_82BA3BD8;

typedef struct Array_82BA3BD8 {
    unsigned int count;
    int unk4;
    unsigned int items[1];
} Array_82BA3BD8;

typedef struct Node_82BA3BD8 {
    char pad0[0x10];
    struct Cfg_82BA3BD8 *owner; /* 0x10 */
} Node_82BA3BD8;

typedef struct Shader_82BA3BD8 {
    int unk0;
    unsigned int count; /* 0x04 */
    char pad8[0x10];
    int blocks; /* 0x18 */
} Shader_82BA3BD8;

typedef struct Env_82BA3BD8 {
    char pad0[0x550];
    Shader_82BA3BD8 *shader; /* 0x550 */
    char pad554[0x10];
    unsigned char flag; /* 0x564 */
    char pad565[0x47];
    unsigned int heap; /* 0x5ac */
    char pad5b0[0xab0 - 0x5b0];
    struct Cfg_82BA3BD8 *cfg; /* 0xab0 */
} Env_82BA3BD8;

typedef struct List_82BA3BD8 {
    int words[6];
} List_82BA3BD8;

typedef struct Cfg_82BA3BD8 {
    unsigned char unk0;
    char pad1[7];
    int unk8;            /* 0x08 */
    Env_82BA3BD8 *env;   /* 0x0c */
    int kind;            /* 0x10 */
    int unk14;           /* 0x14 */
    int slots[16];       /* 0x18 */
    void *edges;         /* 0x58 */
    char *table;         /* 0x5c */
    void *exits;         /* 0x60 */
    int unk64[6];        /* 0x64 */
    unsigned char unk7c; /* 0x7c */
    unsigned char unk7d; /* 0x7d */
    unsigned char unk7e; /* 0x7e */
    char pad7f;
    List_82BA3BD8 list;   /* 0x80 */
    int unk98;            /* 0x98 */
    int unk9c;            /* 0x9c */
    int unka0;            /* 0xa0 */
    Node_82BA3BD8 *entry; /* 0xa4 */
    Node_82BA3BD8 *exit;  /* 0xa8 */
    void *blocks;         /* 0xac */
    void *pending;        /* 0xb0 */
    int unkb4;            /* 0xb4 */
    Block_82BA3BD8 state; /* 0xb8 */
    int unk810;           /* 0x810 */
    void *entries;        /* 0x814 */
    unsigned char unk818; /* 0x818 */
    unsigned char unk819; /* 0x819 */
    char pad81a[2];
    int unk81c;    /* 0x81c */
    int last;      /* 0x820 */
    int unk824[4]; /* 0x824 */
    char pad834[0x858 - 0x834];
    Array_82BA3BD8 *inputs;  /* 0x858 */
    Array_82BA3BD8 *outputs; /* 0x85c */
    unsigned char flag;      /* 0x860 */
    char pad861[3];
    int unk864[7]; /* 0x864 */
} Cfg_82BA3BD8;

extern void *fn_82B7BD28(unsigned int heap, unsigned int size);
extern void *fn_828E0268(void *self, Env_82BA3BD8 *env);
extern void fn_82BA03B8(void *self, unsigned int heap);
extern void *fn_82BA0FD8(unsigned int count, unsigned int heap);
extern void fn_82BAFA88(void *blocks, unsigned char flag);
extern void fn_82BBFDF0(List_82BA3BD8 *list);
extern void fn_82BBFE50(List_82BA3BD8 *list, Node_82BA3BD8 *node);
extern void fn_82BBFE78(List_82BA3BD8 *list, Node_82BA3BD8 *node);
extern Node_82BA3BD8 *fn_82BC61C0(void *self, Env_82BA3BD8 *env);
extern Node_82BA3BD8 *fn_82BC6218(void *self, Env_82BA3BD8 *env);
extern char lbl_820E3190[];
extern char lbl_820E3298[];

Cfg_82BA3BD8 *fn_82BA3BD8(Cfg_82BA3BD8 *self, const Block_82BA3BD8 *state, int kind, Env_82BA3BD8 *env)
{
    unsigned int *header;
    unsigned int heap;
    void *entries;
    Array_82BA3BD8 *array;
    unsigned int count;
    int i;

    self->kind = kind;
    self->unk0 = 0;
    self->unk8 = 0;
    self->unk64[0] = 0;
    self->unk64[1] = 0;
    self->unk64[2] = 0;
    self->unk64[3] = 0;
    self->unk64[4] = 0;
    self->unk64[5] = 0;
    self->unk7c = 0;
    self->unk7d = 0;
    self->unk7e = 0;
    fn_82BBFDF0(&self->list);
    self->unk98 = 0;
    self->unk9c = 0;
    self->unka0 = 0;
    self->state = *state;
    self->unk810 = 0;
    self->unk818 = 0;
    self->unk819 = 0;
    self->unk81c = 0;
    self->unk824[0] = 0;
    self->unk824[1] = 0;
    self->unk824[2] = 0;
    self->unk824[3] = 0;
    self->unk864[0] = 0;
    self->unk864[1] = 0;
    self->unk864[2] = 0;
    self->unk864[3] = 0;
    self->unk864[4] = 0;
    self->unk864[5] = 0;
    self->unk864[6] = 0;
    self->env = env;
    self->last = -1;
    for (i = 0; i < 16; i++) {
        self->slots[i] = 0;
    }
    env->cfg = self;

    heap = env->heap;
    header = (unsigned int *)fn_82B7BD28(heap, 0x30);
    *header = heap;
    self->blocks = (header + 1 != 0) ? fn_828E0268(header + 1, env) : 0;
    self->pending = fn_82BA0FD8(0x400, env->heap);

    heap = env->heap;
    header = (unsigned int *)fn_82B7BD28(heap, 0x90);
    *header = heap;
    self->entry = (header + 1 != 0) ? fn_82BC61C0(header + 1, env) : 0;

    heap = env->heap;
    header = (unsigned int *)fn_82B7BD28(heap, 0x8c);
    *header = heap;
    self->exit = (header + 1 != 0) ? fn_82BC6218(header + 1, env) : 0;

    heap = env->heap;
    header = (unsigned int *)fn_82B7BD28(heap, 0x14);
    entries = header + 1;
    *header = heap;
    if (entries != 0) {
        fn_82BA03B8(entries, env->heap);
    } else {
        entries = 0;
    }
    self->entries = entries;

    heap = env->heap;
    header = (unsigned int *)fn_82B7BD28(heap, 0x14);
    entries = header + 1;
    *header = heap;
    if (entries != 0) {
        fn_82BA03B8(entries, env->heap);
    } else {
        entries = 0;
    }
    self->exits = entries;

    self->flag = env->flag;
    fn_82BAFA88(self->blocks, self->flag);
    {
        Node_82BA3BD8 *entry = self->entry;
        fn_82BBFE78(&self->list, entry);
        entry->owner = self;
    }
    {
        Node_82BA3BD8 *exit = self->exit;
        fn_82BBFE50(&self->list, exit);
        exit->owner = self;
    }
    self->table = self->flag != 0 ? lbl_820E3298 : lbl_820E3190;

    count = env->shader->count;
    self->inputs = (Array_82BA3BD8 *)fn_82BA0FD8(count, env->heap);
    self->outputs = (Array_82BA3BD8 *)fn_82BA0FD8(count, env->heap);
    array = self->inputs;
    for (i = 0; (unsigned int)i < array->count; i++) {
        array->items[i] = 0xffffffff;
    }
    array = self->outputs;
    for (i = 0; (unsigned int)i < array->count; i++) {
        array->items[i] = 0xffffffff;
    }
    self->edges = fn_82B7BD28(env->heap, env->shader->blocks << 3);
    return self;
}
