typedef struct Entry_827A5058 {
    int a;
    int b;
    int c;
    unsigned char flag;
} Entry_827A5058;

typedef struct Table_827A5058 {
    Entry_827A5058 entries[5];
    unsigned char flag;
} Table_827A5058;

typedef struct Query_827A5058 {
    int a[3];
    int b[3];
    Entry_827A5058 entry;
} Query_827A5058;

typedef struct Name_827A5058 {
    int words[12];
} Name_827A5058;

typedef struct Shared_827A5058 {
    void *vtable;
    int refs;
    int pad8[5];
    void *name; /* 0x1c */
} Shared_827A5058;

typedef struct Desc_827A5058 {
    int pad0[2];
    Shared_827A5058 *shared; /* 0x08 */
} Desc_827A5058;

typedef struct Owner_827A5058 {
    int pad0[2];
    Desc_827A5058 *desc; /* 0x08 */
} Owner_827A5058;

typedef struct Binding_827A5058 {
    int words[10];
} Binding_827A5058;

typedef struct Item_827A5058 {
    int pad0[5];
    int value; /* 0x14 */
} Item_827A5058;

typedef struct Handle_827A5058 {
    void *p;
} Handle_827A5058;

typedef struct Source_827A5058 {
    Handle_827A5058 handle;
    Owner_827A5058 *owner;
} Source_827A5058;

typedef struct Self_827A5058 {
    void *vtable;
    int refs;
    Source_827A5058 source;   /* 0x08 */
    Shared_827A5058 *shared;  /* 0x10 */
    Binding_827A5058 binding; /* 0x14 */
    int f3c;
    unsigned char f40;
    Table_827A5058 table; /* 0x44 */
    int values[10];       /* 0x98 */
    unsigned char fC0;
} Self_827A5058;

extern char lbl_82015C34[];
extern Shared_827A5058 *fn_82794B88(Shared_827A5058 *shared);
extern void fn_827949B0(Binding_827A5058 *binding, Shared_827A5058 *shared);
extern void fn_826FDED0(Name_827A5058 *name, void *src);
extern void fn_826FDF58(Name_827A5058 *name);
extern void *fn_8278E7B0(Shared_827A5058 *shared, void *name);
extern void fn_8267C4F0(void *handle);
extern void fn_82795EE0(Binding_827A5058 *binding, Shared_827A5058 *shared, Handle_827A5058 handle);
extern void *fn_8279C588(Desc_827A5058 *desc);
extern Item_827A5058 *fn_827AFDE0(void *list, Query_827A5058 *query);
extern Table_827A5058 *fn_827A3088(Table_827A5058 *out);

Self_827A5058 *fn_827A5058(Self_827A5058 *self, Owner_827A5058 *owner)
{
    Shared_827A5058 *shared;
    Name_827A5058 name;
    Query_827A5058 query;
    Table_827A5058 tmp;
    Table_827A5058 *src;
    void *nameSrc;
    void *handle;
    void *list;
    Table_827A5058 *table;
    Source_827A5058 *source;
    int i;

    self->vtable = lbl_82015C34;
    self->refs = 1;
    source = &self->source;
    source->handle.p = 0;
    source->owner = owner;
    shared = fn_82794B88(owner->desc->shared);
    if (shared != 0)
        shared->refs++;
    self->shared = shared;
    fn_827949B0(&self->binding, fn_82794B88(owner->desc->shared));
    self->f3c = 0;
    self->f40 = 0;
    table = &self->table;
    for (i = 0; i < 5; i++) {
        table->entries[i].c = 0;
        table->entries[i].b = 0;
        table->entries[i].a = 0;
        table->entries[i].flag = 0;
    }
    table->flag = 0;
    self->fC0 = 0;
    fn_826FDED0(&name, self->shared->name);
    nameSrc = owner->desc->shared->name;
    if (nameSrc == 0)
        nameSrc = &name;
    handle = fn_8278E7B0(self->shared, nameSrc);
    if (self->source.handle.p != 0)
        fn_8267C4F0(self->source.handle.p);
    self->source.handle.p = handle;
    fn_82795EE0(&self->binding, self->shared, self->source.handle);
    list = fn_8279C588(self->source.owner->desc);
    for (i = 0; i < 10; i++) {
        query.b[0] = 0;
        query.b[1] = 0;
        query.b[2] = 0;
        query.entry.c = 0;
        query.entry.b = 0;
        query.entry.a = 0;
        query.entry.flag = 0;
        query.a[0] = 0;
        query.a[2] = 0;
        query.a[1] = 0;
        self->values[i] = fn_827AFDE0(list, &query)->value;
    }
    src = fn_827A3088(&tmp);
    for (i = 0; i < 5; i++) {
        table->entries[i].a = src->entries[i].a;
        table->entries[i].b = src->entries[i].b;
        table->entries[i].c = src->entries[i].c;
        table->entries[i].flag = src->entries[i].flag;
    }
    table->flag = src->flag;
    fn_826FDF58(&name);
    return self;
}
