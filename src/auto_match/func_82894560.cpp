struct Item_82894560 {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual unsigned int vf0C();
};

struct Binding_82894560 {
    char pad00[0x38];
    unsigned int field38;
};

struct Object_82894560 {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24(unsigned int value);

    char pad04[0x0c];
    void *manager;
    char pad14[0x20];
    Binding_82894560 *binding;
    char pad38[0x18];
    int field50;
    char pad54[0x08];
    unsigned char seq;

    bool isNewer(unsigned int sequence, bool allowSame) const
    {
        unsigned int diff = sequence - (unsigned int)this->seq;
        bool newer;

        if (diff >= 0x100) {
            diff += 0x100;
        }
        newer = (diff != 0) || allowSame;
        return newer && (diff < 0x80);
    }
};

extern "C" {
void *fn_8265C9E0(unsigned int size);
void fn_82886518(void *obj, int a, int b);
void fn_8288BC38(Object_82894560 *self, unsigned int arg);
void fn_82893DB8(Object_82894560 *self, Item_82894560 *item);
unsigned int fn_82897BD0(Item_82894560 *item);
void fn_8289F2E0(void *manager, unsigned int arg);
Item_82894560 *fn_8289F350(void *manager, unsigned int arg);
void fn_828BE158(void *manager, void *obj, unsigned int id, int flag);
void *fn_828C6D50(void *mem, Object_82894560 *self, Item_82894560 *item);
int fn_82A4AAA8(unsigned int val);

void fn_82894560(Object_82894560 *self, unsigned int unused, unsigned int seq, unsigned int arg4,
                 unsigned int arg5, unsigned int arg6);
}

extern "C" void fn_82894560(Object_82894560 *self, unsigned int unused, unsigned int seq, unsigned int arg4,
                            unsigned int arg5, unsigned int arg6)
{
    Item_82894560 *item;
    bool valid;

    (void)unused;
    item = fn_8289F350(self->manager, arg5);
    fn_8289F2E0(self->manager, arg4);

    valid = self->isNewer(seq, false);
    valid = valid && (item != 0);

    if (valid) {
        if (fn_82A4AAA8(item->vf0C()) != 2) {
            unsigned int val;
            void *mem;
            void *created;
            void *manager;

            self->seq = (unsigned char)seq;
            self->field50 = 0;
            val = self->binding->field38;
            fn_82893DB8(self, item);
            fn_8288BC38(self, arg6);
            self->vf24(val);
            mem = fn_8265C9E0(0xa8);
            created = mem != 0 ? fn_828C6D50(mem, self, item) : 0;
            fn_82886518(created, -1, -1);
            manager = self->manager;
            fn_828BE158(manager, created, fn_82897BD0(item), 0);
        }
    }
}
