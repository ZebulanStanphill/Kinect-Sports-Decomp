typedef struct Owner_82450F88 Owner_82450F88;

typedef struct Child_82450F88 {
    char pad00[0x94];
    int value; /* 0x94 */
} Child_82450F88;

typedef struct Source_82450F88 {
    char pad00[0x24];
    char base24[0x108]; /* 0x24 */
    Owner_82450F88 *owner; /* 0x12C */
    char pad130[0x4];
    char arg134[0x4];    /* 0x134 */
    char arg138[0x4];    /* 0x138 */
    int value13C;        /* 0x13C */
    float value140;      /* 0x140 */
} Source_82450F88;

struct Owner_82450F88 {
    char pad00[0x174];
    int base174; /* 0x174 */
};

typedef struct Listener_82450F88 {
    void *vtable; /* 0x08 */
    int field0C;  /* 0x0C */
    int field10;  /* 0x10 */
} Listener_82450F88;

typedef struct Object_82450F88 {
    void *vtable;               /* 0x00 */
    int field04;                /* 0x04 */
    Listener_82450F88 listener; /* 0x08 */
    Child_82450F88 *child;      /* 0x14 */
    float scale;                /* 0x18 */
    int field1C;                /* 0x1C */
    int field20;                /* 0x20 */
    int field24;                /* 0x24 */
    int field28;                /* 0x28 */
    float half2C;               /* 0x2C */
    unsigned char flag30;       /* 0x30 */
    float five;                 /* 0x34 */
    unsigned char flag38;       /* 0x38 */
    float field3C;              /* 0x3C */
    float field40;              /* 0x40 */
    float field44;              /* 0x44 */
    float field48;              /* 0x48 */
    float field4C;              /* 0x4C */
    float half50;               /* 0x50 */
    int field54;                /* 0x54 */
    float field58;              /* 0x58 */
    float field5C;              /* 0x5C */
    float field60;              /* 0x60 */
    float field64;              /* 0x64 */
    int field68;                /* 0x68 */
    int field6C;                /* 0x6C */
    int field70;                /* 0x70 */
    int field74;                /* 0x74 */
    int field78;                /* 0x78 */
    int field7C;                /* 0x7C */
} Object_82450F88;

extern char lbl_821B8268[];
extern char lbl_821B9B00[];
extern char lbl_821B9B14[];

extern void fn_82441BD0(Object_82450F88 *self, void *base, void *arg, int value);
extern Child_82450F88 *fn_82442578(void *memory, void *arg);
extern void *fn_8265C9E0(int size);

static __forceinline void Listener_Construct(Listener_82450F88 *listener)
{
    listener->field0C = 0;
    listener->vtable = lbl_821B8268;
    listener->field10 = 0;
}

Object_82450F88 *fn_82450F88(Object_82450F88 *self, Source_82450F88 *source)
{
    int value = source->value13C;
    void *memory;
    Child_82450F88 *child;

    fn_82441BD0(self, source->base24, source->arg134, source->owner->base174 + 8);
    Listener_Construct(&self->listener);
    self->vtable = lbl_821B9B00;
    self->listener.vtable = lbl_821B9B14;
    memory = fn_8265C9E0(0x1b0);
    child = memory != 0 ? fn_82442578(memory, source->arg138) : 0;
    child->value = value;
    self->field54 = 750;
    self->field1C = 0;
    self->field28 = 0;
    self->half2C = 0.5f;
    self->flag30 = 0;
    self->scale = 2.0f;
    self->five = 5.0f;
    self->flag38 = 0;
    self->field3C = 0.0f;
    self->field40 = 0.0f;
    self->field44 = 3.5f;
    self->field48 = 0.0f;
    self->field20 = 0;
    self->field4C = 0.0f;
    self->half50 = 0.5f;
    self->field5C = 1.0f;
    self->field60 = 0.0f;
    self->child = child;
    self->field64 = 0.0f;
    self->field68 = 0;
    self->field6C = 0;
    self->field58 = source->value140;
    self->field24 = 0;
    self->field70 = 0;
    self->field74 = 0;
    self->field7C = 0;
    return self;
}
