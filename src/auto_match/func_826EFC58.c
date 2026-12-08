typedef struct Base_826EFC58 {
    void *vtbl;
    int refs;
    unsigned char hasData;
} Base_826EFC58;

typedef struct Holder_826EFC58 {
    void *vtbl;
    unsigned int kind : 10;
    unsigned int rest10 : 22;
    unsigned char b14a : 1;
    unsigned char b14b : 1;
    unsigned char b14c : 5;
    unsigned char b14d : 1;
    unsigned char b15;
    unsigned char b16a : 4;
    unsigned char b16b : 4;
    unsigned char *data;
} Holder_826EFC58;

typedef struct Obj_826EFC58 {
    Base_826EFC58 base;
    Holder_826EFC58 holder;
    unsigned int type : 5;
    unsigned int rest1c : 27;
    unsigned char b20a : 2;
    unsigned char b20b : 6;
    __int64 value;
    char pad30[0x1c];
    unsigned char inl[4];
} Obj_826EFC58;

extern char lbl_8200D900[];
extern char lbl_8200C4D4[];
extern char lbl_8200D9C0[];
extern char lbl_8200DA00[];

static void Base_init(Base_826EFC58 *b, int refs)
{
    b->refs = refs;
    b->vtbl = lbl_8200D900;
    b->hasData = 0;
}

static void Holder_init(Holder_826EFC58 *h)
{
    h->kind = 0x21;
    h->b14a = 0;
    h->b14b = 1;
    h->b14c = 0;
    h->data = 0;
    h->b16a = 8;
    { unsigned char *pB15 = &h->b15; *pB15 = 0; }
    h->vtbl = lbl_8200C4D4;
}

Obj_826EFC58 *fn_826EFC58(Obj_826EFC58 *self, int refs, int value)
{
    Base_init(&self->base, refs);
    Holder_init(&self->holder);
    self->holder.data = self->inl;
    self->base.vtbl = lbl_8200D9C0;
    self->holder.vtbl = lbl_8200DA00;
    self->type = 10;
    self->b20a = 2;
    self->value = value;
    self->inl[0] = 0;
    return self;
}
