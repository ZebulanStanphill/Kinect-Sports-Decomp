struct Record_8246E850 {
    char pad[0x130];
    int value;
};

struct Count_8246E850;

extern "C" void fn_822315A0(Count_8246E850 *rep);
extern "C" unsigned char fn_8223AAC0(Count_8246E850 *rep);

struct Ref_8246E850 {
    Record_8246E850 *ptr;
    Count_8246E850 *rep;

    __forceinline void release()
    {
        if (rep)
            fn_822315A0(rep);
    }
};

static __forceinline void swapCount(Count_8246E850 *&left, Count_8246E850 *&right)
{
    Count_8246E850 *tmp = left;
    left = right;
    right = tmp;
}

struct Description_8246E850 {
    Ref_8246E850 record;
    int value;
    int enabled;
    float field10;
    int field14;
    int field18;
    int field1c;
    int mode;
    int active;
    wchar_t textA[1024];
    wchar_t textB[1024];
    char name[128];
};

struct Owner_8246E850 {
    char pad0[0x9c];
    int handles[2];
    char padA4[0x300 - 0xa4];
    Ref_8246E850 current;
    int request;
    char pad30c[4];
    Ref_8246E850 next;
    char pad318[0x420 - 0x318];
    int toggle;
};

struct Status_8246E850 {
    char pad[0x30c];
    int pending;
};

extern "C" {
extern Status_8246E850 *lbl_832766D4;
Description_8246E850 *fn_8226D2A8(Description_8246E850 *);
int fn_8226D388(const Description_8246E850 *);
void fn_8226D6A0(int request);
int fn_8226FDB8(int request, int check);
void fn_82356F98(Ref_8246E850 *);
Ref_8246E850 *fn_82365BD8(Ref_8246E850 *, const Ref_8246E850 *);
Ref_8246E850 *fn_823F2E20(Ref_8246E850 *, Ref_8246E850 *);
int fn_8246F718(Owner_8246E850 *, const char *, wchar_t *, int);
void fn_8246F9F0(Owner_8246E850 *, int *);
}

extern "C" void fn_8246E850(Owner_8246E850 *self, Ref_8246E850 &record, const char *textA, const char *textB,
                            const char *name, int mode)
{
    Description_8246E850 description;
    fn_8226D2A8(&description);
    if (fn_8226FDB8(self->request, 1))
        fn_8226D6A0(self->request);
    Ref_8246E850 empty;
    fn_82356F98(&empty);
    fn_823F2E20(&self->next, &empty);
    empty.release();
    fn_82356F98(&empty);
    fn_823F2E20(&self->current, &empty);
    empty.release();
    description.enabled = 1;
    description.active = 1;
    Count_8246E850 *count = record.rep;
    Record_8246E850 *ptr = record.ptr;
    Record_8246E850 *acquired = 0;
    Count_8246E850 *retained = 0;
    if (count && fn_8223AAC0(count)) {
        retained = count;
        acquired = ptr;
    }
    Count_8246E850 *old = description.record.rep;
    description.record.ptr = acquired;
    description.record.rep = retained;
    if (old)
        fn_822315A0(old);
    description.value = record.ptr->value;
    description.field18 = 0;
    if (name) {
        description.mode = mode;
        char *out = description.name;
        char ch;
        do {
            if (out >= description.name + 128)
                break;
            ch = name[out - description.name];
            *out++ = ch;
        } while (ch);
        if (out == description.name + 128)
            out[-1] = 0;
    } else {
        description.mode = mode;
        description.name[0] = 0;
    }
    if (textA)
        fn_8246F718(self, textA, description.textA, 1024);
    if (textB)
        fn_8246F718(self, textB, description.textB, 1024);
    self->request = fn_8226D388(&description);
    count = record.rep;
    ptr = record.ptr;
    acquired = 0;
    retained = 0;
    if (count && fn_8223AAC0(count)) {
        retained = count;
        acquired = ptr;
    }
    Ref_8246E850 *current = &self->current;
    old = current->rep;
    current->rep = retained;
    current->ptr = acquired;
    if (old)
        fn_822315A0(old);
    {
        Ref_8246E850 copy;
        Ref_8246E850 *next = &self->next;
        Ref_8246E850 *source = fn_82365BD8(&copy, &record);
        swapCount(source->rep, next->rep);
        Record_8246E850 *saved = source->ptr;
        source->ptr = next->ptr;
        next->ptr = saved;
        copy.release();
    }
    int *handle = &self->handles[0];
    lbl_832766D4->pending = 0;
    self->toggle = !self->toggle;
    if (!self->toggle)
        handle = &self->handles[1];
    fn_8246F9F0(self, handle);
    description.record.release();
    record.release();
}
