typedef unsigned __int64 Time_82885338;

typedef struct Clock_82885338 {
    struct {
        void *pad[3];
        Time_82885338 (*now)(void *);
    } *methods;
} Clock_82885338;

typedef struct Item_82885338 {
    struct {
        void (*destroy)(void *, int);
        int (*id)(void *);
        void *pad[14];
        unsigned char (*ready)(void *);
        unsigned char (*finished)(void *);
    } *methods;

    char pad04[12];
    Time_82885338 due;
    char pad18[12];
    unsigned char active;
    int type;
    int reserved;
    struct Item_82885338 *next;
} Item_82885338;

typedef struct Record_82885338 {
    char pad[0x40];
    Time_82885338 time;
} Record_82885338;

typedef struct Queue_82885338 {
    char pad[5];
    unsigned char started;
    char pad06[0x6a];
    Item_82885338 *head;
    char pad74[0x14];
    char records[0x28];
    unsigned count;
    void *filter;
} Queue_82885338;

typedef struct Buffer_82885338 {
    unsigned header[4];
    unsigned char *data;
    unsigned capacity;
    void *heap;
    unsigned size, used;
} Buffer_82885338;

typedef struct Batch_82885338 {
    Buffer_82885338 *buffer;
    unsigned count, start, end;
    void *key;
    Record_82885338 *record;
    unsigned size, flags;
    unsigned char complete;
} Batch_82885338;

extern char lbl_83212A00[], lbl_831599FC[], lbl_83159A24[];
extern void **fn_82883118(void *, void **);
extern Clock_82885338 *fn_825089A0(void);
extern void fn_828804C0(Queue_82885338 *, Time_82885338);
extern unsigned char fn_828821A0(void *);
extern unsigned char fn_82882218(void *);
extern void *fn_8287FD98(void);
extern unsigned fn_8287D588(void *, void *);
extern void fn_828E9D28(Buffer_82885338 *, unsigned char *, unsigned);
extern void fn_828E9D40(void *);
extern void fn_828824C0(Queue_82885338 *);
extern int fn_828886F0(void);
extern int fn_82886C90(int);
extern unsigned char fn_82887CC8(void *, int, int);
extern unsigned char fn_828825A0(Queue_82885338 *, void *, Time_82885338, Item_82885338 *, Batch_82885338 *);
extern unsigned char fn_82884B90(Queue_82885338 *, void *, Time_82885338, Batch_82885338 *);
extern void fn_8265CA20(void *);
extern unsigned char fn_828865A0(Item_82885338 *);

void fn_82885338(void *key)
{
    Buffer_82885338 buffer;
    Batch_82885338 batch;
    void *lookup = key;
    Queue_82885338 *queue = *fn_82883118(lbl_83212A00, &lookup);
    Clock_82885338 *clock = fn_825089A0();
    Time_82885338 now = clock->methods->now(clock);
    unsigned limit, sent;
    unsigned char first, second, more;
    Item_82885338 *item, *next;
    fn_828804C0(queue, now);
    limit = 0;
    first = fn_828821A0(key);
    second = fn_82882218(key);
    if (!first && !second)
        limit = fn_8287D588(fn_8287FD98(), key);
    sent = 0;
    do {

        unsigned char storage[1024];
        int start;
        if (!first && !second && sent >= limit)
            break;
        more = 0;
        if (queue->head && now >= queue->head->due)
            more = 1;
        if (!more)
            break;
        buffer.heap = 0;
        buffer.size = 0;
        buffer.used = 0;
        buffer.data = storage;
        buffer.capacity = sizeof(storage);
        fn_828E9D28(&buffer, storage, sizeof(storage));
        start = !queue->started;
        fn_828E9D40(lbl_831599FC);
        fn_828E9D40(lbl_83159A24);
        batch.count = 0;
        batch.start = 0;
        batch.end = 0;
        batch.buffer = &buffer;
        batch.key = 0;
        batch.record = 0;
        batch.size = 0;
        batch.flags = 0;
        batch.complete = 0;
        if (start)
            fn_828824C0(queue);
        fn_828886F0();
        item = queue->head;
        while (item) {
            while (item) {
                if ((!fn_82886C90(item->methods->id(item)) || item->active ||
                     fn_82887CC8(queue->filter, item->methods->id(item), item->type)) &&
                    item->methods->ready(item))
                    break;
                item = item->next;
            }
            if (!item)
                break;
            next = item->next;
            if (!fn_828825A0(queue, key, now, item, &batch))
                break;
            item = next;
        }
        if (batch.record) {
            batch.record->time = now;
            *fn_82883118(queue->records, &batch.key) = batch.record;
            batch.record = 0;
            ++queue->count;
        }
        if (batch.count)
            sent += fn_82884B90(queue, key, now, &batch) != 0;
        else
            more = 0;
        fn_828886F0();
        if (buffer.heap)
            fn_8265CA20(buffer.heap);
        buffer.heap = 0;
        buffer.size = 0;
        buffer.used = 0;
    } while (more);
    if (sent) {
        for (item = queue->head; item; item = next) {
            next = item->next;
            if (!fn_828865A0(item) && item->methods->finished(item))
                item->methods->destroy(item, 1);
        }
    }
}
