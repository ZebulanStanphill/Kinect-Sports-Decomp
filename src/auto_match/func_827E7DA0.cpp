extern "C" void fn_822315A0(void *control);
extern "C" void fn_82517978(void *self, void *pointer, void *control, int flags);

struct Shared_827E7DA0 {
    void *pointer;
    void *control;

    Shared_827E7DA0(const Shared_827E7DA0 &other)
    {
        pointer = 0;
        control = 0;
        fn_82517978(this, other.pointer, other.control, 0);
    }

    ~Shared_827E7DA0()
    {
        if (control != 0)
            fn_822315A0(control);
    }
};

extern "C" Shared_827E7DA0 fn_827D5158();
extern "C" void fn_827D50C0(void *state, int code);

struct Owner_827E7DA0;
struct Table_827E7DA0;

struct Object_827E7DA0 {
    virtual void vf00();
    virtual void Start(); /* 0x04 */
    int pad04[4];
    void *state; /* 0x14 */
};

struct Effect_827E7DA0 : Object_827E7DA0 {
    char pad18[0x1c];
    Owner_827E7DA0 *owner; /* 0x34 */

    Effect_827E7DA0(int index, int b, int c, Shared_827E7DA0 shared, int d, Table_827E7DA0 *table);
    static void *operator new(unsigned int size);
    static void operator delete(void *block);
};

struct Sound_827E7DA0 : Object_827E7DA0 {
    char pad18[0x20];
    Owner_827E7DA0 *owner; /* 0x38 */

    Sound_827E7DA0(int type, int b, int c, Shared_827E7DA0 shared, int d, Table_827E7DA0 *table);
    static void *operator new(unsigned int size);
    static void operator delete(void *block);
};

struct Target_827E7DA0 {
    char pad[0x34];
    Owner_827E7DA0 *owner; /* 0x34 */
};

struct Slot_827E7DA0 {
    char pad[0xc];
    Target_827E7DA0 *target; /* 0x0c */
};

struct Key_827E7DA0;
struct Group_827E7DA0;

extern "C" unsigned char fn_827E3768(Key_827E7DA0 *key);
extern "C" Sound_827E7DA0 *fn_827E3838(void *item);
extern "C" Key_827E7DA0 *fn_827E41F8(Slot_827E7DA0 *slot);
extern "C" void fn_827E3778(Key_827E7DA0 *key, Object_827E7DA0 *object);

template <class T> struct Vec_827E7DA0 {
    T *first;
    T *last;
    T *finish;
    int alloc;

    struct Iterator {
        T *ptr;

        Iterator(T *p, const Vec_827E7DA0 *owner) : ptr(p)
        {
            Adopt(owner);
        }

        void Adopt(const Vec_827E7DA0 *)
        {
        }

        T &operator*() const
        {
            return *ptr;
        }

        Iterator &operator++()
        {
            ++ptr;
            return *this;
        }

        bool operator!=(const Iterator &right) const
        {
            return ptr != right.ptr;
        }
    };

    Iterator begin()
    {
        return Iterator(first, this);
    }

    Iterator end()
    {
        return Iterator(last, this);
    }
};

struct Entry_827E7DA0 {
    Slot_827E7DA0 *slot; /* 0x00 */
    int active;          /* 0x04 */
    int pad[8];
};

struct Table_827E7DA0 {
    int pad00;
    Vec_827E7DA0<Key_827E7DA0 *> keys; /* 0x04 */
    char pad14[0x18];
    Vec_827E7DA0<void *> items; /* 0x2c */
    char pad3c[0x38];
    Entry_827E7DA0 entries[64]; /* 0x74 */
};

struct Owner_827E7DA0 {
    char pad00[0x20];
    Table_827E7DA0 *table; /* 0x20 */
    char pad24[0xc];
    int count; /* 0x30 */
};

static __forceinline void AddSound(Owner_827E7DA0 *self, Key_827E7DA0 *key)
{
    Shared_827E7DA0 shared = fn_827D5158();
    Sound_827E7DA0 *sound = new Sound_827E7DA0(fn_827E3768(key), 0, 0, shared, 0, self->table);
    fn_827D50C0(sound->state, 0x3e5);
    sound->owner = self;
    sound->Start();
    fn_827E3778(key, sound);
    self->count++;
}

static __forceinline void ForEach(Vec_827E7DA0<Key_827E7DA0 *>::Iterator it,
                                  Vec_827E7DA0<Key_827E7DA0 *>::Iterator last, Owner_827E7DA0 *self)
{
    for (; it != last; ++it)
        AddSound(self, *it);
}

extern "C" int fn_827E7DA0(Owner_827E7DA0 *self)
{
    self->count = 0;
    for (int i = 0; i < 64; i++) {
        if (self->table->entries[i].active != 0) {
            Shared_827E7DA0 shared = fn_827D5158();
            Effect_827E7DA0 *effect = new Effect_827E7DA0(i, 0, 0, shared, 0, self->table);
            fn_827D50C0(effect->state, 0x3e5);
            effect->owner = self;
            effect->Start();
            fn_827E3778(fn_827E41F8(self->table->entries[i].slot), effect);
            self->count++;
        } else {
            Slot_827E7DA0 *slot = self->table->entries[i].slot;
            if (slot != 0 && slot->target != 0) {
                slot->target->owner = self;
                self->count++;
            }
        }
    }
    for (Vec_827E7DA0<void *>::Iterator it = self->table->items.begin(), end = self->table->items.end();
         it != end; ++it) {
        fn_827E3838(*it)->owner = self;
        self->count++;
    }
    ForEach(self->table->keys.begin(), self->table->keys.end(), self);
    return self->count != 0 ? 0x45b : 0;
}
