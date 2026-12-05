
typedef struct Address_82880390 {
    unsigned char bytes[36];
} Address_82880390;

typedef struct Identifier_82880390 {
    unsigned char bytes[8];
} Identifier_82880390;

typedef struct Object_82880390 {
    int type;            /* 0x0 */
    unsigned char state; /* 0x4 */
    char padding[3];
    unsigned short version;         /* 0x8 */
    unsigned short code;            /* 0xa */
    int index;                      /* 0xc */
    int flags;                      /* 0x10 */
    int count;                      /* 0x14 */
    Address_82880390 address;       /* 0x18 */
    Identifier_82880390 identifier; /* 0x3c */
} Object_82880390;

Object_82880390 *fn_82880390(Object_82880390 *self)
{
    self->state = 0;
    self->type = 1;
    {
        int *pVersion = (int *)&self->version;
        *pVersion = 0;
    }
    {
        int *pIndex = &self->index;
        *pIndex = 0;
    }
    self->flags = 0;
    {
        int *pCount = &self->count;
        *pCount = 0;
    }
    {
        Address_82880390 address = {0};
        Identifier_82880390 identifier = {0};

        self->address = address;
        self->identifier = identifier;
    }
    return self;
}
