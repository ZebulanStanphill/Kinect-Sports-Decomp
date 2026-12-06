typedef struct String_828EBA58 {
    char buf[16];
    unsigned int size;
    unsigned int capacity;
} String_828EBA58;

typedef struct Tree_828EBA58 {
    int alloc;
    void *head;
    unsigned int size;
} Tree_828EBA58;

typedef struct Address_828EBA58 {
    unsigned char bytes[0x24];
} Address_828EBA58;

typedef struct Session_828EBA58 {
    void *vt; /* 0x00 */
    int unk04;
    unsigned char type;   /* 0x08 */
    String_828EBA58 name; /* 0x0C */
    int unk24;
    __int64 time;             /* 0x28 */
    Address_828EBA58 address; /* 0x30 */
    unsigned int id;          /* 0x54 */
    unsigned char active;     /* 0x58 */
    unsigned char local;      /* 0x59 */
    Tree_828EBA58 members;    /* 0x5C */
    unsigned int unk68;
    unsigned int unk6C;     /* 0x6C */
    unsigned int unk70;     /* 0x70 */
    unsigned char unk74;    /* 0x74 */
    unsigned int unk78;     /* 0x78 */
    unsigned int unk7C;     /* 0x7C */
    unsigned int unk80;     /* 0x80 */
    unsigned int unk84;     /* 0x84 */
    unsigned char unk88;    /* 0x88 */
    unsigned char unk89;    /* 0x89 */
    unsigned int unk8C;     /* 0x8C */
    unsigned int unk90;     /* 0x90 */
    unsigned int counts[5]; /* 0x94 */
    float values[5];        /* 0xA8 */
    float averages[5];      /* 0xBC */
    unsigned char unkD0;    /* 0xD0 */
    unsigned int unkD4;     /* 0xD4 */
    unsigned char unkD8;    /* 0xD8 */
} Session_828EBA58;

extern char lbl_8202751C[];
extern unsigned int lbl_832144F0;
extern void fn_82230218(String_828EBA58 *self, const String_828EBA58 *other, unsigned int pos,
                        unsigned int count);
/* tree constructor: takes the (empty) comparator and allocator objects by reference and ignores them */
extern Tree_828EBA58 *fn_828B3948(Tree_828EBA58 *self, const void *compare, const void *alloc);
void *memcpy(void *dst, const void *src, unsigned int n);

Session_828EBA58 *fn_828EBA58(Session_828EBA58 *self, unsigned char type, unsigned char local,
                              unsigned int unk70, __int64 time, Address_828EBA58 address,
                              const String_828EBA58 *name, unsigned int unk6C, unsigned char unk74,
                              unsigned int unk78, unsigned int unk7C, unsigned int unk80, unsigned int unk84,
                              unsigned char unkD8, unsigned char unk88)
{
    String_828EBA58 *str;
    char empty; /* stands for both empty comparator/allocator temporaries (one shared stack slot) */
    int i;

    self->type = type;
    self->vt = lbl_8202751C;
    str = &self->name;
    str->capacity = 0xf;
    str->size = 0;
    str->buf[0] = 0;
    fn_82230218(str, name, 0, (unsigned int)-1);
    self->time = 0;
    memcpy(&self->address, &address, sizeof(Address_828EBA58));
    self->id = lbl_832144F0;
    lbl_832144F0++;
    self->active = 1;
    self->local = local;
    fn_828B3948(&self->members, &empty, &empty);
    self->unk6C = unk6C;
    self->unk70 = unk70;
    self->unk74 = unk74;
    self->unk78 = unk78;
    self->unk7C = unk7C;
    self->unk80 = unk80;
    self->unk84 = unk84;
    self->unk88 = unk88;
    self->unk89 = 0;
    self->unk8C = 2;
    self->unk90 = 1;
    self->unkD0 = 0;
    self->unkD4 = 0;
    self->unkD8 = unkD8;
    for (i = 0; i < 5; i++) {
        self->values[i] = 0.0f;
        self->counts[i] = 0;
        self->averages[i] = 0.0f;
    }
    self->time = time;
    return self;
}
