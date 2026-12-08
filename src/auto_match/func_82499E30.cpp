#include <vector>

#include "game/Allocator_8248F890.h"

struct Element_824925D0 {
    unsigned char data[28];
};

struct Flags_824925D0 {
    unsigned char unk0;
    unsigned char unk1;
    unsigned char unk2;
};

struct Struct_824925D0 {
    __forceinline Struct_824925D0() : flags()
    {
    }

    Struct_824925D0(const Struct_824925D0 &other);
    ~Struct_824925D0();
    std::vector<Element_824925D0, Allocator_8248F890<Element_824925D0>> items;
    Flags_824925D0 flags;
};

extern "C" {
unsigned int fn_824973B0(void *map, const int *key);
int *fn_8249A1F0(int *out, void *map, const void *value);
}

struct Block_82499E30 {
    unsigned char data[32];
};

struct Base_82499E30 {
    int unk04; /* 0x04 */

    __forceinline Base_82499E30() : unk04(0)
    {
    }

    __forceinline Base_82499E30(const Base_82499E30 &other) : unk04(other.unk04)
    {
    }

    virtual void unused();
};

struct __declspec(align(16)) Value_82499E30 : Base_82499E30 {
    __declspec(align(16)) Block_82499E30 first; /* 0x10 */
    Block_82499E30 second;                      /* 0x30 */
    Struct_824925D0 items;                      /* 0x50 */
    int unk64[4];                               /* 0x64 */

    __forceinline Value_82499E30()
    {
    }

    __forceinline Value_82499E30(const Value_82499E30 &other)
        : Base_82499E30(other), first(other.first), second(other.second), items(other.items)
    {
    }

    __forceinline virtual ~Value_82499E30()
    {
    }
};

struct Pair_82499E30 {
    int key;              /* 0x00 */
    Value_82499E30 value; /* 0x10 */

    __forceinline Pair_82499E30(const int &k, const Value_82499E30 &v) : key(k), value(v)
    {
    }

    __forceinline ~Pair_82499E30()
    {
    }
};

struct Node_82499E30 {
    Node_82499E30 *next; /* 0x00 */
    Node_82499E30 *prev; /* 0x04 */
    int pad8[2];
    int key;              /* 0x10 */
    Value_82499E30 value; /* 0x20 */
};

struct Bucket_82499E30 {
    Node_82499E30 *first; /* 0x00 */
    Node_82499E30 *last;  /* 0x04 */
};

struct Map_82499E30 {
    int pad0;
    Node_82499E30 *head; /* 0x04 */
    int pad8[2];
    Bucket_82499E30 *buckets; /* 0x10 */
};

extern "C" Value_82499E30 *fn_82499E30(Map_82499E30 *self, const int *key)
{
    unsigned int index = fn_824973B0(self, key);
    Node_82499E30 *end = self->head;
    Bucket_82499E30 *bucket = &self->buckets[index];
    Node_82499E30 *first = bucket->first;
    Node_82499E30 *node = first;

    for (;;) {
        Node_82499E30 *stop = first == end ? end : bucket->last->next;
        if (node == stop) {
            node = end;
            break;
        }
        if (node->key == *key) {
            break;
        }
        node = node->next;
    }
    if (node == end) {
        int result[2];
        node = *(Node_82499E30 **)fn_8249A1F0(result, self, &Pair_82499E30(*key, Value_82499E30()));
    }
    return &node->value;
}
