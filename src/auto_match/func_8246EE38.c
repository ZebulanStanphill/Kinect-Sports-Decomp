typedef struct Count_8246EE38 {
    void *vt;
    int uses;
    int weaks;
    int padc;
    char obj[0x1a0];
} Count_8246EE38;

typedef struct Ref_8246EE38 {
    void *ptr;
    Count_8246EE38 *rep;
} Ref_8246EE38;

typedef struct Callback_8246EE38 {
    void *vt;
    void *owner;
    int pad8[2];
    void *impl;
    int pad14;
} Callback_8246EE38;

typedef struct Description_8246EE38 {
    Ref_8246EE38 record;
    int value;
    int enabled;
    float field10;
    int field14;
    int field18;
    int field1c;
    int mode;
    int active;
    unsigned short textA[1024];
    unsigned short textB[1024];
    char name[128];
} Description_8246EE38;

typedef struct Owner_8246EE38 {
    char pad0[0x9c];
    int handles[2];
    char padA4[0x300 - 0xa4];
    Ref_8246EE38 current;
    int request;
    char pad30c[4];
    Ref_8246EE38 next;
    char pad318[0x3b8 - 0x318];
    char name[0x68];
    int toggle;
    int pad424;
    Ref_8246EE38 activeRef;
    int f430;
    int f434;
} Owner_8246EE38;

typedef struct Status_8246EE38 {
    char pad[0x30c];
    int pending;
} Status_8246EE38;

extern unsigned int lbl_821A8D8C[];
extern unsigned int lbl_821BC7D0[];
extern Status_8246EE38 *lbl_832766D4;

extern Description_8246EE38 *fn_8226D2A8(Description_8246EE38 *);
extern void *fn_8265C9E0(unsigned int);
extern void fn_8228C9A0(void *, void *, int *, int *, void *, void *, void *, Callback_8246EE38 *);
extern Ref_8246EE38 *fn_823F2E20(Ref_8246EE38 *, Ref_8246EE38 *);
extern void fn_822315A0(Count_8246EE38 *);
extern int fn_8226FDB8(int, int);
extern void fn_8226D6A0(int);
extern void fn_82356F98(Ref_8246EE38 *);
extern unsigned char fn_8223AAC0(Count_8246EE38 *);
extern int fn_8246F718(Owner_8246EE38 *, const char *, unsigned short *, int);
extern int fn_8226D388(const Description_8246EE38 *);
extern void fn_8246F9F0(Owner_8246EE38 *, int *);

void fn_8246EE38(Owner_8246EE38 *self, void *p2, void *p3, const char *textA, const char *textB, void *p6,
                 void *p7)
{
    Ref_8246EE38 tmp;
    Callback_8246EE38 cb;
    Description_8246EE38 description;
    Count_8246EE38 *block;
    Ref_8246EE38 *activeRef;
    Ref_8246EE38 *current;
    Count_8246EE38 *count;
    void *ptr;
    void *acquired;
    Count_8246EE38 *retained;
    Count_8246EE38 *old;
    char *out;
    char ch;
    int *handle;

    fn_8226D2A8(&description);
    block = (Count_8246EE38 *)fn_8265C9E0(sizeof(Count_8246EE38));
    if (block != 0) {
        block->uses = 1;
        block->weaks = 1;
        block->vt = lbl_821A8D8C;
        if (block->obj != 0) {
            cb.owner = self;
            cb.impl = &cb;
            cb.vt = lbl_821BC7D0;
            fn_8228C9A0(block->obj, p2, &self->f430, &self->f434, p6, p7, p3, &cb);
        }
    } else {
        block = 0;
    }
    tmp.rep = block;
    tmp.ptr = block->obj;
    activeRef = &self->activeRef;
    fn_823F2E20(activeRef, &tmp);
    if (tmp.rep != 0) {
        fn_822315A0(tmp.rep);
    }

    if (fn_8226FDB8(self->request, 1)) {
        fn_8226D6A0(self->request);
    }

    fn_82356F98(&tmp);
    fn_823F2E20(&self->next, &tmp);
    if (tmp.rep != 0) {
        fn_822315A0(tmp.rep);
    }

    fn_82356F98(&tmp);
    current = &self->current;
    fn_823F2E20(current, &tmp);
    if (tmp.rep != 0) {
        fn_822315A0(tmp.rep);
    }

    count = activeRef->rep;
    ptr = activeRef->ptr;
    acquired = 0;
    retained = 0;
    description.enabled = 1;
    description.active = 1;
    if (count != 0 && fn_8223AAC0(count)) {
        retained = count;
        acquired = ptr;
    }
    old = description.record.rep;
    description.record.ptr = acquired;
    description.record.rep = retained;
    if (old != 0) {
        fn_822315A0(old);
    }

    description.value = 1;
    description.mode = 3;
    {
        const char *src = self->name;
        out = description.name;
        do {
            if (out >= description.name + 128) {
                break;
            }
            ch = src[out - description.name];
            *out++ = ch;
        } while (ch);
    }
    if (out == description.name + 128) {
        out[-1] = 0;
    }

    if (textA != 0) {
        fn_8246F718(self, textA, description.textA, 1024);
    }
    if (textB != 0) {
        fn_8246F718(self, textB, description.textB, 1024);
    }

    self->request = fn_8226D388(&description);

    count = activeRef->rep;
    ptr = activeRef->ptr;
    acquired = 0;
    retained = 0;
    if (count != 0 && fn_8223AAC0(count)) {
        retained = count;
        acquired = ptr;
    }
    old = current->rep;
    current->rep = retained;
    current->ptr = acquired;
    if (old != 0) {
        fn_822315A0(old);
    }

    handle = &self->handles[0];
    lbl_832766D4->pending = 0;
    self->toggle = !self->toggle;
    if (!self->toggle) {
        handle = &self->handles[1];
    }
    fn_8246F9F0(self, handle);
    if (description.record.rep != 0) {
        fn_822315A0(description.record.rep);
    }
}
