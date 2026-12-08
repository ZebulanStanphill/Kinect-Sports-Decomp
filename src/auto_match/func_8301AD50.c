typedef struct Object_8301AD50 Object_8301AD50;

typedef struct ObjectVtbl_8301AD50 {
    void (*Destroy)(Object_8301AD50 *self, int flags); /* 0x00 */
} ObjectVtbl_8301AD50;

struct Object_8301AD50 {
    ObjectVtbl_8301AD50 *vt; /* 0x00 */
    char pad04[0x58];
    int refCount; /* 0x5c */
};

typedef struct Node_8301AD50 {
    struct Node_8301AD50 *next; /* 0x00 */
    unsigned int active;        /* 0x04 */
    Object_8301AD50 *value;     /* 0x08 */
} Node_8301AD50;

typedef struct Iterator_8301AD50 {
    Node_8301AD50 **buckets; /* 0x00 */
    unsigned int bucket;     /* 0x04 */
    Node_8301AD50 *node;     /* 0x08 */
    Node_8301AD50 *previous; /* 0x0c */
} Iterator_8301AD50;

typedef struct Map_8301AD50 {
    int state; /* 0x00 */
} Map_8301AD50;

typedef struct Owner_8301AD50 {
    char pad00[0x24];
    Map_8301AD50 map; /* 0x24 */
} Owner_8301AD50;

extern void *lbl_831BC768;
extern void fn_82FA5190(void *heap, void *p);
extern void fn_83016CE8(Iterator_8301AD50 *out, Map_8301AD50 *map);
extern Iterator_8301AD50 *fn_830197E8(Iterator_8301AD50 *out, Map_8301AD50 *map, Iterator_8301AD50 *where);

void fn_8301AD50(Owner_8301AD50 *self)
{
    Iterator_8301AD50 it;
    Iterator_8301AD50 next;
    Object_8301AD50 *object;
    void *heap;

    if (self->map.state == -1) {
        return;
    }
    fn_83016CE8(&it, &self->map);
    while (it.node != 0) {
        if (it.node->active != 0) {
            object = it.node->value;
            if (--object->refCount <= 0) {
                heap = lbl_831BC768;
                object->vt->Destroy(object, 0);
                fn_82FA5190(heap, object);
            }
            {
                Iterator_8301AD50 *result = fn_830197E8(&next, &self->map, &it);
                Node_8301AD50 **buckets = result->buckets;
                unsigned int bucket = result->bucket;
                Node_8301AD50 *node = result->node;
                Node_8301AD50 *previous = result->previous;

                it.buckets = buckets;
                it.bucket = bucket;
                it.node = node;
                it.previous = previous;
            }
        } else {
            it.previous = it.node;
            it.node = it.node->next;
            if (it.node == 0) {
                Node_8301AD50 **buckets = it.buckets;
                unsigned int bucket = it.bucket;
                Node_8301AD50 *node;

                for (;;) {
                    if (++bucket >= 0xc1) {
                        it.node = 0;
                        it.bucket = bucket;
                        break;
                    }
                    it.previous = 0;
                    node = buckets[bucket];
                    if (node != 0) {
                        it.node = node;
                        it.bucket = bucket;
                        break;
                    }
                }
            }
        }
    }
}
