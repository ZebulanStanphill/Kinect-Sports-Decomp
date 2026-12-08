typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

extern "C" const void *lbl_821BEBAC[];
extern "C" const __vector4 lbl_82196750;
extern "C" void fn_82491E88(void *);

extern "C" __vector4 __VMXGetReg(int);
extern "C" __vector4 __vspltw(__vector4, int);
extern "C" void __stvewx(__vector4, void *, int);

struct Struct_824925D0 {
    void *begin;
    void *end;
    void *capacity;
    int allocator;
    unsigned char flags[3];

    __forceinline Struct_824925D0() : begin(0), end(0), capacity(0)
    {
        flags[0] = 0;
        flags[1] = 0;
        flags[2] = 0;
    }

    Struct_824925D0(const Struct_824925D0 &other);

    __forceinline ~Struct_824925D0()
    {
        fn_82491E88(this);
    }
};

struct Value_824964E0 {
    const void **vtable;
    int reserved;
    float position[3];
    __vector4 orientation;
    Struct_824925D0 items;
    int flags;

    __forceinline Value_824964E0() : orientation(lbl_82196750), items(), flags(0)
    {
        vtable = lbl_821BEBAC;
        reserved = 0;
        __stvewx(__vspltw(__VMXGetReg(77), 0), position, 0);
        __stvewx(__vspltw(__VMXGetReg(77), 1), position, 4);
        __stvewx(__vspltw(__VMXGetReg(77), 2), position, 8);
    }

    __forceinline Value_824964E0(const Value_824964E0 &other)
        : reserved(other.reserved), orientation(other.orientation), items(other.items)
    {
        vtable = lbl_821BEBAC;
        position[0] = other.position[0];
        position[1] = other.position[1];
        position[2] = other.position[2];
        flags = other.flags;
    }

    __forceinline ~Value_824964E0()
    {
        vtable = lbl_821BEBAC;
    }
};

struct Pair_824964E0 {
    int key;
    Value_824964E0 value;

    __forceinline Pair_824964E0(int k, const Value_824964E0 &v) : key(k), value(v)
    {
    }
};

struct Node_824964E0 {
    Node_824964E0 *next;
    char pad4[0xc];
    int key;
    char pad14[0xc];
    Value_824964E0 value;
};

struct Bucket_824964E0 {
    Node_824964E0 *first;
    Node_824964E0 *last;
};

struct Map_824964E0 {
    int unused;
    Node_824964E0 *head;
    char pad8[8];
    Bucket_824964E0 *buckets;
};

struct Iterator_824964E0 {
    Node_824964E0 *node;
    int state;
};

extern "C" unsigned int fn_824973B0(Map_824964E0 *, const int *);
extern "C" Iterator_824964E0 *fn_82496A28(Iterator_824964E0 *, Map_824964E0 *, const Pair_824964E0 *);

extern "C" Value_824964E0 *fn_824964E0(Map_824964E0 *self, const int *key)
{
    unsigned int index = fn_824973B0(self, key);
    Node_824964E0 *head = self->head;
    Bucket_824964E0 *bucket = &self->buckets[index];
    Node_824964E0 *first = bucket->first;
    Node_824964E0 *node = first;

    for (;;) {
        Node_824964E0 *stop = first == head ? head : bucket->last->next;
        if (node == stop) {
            node = head;
            break;
        }
        if (node->key == *key)
            break;
        node = node->next;
    }
    if (node == head) {
        Iterator_824964E0 result;
        node = fn_82496A28(&result, self, &Pair_824964E0(*key, Value_824964E0()))->node;
    }
    return &node->value;
}
