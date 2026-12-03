/* boost::circular_buffer<T>::clear() for a 0x30-byte trivially destructible T: destroy_content() walks
   m_first over size() elements (increment wraps at m_end), then m_size = 0. */
typedef struct {
    char b[0x30];
} Item_824B1CA0;

typedef struct {
    Item_824B1CA0 *buff;
    Item_824B1CA0 *end;
    Item_824B1CA0 *first;
    Item_824B1CA0 *last;
    unsigned size;
} Ring_824B1CA0;

typedef struct {
    int pad0;
    Ring_824B1CA0 ring;
    char pad18[8];
    float a;
} Queue_824B1CA0;

typedef struct {
    char pad[0x3c];
    Queue_824B1CA0 *queue;
} Obj_824B1CA0;

static __forceinline void increment(Ring_824B1CA0 *r, Item_824B1CA0 **p)
{
    if (++*p == r->end) {
        *p = r->buff;
    }
}

static __forceinline void clear(Ring_824B1CA0 *r)
{
    unsigned ii;
    for (ii = 0; ii < r->size; ++ii, increment(r, &r->first)) {
    }
    r->size = 0;
}

int fn_824B1CA0(Obj_824B1CA0 *o)
{
    clear(&o->queue->ring);
    o->queue->a = 0.0f;
    return 0;
}
