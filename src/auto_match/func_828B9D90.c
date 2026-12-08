typedef struct String_828B9D90 {
    char buf[16];
    unsigned int size;
    unsigned int capacity;
    int unk18;
} String_828B9D90;

typedef struct SharedPtr_828B9D90 {
    void *ptr;
    void *rep;
} SharedPtr_828B9D90;

typedef struct Id_828B9D90 {
    unsigned char bytes[8];
} Id_828B9D90;

typedef struct Key_828B9D90 {
    unsigned char bytes[0x10];
} Key_828B9D90;

typedef struct Address_828B9D90 {
    unsigned char bytes[0x24];
} Address_828B9D90;

typedef struct Vector_828B9D90 {
    int alloc;
    void *first;
    void *last;
    void *end;
} Vector_828B9D90;

typedef struct Owner_828B9D90 {
    char pad00[0x90];
    unsigned int nextId; /* 0x90 */
} Owner_828B9D90;

typedef struct Peer_828B9D90 {
    void *vt;                       /* 0x00 */
    Vector_828B9D90 sent;           /* 0x04 */
    Vector_828B9D90 received;       /* 0x14 */
    int unk24;
    Id_828B9D90 id;                 /* 0x28 */
    Key_828B9D90 key;               /* 0x30 */
    Address_828B9D90 address;       /* 0x40 */
    unsigned char local;            /* 0x64 */
    __int64 time;                   /* 0x68 */
    unsigned int serial;            /* 0x70 */
    String_828B9D90 name;           /* 0x74 */
    Owner_828B9D90 *owner;          /* 0x90 */
    SharedPtr_828B9D90 connection;  /* 0x94 */
    unsigned char unk9C;            /* 0x9C */
    unsigned char unk9D;            /* 0x9D */
    unsigned char unk9E;            /* 0x9E */
    float unkA0;                    /* 0xA0 */
    unsigned char unkA4;            /* 0xA4 */
    unsigned char unkA5;            /* 0xA5 */
    unsigned char unkA6;            /* 0xA6 */
    short unkA8;                    /* 0xA8 */
    float unkAC;                    /* 0xAC */
    float unkB0;                    /* 0xB0 */
    float unkB4;                    /* 0xB4 */
    char stats[1];                  /* 0xB8 */
} Peer_828B9D90;

extern char lbl_82025400[];
extern char lbl_82196582[];
extern void *lbl_83213FC8;
extern void fn_82230360(String_828B9D90 *self, const char *text, int count);
extern void fn_828AC450(void *stats, int value);
extern void *fn_828A17A0(void);
extern SharedPtr_828B9D90 *fn_828D0BE0(SharedPtr_828B9D90 *out, void *manager, int host, Address_828B9D90 *address,
                                       Id_828B9D90 *id, Key_828B9D90 *key);
extern void fn_823F2E20(SharedPtr_828B9D90 *self, SharedPtr_828B9D90 *other);
extern void fn_822315A0(void *rep);
void *memcpy(void *dst, const void *src, unsigned int n);

Peer_828B9D90 *fn_828B9D90(Peer_828B9D90 *self, Owner_828B9D90 *owner, __int64 time, const Id_828B9D90 *id,
                           const void *key, const void *address, unsigned char local, int value, int mode)
{
    String_828B9D90 *str;
    SharedPtr_828B9D90 connection;
    void *manager;
    unsigned int serial;
    int host;
    Vector_828B9D90 *vec;

    self->vt = lbl_82025400;
    vec = &self->sent;
    vec->first = 0;
    vec->last = 0;
    vec->end = 0;
    vec = &self->received;
    vec->first = 0;
    vec->last = 0;
    vec->end = 0;
    self->id = *id;
    memcpy(&self->key, key, sizeof(Key_828B9D90));
    memcpy(&self->address, address, sizeof(Address_828B9D90));
    self->local = local;
    self->time = time;
    serial = owner->nextId;
    owner->nextId = serial + 1;
    self->serial = serial;
    str = &self->name;
    str->capacity = 0xf;
    str->size = 0;
    str->buf[0] = 0;
    fn_82230360(str, lbl_82196582, 0);
    self->owner = owner;
    self->connection.ptr = 0;
    self->connection.rep = 0;
    self->unk9C = 0;
    self->unk9D = 0;
    self->unk9E = 0;
    self->unkA0 = 0.0f;
    self->unkA4 = 0;
    self->unkAC = 0.0f;
    self->unkA5 = 0;
    self->unkB0 = 0.0f;
    self->unkA6 = 0;
    self->unkB4 = 1.0f;
    self->unkA8 = -1;
    fn_828AC450(self->stats, value);
    if (mode != 0) {
        host = mode == 2;
        manager = lbl_83213FC8;
        if (manager == 0) {
            manager = fn_828A17A0();
        }
        fn_823F2E20(&self->connection, fn_828D0BE0(&connection, manager, host, &self->address, &self->id, &self->key));
        if (connection.rep != 0) {
            fn_822315A0(connection.rep);
        }
    }
    return self;
}
