struct Heap_827DF770;
struct Owner_827DF770;

struct Object_827DF770 {
    char data[0x30];

    Object_827DF770(int key, int b, int c, int d, Owner_827DF770 *owner);

    static void *operator new(unsigned int size, Heap_827DF770 *heap);
    static void operator delete(void *block, Heap_827DF770 *heap);
};

struct Entry_827DF770 {
    int key;
    Object_827DF770 *object;

    Entry_827DF770(int k, Object_827DF770 *o) : key(k), object(o)
    {
    }

    Entry_827DF770(const Entry_827DF770 &other) : key(other.key), object(other.object)
    {
    }
};

struct Position_827DF770 {
    void *node;
    bool inserted;

    Position_827DF770()
    {
    }
};

struct Map_827DF770 {
    char data[4];

    Position_827DF770 insert(Entry_827DF770 entry);
};

struct Owner_827DF770 {
    Map_827DF770 objects; /* 0x00 */
    char pad04[0x1ac];
    int count; /* 0x1b0 */
};

extern "C" int fn_827D96A0(int key);

extern "C" Object_827DF770 *fn_827DF770(Owner_827DF770 *owner, int key, int b, int c, Heap_827DF770 *heap,
                                        int d)
{
    Object_827DF770 *object = new (heap) Object_827DF770(key, b, c, d, owner);
    owner->objects.insert(Entry_827DF770(fn_827D96A0(key), object));
    owner->count++;
    return object;
}
