typedef struct Request_82BD7B10 {
    unsigned int status;
    unsigned int completed;
    unsigned int pad;
    unsigned int length;
} Request_82BD7B10;

typedef struct Node_82BD7B10 {
    Request_82BD7B10 *request;
    struct Node_82BD7B10 *next;
} Node_82BD7B10;

typedef struct Queue_82BD7B10 {
    Node_82BD7B10 *done, *tail, *active, *last;
} Queue_82BD7B10;

typedef struct Owner_82BD7B10 Owner_82BD7B10;

typedef struct Callbacks_82BD7B10 {
    void *pad[2];
    int (*finish)(Owner_82BD7B10 *, unsigned int);
} Callbacks_82BD7B10;

struct Owner_82BD7B10 {
    void *pad;
    Queue_82BD7B10 *pending;
    Queue_82BD7B10 *queues[2];
    int state[2];
    Callbacks_82BD7B10 *callbacks;
};

extern Node_82BD7B10 *fn_82BD7F18(Queue_82BD7B10 *queue, Node_82BD7B10 *node);

static __forceinline int IsActive(Owner_82BD7B10 *self)
{
    unsigned int i;
    for (i = 0; i < 2; ++i) {
        if (self->queues[i] && self->state[i] == 1)
            return 1;
    }
    return 0;
}

int fn_82BD7B10(Owner_82BD7B10 *self, unsigned int total, unsigned int remaining)
{
    int result = 0;
    int active = IsActive(self);
    unsigned int count = total - remaining;
    if (remaining != -1) {
        Node_82BD7B10 *node = self->pending->active;
        while (count-- && node) {
            node->request->status = 0;
            node->request->completed = node->request->length;
            node = fn_82BD7F18(self->pending, node);
        }
    }
    if (active == 1) {
        if (self->callbacks->finish)
            result = self->callbacks->finish(self, remaining);
        else
            result = 1;
    } else {
        Node_82BD7B10 *node = self->pending->active;
        while (remaining-- && node) {
            node->request->status = 0;
            node->request->completed = node->request->length;
            node = fn_82BD7F18(self->pending, node);
        }
    }
    return result;
}
