typedef struct Pool_82BD81E0 {
    char *headers;
    char *data;
    int stride;
} Pool_82BD81E0;

typedef struct Link_82BD8E30 {
    char *data;
    struct Link_82BD8E30 *next;
} Link_82BD8E30;

typedef struct Format_82BD8E30 {
    char padding[0x18];
    int itemSize;
} Format_82BD8E30;

typedef struct Device_82BD8E30 {
    char padding[0x18];
    Format_82BD8E30 *format;
} Device_82BD8E30;

typedef struct Queue_82BD8E30 {
    Pool_82BD81E0 *pool;
    Link_82BD8E30 *links;
    unsigned int count;
    char padding0c[0x1c];
    unsigned __int64 startLimit;
    unsigned __int64 endLimit;
    char padding38[8];
    int flags;
    unsigned short format;
    unsigned short depth;
    unsigned short width;
    char padding4a[6];
    double values[25];
    double value;
    double limit;
    char padding128[0x1c];
    int enabled;
    char padding148[0x34];
    int timeout;
    Link_82BD8E30 *first;
    Link_82BD8E30 *last;
    char padding188[0x14];
    Device_82BD8E30 *device;
} Queue_82BD8E30;

extern void *fn_8265C940(unsigned int size, unsigned int tag);
extern int fn_82BD81E0(int itemSize, int hdrSize, unsigned int count, int offset, Pool_82BD81E0 **out);
extern void fn_82BD88F8(unsigned int *queue);
extern const double lbl_820E86E0;
extern const double lbl_820E86E8;

int fn_82BD8E30(Device_82BD8E30 *device, Queue_82BD8E30 **out)
{
    Queue_82BD8E30 *queue;
    int result;

    queue = (Queue_82BD8E30 *)fn_8265C940(sizeof(*queue), 0x618a8013);
    if (queue) {
        int i;
        double limit;
        double value;

        queue->device = device;
        queue->flags = 0;
        limit = lbl_820E86E8;
        value = lbl_820E86E0;
        queue->endLimit = 240;
        queue->startLimit = 240;
        queue->limit = limit;
        queue->count = 28;
        queue->value = value;
        queue->format = 12;
        queue->width = 4;
        queue->depth = 28;
        queue->timeout = 10;
        queue->enabled = 1;
        for (i = 0; i < 25; ++i) {
            double *value = &queue->value;
            queue->values[i] = *value;
        }

        result = fn_82BD81E0(device->format->itemSize + 2, 32, queue->count, 0, &queue->pool);
        if (result < 0)
            goto fail;
        queue->links = (Link_82BD8E30 *)fn_8265C940(queue->count * sizeof(Link_82BD8E30), 0x618a0003);
        if (queue->links) {
            unsigned int index;
            for (index = 0; index < queue->count; ++index) {
                Link_82BD8E30 *link;
                queue->links[index].data = queue->pool->data + queue->pool->stride * index;
                link = &queue->links[index];
                link->next = 0;
                if (queue->last)
                    queue->last->next = link;
                else
                    queue->first = link;
                queue->last = link;
            }
            goto done;
        }
    }
    result = (int)0x8007000e;
fail:
    fn_82BD88F8((unsigned int *)queue);
    queue = 0;
done:
    *out = queue;
    return result;
}
