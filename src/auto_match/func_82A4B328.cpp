struct Lock_82A4B328 {
    virtual void v0();
    virtual void v1();
    virtual void lock();
    virtual void v3();
    virtual void v4();
    virtual void unlock();
};

// The base class the callee takes; it starts at 0x4, after the owner's vtable pointer.
struct Request_82A4B328 {
    char unknown4[0x1c - 0x4];
};

struct Entry_82A4B328 {
    unsigned int key;
    Entry_82A4B328 *next;
};

struct Result_82A4B328 {
    char unknown0[0x1c];
    int value; /* 0x1c */
};

struct Owner_82A4B328 : Request_82A4B328 {
    virtual void v0();

    Lock_82A4B328 lock; /* 0x1c */
    char unknown20[0x44 - 0x20];
    int handle; /* 0x44 */
    int unknown48;
    int context; /* 0x4c */
    char unknown50[0x16c - 0x50];
    Entry_82A4B328 *entries; /* 0x16c */
    char unknown170[0x180 - 0x170];
    int lastValue; /* 0x180 */
};

extern "C" int fn_82A5D068(Request_82A4B328 *, int, void *, void *, int, int, int, Result_82A4B328 **,
                           Lock_82A4B328 *, int);

extern "C" int fn_82A4B328(Owner_82A4B328 *self, int a, char *data, int b, unsigned int key, int c,
                           Result_82A4B328 **out)
{
    Lock_82A4B328 *lock = &self->lock;
    Entry_82A4B328 *next;
    unsigned int found;
    Result_82A4B328 *value;
    int result;

    lock->lock();
    next = self->entries;
    do {
        Entry_82A4B328 *cur = next;
        if (cur != 0) {
            next = cur->next;
            found = cur->key;
        } else {
            found = 0;
        }
    } while (found != key);
    char *name = (char *)found + 4;
    void *adjusted = data ? data + 4 : 0;
    value = 0;
    result = fn_82A5D068(self, a, name, adjusted, b, self->handle, self->context, &value, lock, c);
    if (result >= 0) {
        *out = value;
        self->lastValue = value->value;
    }
    lock->unlock();
    return result;
}
