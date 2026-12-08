/* boost::signals2 signal<void(T)>::operator(): copies the shared invocation state under the
   mutex, then runs the combiner over slot_call_iterators that share one result cache. */
struct CriticalSection_828A8160 {
    int words[7];
};

struct Count_828A8160 {
    void *vtbl;   /* 0x00 */
    int useCount; /* 0x04 */
};

struct ListNode_828A8160 {
    ListNode_828A8160 *next; /* 0x00 */
};

struct ListIterator_828A8160 {
    ListNode_828A8160 *node; /* 0x00 */

    __forceinline ListIterator_828A8160()
    {
    }

    __forceinline ListIterator_828A8160(ListNode_828A8160 *n) : node(n)
    {
    }

    __forceinline bool operator==(const ListIterator_828A8160 &other) const
    {
        return node == other.node;
    }
};

struct ConnectionList_828A8160 {
    ListNode_828A8160 *head; /* 0x00 */

    __forceinline ListIterator_828A8160 begin()
    {
        return ListIterator_828A8160(head->next);
    }

    __forceinline ListIterator_828A8160 end()
    {
        return ListIterator_828A8160(head);
    }
};

struct InvocationState_828A8160 {
    ConnectionList_828A8160 *connectionBodies; /* 0x00 */
    Count_828A8160 *connectionBodiesCount;     /* 0x04 */
    void *combiner;                            /* 0x08 */
    Count_828A8160 *combinerCount;             /* 0x0c */
};

struct StatePtr_828A8160 {
    InvocationState_828A8160 *px; /* 0x00 */
    Count_828A8160 *pn;           /* 0x04 */
};

struct Signal_828A8160 {
    StatePtr_828A8160 sharedState;            /* 0x00 */
    ListIterator_828A8160 garbageCollectorIt; /* 0x08 */
    CriticalSection_828A8160 mutex;           /* 0x0c */
};

/* slot_call_iterator_cache: optional result, auto_buffer of ten tracked pointers, the invoker. */
struct Cache_828A8160 {
    unsigned char hasResult;        /* 0x00 */
    int storage[20];                /* 0x04 */
    unsigned int capacity;          /* 0x54 */
    char *buffer;                   /* 0x58 */
    unsigned int size;              /* 0x5c */
    int argument;                   /* 0x60 */
    unsigned int connectedCount;    /* 0x64 */
    unsigned int disconnectedCount; /* 0x68 */

    __forceinline Cache_828A8160(int arg)
        : hasResult(0), capacity(10), buffer((char *)storage), size(0), argument(arg), connectedCount(0),
          disconnectedCount(0)
    {
    }
};

extern "C" {
void RtlEnterCriticalSection(CriticalSection_828A8160 *cs);
void RtlLeaveCriticalSection(CriticalSection_828A8160 *cs);
void fn_828A02B8(struct SlotCallIterator_828A8160 *self);
StatePtr_828A8160 *fn_828A22D0(StatePtr_828A8160 *self, const StatePtr_828A8160 *other);
void fn_828A7138(Signal_828A8160 *self, unsigned char grabTracked, ListIterator_828A8160 *begin,
                 unsigned int count);
void fn_828A80B0(Signal_828A8160 *self, ConnectionList_828A8160 *connectionBodies);
void fn_828A44B8(Cache_828A8160 *cache);
void fn_8289DF30(Count_828A8160 *count);
}

struct SlotCallIterator_828A8160 {
    ListIterator_828A8160 iter;     /* 0x00 */
    ListIterator_828A8160 end;      /* 0x04 */
    Cache_828A8160 *cache;          /* 0x08 */
    ListIterator_828A8160 callable; /* 0x0c */

    __forceinline SlotCallIterator_828A8160(ListIterator_828A8160 iterIn, ListIterator_828A8160 endIn,
                                            Cache_828A8160 &c)
        : iter(iterIn), end(endIn), cache(&c), callable(endIn)
    {
        fn_828A02B8(this);
    }
};

extern "C" void fn_828A7080(void *combiner, SlotCallIterator_828A8160 first, SlotCallIterator_828A8160 last);

extern "C" void fn_828A8160(Signal_828A8160 *self, int argument)
{
    ListIterator_828A8160 begin;
    StatePtr_828A8160 localState;

    localState.px = 0;
    localState.pn = 0;
    RtlEnterCriticalSection(&self->mutex);
    if (self->sharedState.pn != 0 && self->sharedState.pn->useCount == 1) {
        if (self->garbageCollectorIt == self->sharedState.px->connectionBodies->end()) {
            begin = self->sharedState.px->connectionBodies->begin();
        } else {
            begin = self->garbageCollectorIt;
        }
        fn_828A7138(self, 0, &begin, 1);
    }
    fn_828A22D0(&localState, &self->sharedState);
    RtlLeaveCriticalSection(&self->mutex);
    {
        Cache_828A8160 cache(argument);
        ConnectionList_828A8160 *connectionBodies = localState.px->connectionBodies;

        fn_828A7080(localState.px->combiner,
                    SlotCallIterator_828A8160(localState.px->connectionBodies->begin(),
                                              localState.px->connectionBodies->end(), cache),
                    SlotCallIterator_828A8160(localState.px->connectionBodies->end(),
                                              localState.px->connectionBodies->end(), cache));
        if (cache.disconnectedCount > cache.connectedCount) {
            fn_828A80B0(self, connectionBodies);
        }
        fn_828A44B8(&cache);
    }
    if (localState.pn != 0) {
        fn_8289DF30(localState.pn);
    }
}
