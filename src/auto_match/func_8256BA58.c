typedef struct Object_8256BA58 Object_8256BA58;

typedef struct Node_8256BA58 {
    struct Node_8256BA58 *next; /* 0x0 */
    struct Node_8256BA58 *prev; /* 0x4 */
    Object_8256BA58 *key;       /* 0x8 */
} Node_8256BA58;

typedef struct List_8256BA58 {
    Node_8256BA58 *head; /* 0x0 */
    unsigned int size;   /* 0x4 */
} List_8256BA58;

typedef struct Bucket_8256BA58 {
    Node_8256BA58 *first;
    Node_8256BA58 *last;
} Bucket_8256BA58;

typedef struct Hash_8256BA58 {
    int traits;         /* 0x00 */
    List_8256BA58 list; /* 0x04 */
    int unk0C;
    Bucket_8256BA58 *buckets; /* 0x10 */
} Hash_8256BA58;

typedef struct ObjectVector_8256BA58 {
    Object_8256BA58 **first;
    Object_8256BA58 **last;
} ObjectVector_8256BA58;

typedef struct FreeList_8256BA58 {
    char unk00[0xc];
    int count;               /* 0x0C */
    Object_8256BA58 **items; /* 0x10 */
} FreeList_8256BA58;

typedef struct Manager_8256BA58 {
    char unk00[0x10];
    Hash_8256BA58 objects; /* 0x10 */
    char unk24[0x40 - 0x24];
    unsigned char dirty; /* 0x40 */
    char unk41[0x44 - 0x41];
    ObjectVector_8256BA58 active; /* 0x44 */
    char unk4C[0x64 - 0x4c];
    FreeList_8256BA58 *freeList; /* 0x64 */
} Manager_8256BA58;

typedef struct Resource_8256BA58 {
    char unk00[0x14];
    int handle; /* 0x14 */
} Resource_8256BA58;

struct Object_8256BA58 {
    char unk00[0x8];
    Resource_8256BA58 *resource; /* 0x08 */
    void *state;                 /* 0x0C */
    void *sound;                 /* 0x10 */
    char unk14[0x20 - 0x14];
    int activeIndex; /* 0x20 */
    char unk24[0x28 - 0x24];
    unsigned char flags; /* 0x28 */
};

extern Manager_8256BA58 *fn_82569B10(void);
extern void fn_8251FA58(Resource_8256BA58 *resource);
extern void fn_82522ED8(void *sound);
extern void fn_8256A9F8(Object_8256BA58 *object);
extern void fn_8256B310(Object_8256BA58 *object);
extern void fn_8256B850(Object_8256BA58 *object);
extern Node_8256BA58 **fn_8256BD38(Node_8256BA58 **out, Hash_8256BA58 *hash, Object_8256BA58 *key);
extern unsigned int fn_8256BDE0(Hash_8256BA58 *hash, Object_8256BA58 **key);
extern void fn_8265CA20(void *p);
extern void fn_82837D98(int handle, int flags, int *result);

static __forceinline void ListErase(List_8256BA58 *list, Node_8256BA58 *node)
{
    if (node != list->head) {
        node->prev->next = node->next;
        node->next->prev = node->prev;
        fn_8265CA20(node);
        list->size--;
    }
}

static __forceinline void HashErase(Hash_8256BA58 *hash, Node_8256BA58 *node)
{
    unsigned int index = fn_8256BDE0(hash, &node->key);
    Bucket_8256BA58 *bucket = &hash->buckets[index];

    if (bucket->last == node) {
        if (bucket->first == node) {
            bucket->first = hash->list.head;
            hash->buckets[index].last = hash->list.head;
        } else {
            bucket->last = node->prev;
        }
    } else if (bucket->first == node) {
        bucket->first = node->next;
    }
    ListErase(&hash->list, node);
}

/* Removes an object from the manager: its state, sound and resource are released, it leaves the
   active vector (the last entry takes its slot) and the object table, and unless flagged it goes to
   the free list. */
void fn_8256BA58(Object_8256BA58 *object)
{
    fn_82569B10()->dirty = 0;
    fn_8256B850(object);
    if (object->state != 0) {
        fn_8256B310(object);
        fn_8256A9F8(object);
        object->state = 0;
    }
    if (object->sound != 0) {
        fn_82522ED8(object->sound);
    }
    if (object->resource != 0) {
        int result;

        fn_82837D98(object->resource->handle, 0, &result);
        fn_8251FA58(object->resource);
        object->resource = 0;
    }
    if (object->activeIndex >= 0) {
        Object_8256BA58 **back = &fn_82569B10()->active.last[-1];
        int index = object->activeIndex;
        ObjectVector_8256BA58 *vector = &fn_82569B10()->active;
        ObjectVector_8256BA58 *active;

        vector->first[index] = *back;
        fn_82569B10()->active.last[-1]->activeIndex = object->activeIndex;
        active = &fn_82569B10()->active;
        if (active->first != active->last) {
            active->last--;
        }
    }
    {
        Node_8256BA58 *where;
        Hash_8256BA58 *objects;

        fn_8256BD38(&where, &fn_82569B10()->objects, object);
        objects = &fn_82569B10()->objects;
        HashErase(objects, where);
    }
    if ((object->flags & 0x20) == 0) {
        FreeList_8256BA58 *freeList = fn_82569B10()->freeList;

        freeList->items[freeList->count] = object;
        freeList->count++;
    }
}
