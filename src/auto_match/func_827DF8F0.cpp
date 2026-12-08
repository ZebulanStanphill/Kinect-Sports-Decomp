extern "C" void fn_822315A0(void *control);

struct Shared_827DF8F0 {
    void *pointer;
    void *control;

    ~Shared_827DF8F0()
    {
        if (control != 0)
            fn_822315A0(control);
    }
};

struct CRITICAL_SECTION_827DF8F0 {
    int words[7];
};

extern "C" void RtlLeaveCriticalSection(CRITICAL_SECTION_827DF8F0 *cs);
extern "C" unsigned long RtlTryEnterCriticalSection(CRITICAL_SECTION_827DF8F0 *cs);

struct Item_827DF8F0;

struct Value_827DF8F0 {
    int key;
    Item_827DF8F0 *item;
};

struct Node_827DF8F0 {
    Node_827DF8F0 *next;
    Node_827DF8F0 *prev;
    Value_827DF8F0 value;
};

static Node_827DF8F0 *&Nextnode(Node_827DF8F0 *node)
{
    return node->next;
}

struct ConstIterator_827DF8F0 {
    Node_827DF8F0 *node;

    bool operator!=(const ConstIterator_827DF8F0 &right) const
    {
        return node != right.node;
    }
};

struct Iterator_827DF8F0 : ConstIterator_827DF8F0 {};

struct List_827DF8F0 {
    Node_827DF8F0 *head;

    Iterator_827DF8F0 erase(ConstIterator_827DF8F0 where);
};

struct Map_827DF8F0 {
    int traits;
    List_827DF8F0 list; /* 0x04 */
    char pad08[0x70];

    unsigned int Bucket(const int &key);
    void Unlink(Iterator_827DF8F0 where, unsigned int bucket);

    Iterator_827DF8F0 begin()
    {
        Iterator_827DF8F0 it;
        it.node = Nextnode(list.head);
        return it;
    }

    Iterator_827DF8F0 end()
    {
        Iterator_827DF8F0 it;
        it.node = list.head;
        return it;
    }

    static Iterator_827DF8F0 MakeIter(ConstIterator_827DF8F0 where)
    {
        Iterator_827DF8F0 it;
        it.node = where.node;
        return it;
    }

    Iterator_827DF8F0 erase(ConstIterator_827DF8F0 where)
    {
        unsigned int bucket = Bucket(where.node->value.key);
        Unlink(MakeIter(where), bucket);
        return list.erase(where);
    }
};

struct IdMap_827DF8F0 {
    char data[0x78];
};

struct Vec_827DF8F0 {
    Item_827DF8F0 **first;
    Item_827DF8F0 **last;
    Item_827DF8F0 **finish;
    int alloc[7];

    unsigned int size() const
    {
        return last - first;
    }
};

struct Registry_827DF8F0 {
    Map_827DF8F0 first;             /* 0x000 */
    Map_827DF8F0 second;            /* 0x078 */
    IdMap_827DF8F0 third;           /* 0x0f0 */
    Vec_827DF8F0 items;             /* 0x168 */
    CRITICAL_SECTION_827DF8F0 lock; /* 0x190 */
};

class Device_827DF8F0
{
  public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void Update(); /* 0x10 */
};

struct Owner_827DF8F0 {
    char pad000[0x2c4];
    Device_827DF8F0 *device; /* 0x2c4 */
};

extern "C" int fn_827D5740(Owner_827DF8F0 *owner);
extern "C" void fn_827D5610(Owner_827DF8F0 *owner);
extern "C" int fn_827D5710(Owner_827DF8F0 *owner);
extern "C" void fn_827D5630(Owner_827DF8F0 *owner);
extern "C" void fn_82A1E300();
extern "C" unsigned short fn_827E25F8(Item_827DF8F0 *item);
extern "C" Shared_827DF8F0 fn_827E2790(Item_827DF8F0 *item);
extern "C" void *fn_827D5070(void *object);
extern "C" void fn_827E1280(IdMap_827DF8F0 *map, void *const &key);
extern "C" void fn_827DCBF8(Vec_827DF8F0 *vec, void *const &item);

extern "C" int fn_827DF8F0(Registry_827DF8F0 *self, Owner_827DF8F0 *owner, int force)
{
    if (force == 0 && fn_827D5740(owner) == 0)
        return 1;
    fn_827D5610(owner);
    while (fn_827D5710(owner) == 0) {
        owner->device->Update();
        fn_82A1E300();
    }
    while (RtlTryEnterCriticalSection(&self->lock) == 0) {
        owner->device->Update();
        fn_82A1E300();
    }
    int removed = 0;
    Iterator_827DF8F0 end = self->first.end();
    for (Iterator_827DF8F0 it = self->first.begin(); it != end;) {
        Item_827DF8F0 *item = it.node->value.item;
        if (fn_827E25F8(item) == 0) {
            removed++;
            it = self->first.erase(it);
            fn_827E1280(&self->third, fn_827D5070(fn_827E2790(item).pointer));
            fn_827DCBF8(&self->items, item);
        } else {
            it.node = it.node->next;
        }
    }
    end = self->second.end();
    for (Iterator_827DF8F0 it = self->second.begin(); it != end;) {
        Item_827DF8F0 *item = it.node->value.item;
        if (fn_827E25F8(item) == 0) {
            removed++;
            it = self->second.erase(it);
            fn_827E1280(&self->third, fn_827D5070(fn_827E2790(item).pointer));
            fn_827DCBF8(&self->items, item);
        } else {
            it.node = it.node->next;
        }
    }
    int result = self->items.size() + removed;
    RtlLeaveCriticalSection(&self->lock);
    fn_827D5630(owner);
    return result;
}
