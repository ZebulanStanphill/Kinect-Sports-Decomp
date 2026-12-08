struct Extra_82496F60 {
    int words[5];
};

struct State_82496F60 {
    int base;             /* 0x00 */
    Extra_82496F60 extra; /* 0x04 */
};

struct Value_82496F60 {
    int id;               /* 0x04 */
    State_82496F60 state; /* 0x08 */
    int fresh;            /* 0x20 */

    __forceinline Value_82496F60() : id(0), fresh(0)
    {
    }

    virtual void Unused();
};

struct Pair_82496F60 {
    int key;              /* 0x00 */
    Value_82496F60 value; /* 0x04 */

    __forceinline Pair_82496F60(const int &k, const Value_82496F60 &v) : key(k), value(v)
    {
    }
};

struct Node_82496F60 {
    Node_82496F60 *next;  /* 0x00 */
    Node_82496F60 *prev;  /* 0x04 */
    int key;              /* 0x08 */
    Value_82496F60 value; /* 0x0c */
};

struct Bucket_82496F60 {
    Node_82496F60 *first; /* 0x00 */
    Node_82496F60 *last;  /* 0x04 */
};

struct Map_82496F60 {
    int pad0;
    Node_82496F60 *head; /* 0x04 */
    int pad8[2];
    Bucket_82496F60 *buckets; /* 0x10 */

    __forceinline Value_82496F60 &operator[](const int &key);
};

struct Source_82496F60 {
    char pad0[0x100];
    int base; /* 0x100 */
    char pad104[0x188 - 0x104];
    int pending;          /* 0x188 */
    Extra_82496F60 extra; /* 0x18c */
};

struct Tracker_82496F60 {
    char pad0[0x28];
    Map_82496F60 map; /* 0x28 */
    char pad3c[0x54 - 0x3c];
    Source_82496F60 *source; /* 0x54 */
};

extern "C" {
unsigned int fn_824973B0(Map_82496F60 *map, const int *key);
Node_82496F60 **fn_824977B8(Node_82496F60 **out, Map_82496F60 *map, const Pair_82496F60 *value);
}

__forceinline Value_82496F60 &Map_82496F60::operator[](const int &key)
{
    unsigned int index = fn_824973B0(this, &key);
    Node_82496F60 *end = head;
    Bucket_82496F60 *bucket = &buckets[index];
    Node_82496F60 *first = bucket->first;
    Node_82496F60 *node = first;

    for (;;) {
        Node_82496F60 *stop = first == end ? end : bucket->last->next;
        if (node == stop) {
            node = end;
            break;
        }
        if (node->key == key) {
            break;
        }
        node = node->next;
    }
    if (node == end) {
        Node_82496F60 *result[2];
        node = *fn_824977B8(result, this, &Pair_82496F60(key, Value_82496F60()));
    }
    return node->value;
}

extern "C" void fn_82496F60(Tracker_82496F60 *self, int unused, int key)
{
    Source_82496F60 *source = self->source;
    State_82496F60 state;
    int fresh;

    state.base = source->base;
    if (source->pending != 0) {
        state.extra = source->extra;
        fresh = 1;
        source->pending = 0;
    } else {
        fresh = 0;
    }
    Value_82496F60 &value = self->map[key];
    value.id = key;
    value.state = state;
    value.fresh = fresh;
}
