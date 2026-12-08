typedef struct Node_828E51D0 {
    struct Node_828E51D0 *next;
} Node_828E51D0;

typedef struct List_828E51D0 {
    Node_828E51D0 *head;
    int pad04;
    void *data;
} List_828E51D0;

typedef struct RefCount_828E51D0 {
    int pad00;
    int count;
} RefCount_828E51D0;

typedef struct Ref_828E51D0 {
    List_828E51D0 *list;
    RefCount_828E51D0 *rep;
} Ref_828E51D0;

typedef struct ListOwner_828E51D0 {
    Ref_828E51D0 ref;
    Node_828E51D0 *iterator;
    char lock[4];
} ListOwner_828E51D0;

typedef struct Limits_828E51D0 {
    unsigned int low;
    unsigned int high;
} Limits_828E51D0;

typedef struct Range_828E51D0 {
    unsigned char state;
    char pad01[3];
    char inlineData[80];
    unsigned int capacity;
    char *data;
    unsigned int size;
    Limits_828E51D0 limits;
    unsigned int first;
    unsigned int last;
} Range_828E51D0;

typedef struct Iterator_828E51D0 {
    Node_828E51D0 *current;
    Node_828E51D0 *head;
    Range_828E51D0 *range;
    Node_828E51D0 *end;
} Iterator_828E51D0;

extern void RtlEnterCriticalSection(void *lock);
extern void RtlLeaveCriticalSection(void *lock);
extern void fn_828A7138(ListOwner_828E51D0 *self, char flag, Node_828E51D0 **iterator, char flag2);
extern Ref_828E51D0 *fn_828A22D0(Ref_828E51D0 *out, const Ref_828E51D0 *other);
extern void fn_828E4C40(Iterator_828E51D0 *iterator);
extern void fn_828E4FC8(void *data, Iterator_828E51D0 begin, Iterator_828E51D0 end);
extern void fn_828A80B0(ListOwner_828E51D0 *self, Node_828E51D0 *head);
extern void fn_828A44B8(Range_828E51D0 *range);
extern void fn_8289DF30(RefCount_828E51D0 *rep);

static __forceinline void InitializeIterator(Iterator_828E51D0 *iterator, Range_828E51D0 *range,
                                             Node_828E51D0 *current, Node_828E51D0 *head)
{
    iterator->range = range;
    iterator->head = head;
    iterator->end = head;
    iterator->current = current;
    fn_828E4C40(iterator);
}

void fn_828E51D0(ListOwner_828E51D0 *self, unsigned int low, unsigned int high)
{
    Ref_828E51D0 ref;
    Range_828E51D0 range;
    List_828E51D0 *list;
    Node_828E51D0 *head;
    Iterator_828E51D0 end;
    Iterator_828E51D0 begin;

    ref.list = 0;
    ref.rep = 0;
    RtlEnterCriticalSection(self->lock);
    if (self->ref.rep && self->ref.rep->count == 1) {
        Node_828E51D0 *iterator = self->iterator;
        Node_828E51D0 *last = self->ref.list->head->next;

        if (iterator == last) {
            iterator = last->next;
        }
        fn_828A7138(self, 0, &iterator, 1);
    }
    fn_828A22D0(&ref, &self->ref);
    RtlLeaveCriticalSection(self->lock);
    range.capacity = 10;
    range.data = range.inlineData;
    {
        Limits_828E51D0 limits;
        limits.low = low;
        limits.high = high;
        range.limits = limits;
    }
    range.state = 0;
    range.size = 0;
    range.first = 0;
    range.last = 0;
    list = ref.list;
    head = list->head;
    InitializeIterator(&end, &range, head->next, head->next);
    InitializeIterator(&begin, &range, list->head->next->next, list->head->next);
    fn_828E4FC8(list->data, begin, end);
    if (range.last > range.first) {
        fn_828A80B0(self, head);
    }
    fn_828A44B8(&range);
    if (ref.rep) {
        fn_8289DF30(ref.rep);
    }
}
