class Item_827E6DC8
{
  public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual int Process(void *request); /* 0x2c */
};

struct Entry_827E6DC8 {
    char pad00[0x24];
    Item_827E6DC8 *item; /* 0x24 */
};

struct Table_827E6DC8 {
    char pad00[0x50];
    Entry_827E6DC8 entries[1]; /* 0x50 */
};

struct Request_827E6DC8 {
    char pad00[0x10];
    int amount; /* 0x10 */
};

struct Obj_827E6DC8 {
    int f00;
    int index; /* 0x04 */
    char pad08[0xc];
    void *handle; /* 0x14 */
    char pad18[8];
    Table_827E6DC8 *table; /* 0x20 */
    char pad24[0x18];
    int total; /* 0x3c */
};

extern "C" int fn_827D50B8(void *handle);

extern "C" void fn_827E6DC8(Obj_827E6DC8 *self, Request_827E6DC8 *request)
{
    if (fn_827D50B8(self->handle) != 0x3e5) {
        fn_827D50B8(self->handle);
    } else {
        int index = self->index;
        if (self->table->entries[index].item->Process(request) == 0)
            self->total += request->amount;
    }
}
