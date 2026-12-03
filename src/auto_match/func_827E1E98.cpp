extern "C" void fn_822315A0(void *control);
extern "C" void fn_82517978(void *self, void *pointer, void *control, int flags);

struct Shared_827E1E98 {
    void *pointer;
    void *control;

    Shared_827E1E98(const Shared_827E1E98 &other)
    {
        pointer = 0;
        control = 0;
        fn_82517978(this, other.pointer, other.control, 0);
    }

    ~Shared_827E1E98()
    {
        if (control != 0)
            fn_822315A0(control);
    }
};

struct Request_827E1E98;
struct Owner_827E1E98;
struct Item_827E1E98;
struct Registry_827E1E98;
struct Reader_827E1E98;

struct Stream_827E1E98 {
    virtual void vf00();
    virtual void vf04();
    virtual int Process(Owner_827E1E98 *owner, Shared_827E1E98 item); /* 0x08 */
};

struct Resource_827E1E98 {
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
    virtual void Close(Stream_827E1E98 *stream); /* 0x2c */
};

struct Listener_827E1E98 {
    virtual void vf00();
    virtual void vf04();
    virtual void Started(Shared_827E1E98 item, int context, Request_827E1E98 *request); /* 0x08 */
    virtual void Finished(Shared_827E1E98 item, int context);                           /* 0x0c */
};

struct Counter_827E1E98 {
    char pad[0x34];
    int count; /* 0x34 */
};

struct Request_827E1E98 {
    void *vtable;
    int pad04;
    int context; /* 0x08 */
    void *state; /* 0x0c */
    int pad10[3];
    Resource_827E1E98 *resource; /* 0x1c */
    void *control;               /* 0x20 */
    Stream_827E1E98 *stream;     /* 0x24 */
    Item_827E1E98 *item;         /* 0x28 */
    Counter_827E1E98 *counter;   /* 0x2c */
    int pending;                 /* 0x30 */
    int limit;                   /* 0x34 */
    unsigned char pad38;
    unsigned char ready; /* 0x39 */
    unsigned char pad3a[6];
    Reader_827E1E98 *reader; /* 0x40 */
    int result;              /* 0x44 */
    unsigned char pad48;
    unsigned char closed; /* 0x49 */
};

extern "C" Shared_827E1E98 fn_827E2790(Item_827E1E98 *item);
extern "C" void *fn_827E2598(Item_827E1E98 *item);
extern "C" int fn_827D5100(void *object);
extern "C" int fn_827D50B8(void *object);
extern "C" void fn_827D5078(void *state, int value);
extern "C" void fn_827D5108(void *object, int value);
extern "C" int fn_827D9698(void *object);
extern "C" Listener_827E1E98 *fn_827D6EF0(Owner_827E1E98 *owner, const int &key);
extern "C" Registry_827E1E98 *fn_827D5600(Owner_827E1E98 *owner);
extern "C" void fn_827DF840(Registry_827E1E98 *registry, Item_827E1E98 *item);
extern "C" unsigned short fn_827DFF58(Registry_827E1E98 *registry, Item_827E1E98 *item,
                                      Reader_827E1E98 *reader);
extern "C" void fn_827D9918(Resource_827E1E98 *resource);

static void AddRef(Counter_827E1E98 *counter)
{
    counter->count++;
}

static __forceinline Listener_827E1E98 *FindListener(Request_827E1E98 *self, Owner_827E1E98 *owner)
{
    return fn_827D6EF0(owner, fn_827D9698(fn_827E2598(self->item)));
}

static __forceinline void CloseStream(Request_827E1E98 *self)
{
    fn_827D9918(self->resource);
    self->closed++;
    self->resource->Close(self->stream);
    self->stream = 0;
}

extern "C" int fn_827E1E98(Request_827E1E98 *self, Owner_827E1E98 *owner)
{
    Shared_827E1E98 item = fn_827E2790(self->item);
    int result;
    if (self->ready != 0) {
        if (self->stream == 0) {
            result = 2;
            fn_827D5078(self->state, 0);
        } else if (fn_827D5100(item.pointer) == 1) {
            if (self->pending == self->limit) {
                FindListener(self, owner)->Finished(item, self->context);
                CloseStream(self);
                fn_827D5108(item.pointer, 2);
                fn_827DF840(fn_827D5600(owner), self->item);
                result = self->result;
            } else {
                return 0x3e5;
            }
        } else {
            result = self->stream->Process(owner, item);
            self->result = result;
            if (result != 0x3e5 && result != 0x3e4) {
                if (result == 0)
                    FindListener(self, owner)->Started(item, self->context, self);
                if (self->pending == 0) {
                    if (result == 0)
                        FindListener(self, owner)->Finished(item, self->context);
                    CloseStream(self);
                    fn_827DF840(fn_827D5600(owner), self->item);
                } else {
                    fn_827D5108(item.pointer, 1);
                    return 0x3e5;
                }
            }
        }
    } else {
        result = fn_827D50B8(item.pointer);
    }
    if (result != 0x3e5 && result != 0x3e4 && fn_827D5100(item.pointer) != 1) {
        if (self->counter != 0) {
            AddRef(self->counter);
            self->counter = 0;
        }
        if (result != 0 && self->item != 0) {
            if (fn_827DFF58(fn_827D5600(owner), self->item, self->reader) == 0) {
                self->item = 0;
                self->reader = 0;
            }
        }
    }
    if (self->ready == 0 && self->stream != 0) {
        unsigned int status = self->stream->Process(owner, item);
        if (status == 0x3e5 || status == 0x3e4)
            return status;
        CloseStream(self);
    }
    return result;
}
