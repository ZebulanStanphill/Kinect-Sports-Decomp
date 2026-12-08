typedef struct Node_82C28858 Node_82C28858;
struct Node_82C28858 {
    int key;
    unsigned int refs;
    Node_82C28858 *next;
    Node_82C28858 *prev;
};
typedef struct Sink_82C28858 Sink_82C28858;
struct Sink_82C28858 {
    void *f0;
    void *f4;
    int (*release)(Sink_82C28858 *, int);
};
typedef struct {
    int pad[12];
    unsigned __int64 f30;
    int f38;
    int pad2[3];
    void *pool;
    Sink_82C28858 *sink;
    int pad3[17];
    Node_82C28858 *nodes;
} State_82C28858;
typedef struct {
    int pad[11];
    State_82C28858 *state;
} Ctx_82C28858;
typedef struct {
    int pad[4];
    unsigned __int64 offset;
    int pad2[1];
    unsigned int count;
} Req_82C28858;
extern int fn_82C27A68(Ctx_82C28858 *, Req_82C28858 *, int *);
extern int fn_82C28608(Ctx_82C28858 *, Req_82C28858 *, int *, int *);
extern int fn_82C280E8(Ctx_82C28858 *, unsigned __int64, Node_82C28858 **, int *);
extern int fn_82C297F8(Ctx_82C28858 *, unsigned __int64, Node_82C28858 **, int *);
extern int fn_82C27898(Ctx_82C28858 *, Req_82C28858 *);
extern int fn_82C10B28(void *, int, Node_82C28858 **);

int fn_82C28858(Ctx_82C28858 *self, Req_82C28858 *req)
{
    State_82C28858 *st = self->state;
    State_82C28858 *s;
    int a = 0;
    Node_82C28858 *node = 0;
    int b = 0;
    int found = 0;
    int c = 0;
    Node_82C28858 *next;
    int hr;

    hr = fn_82C27A68(self, req, &a);
    if (hr < 0) {
        return hr;
    }
    if (a == 0) {
        return 0x80500009;
    }
    if (req->count > 0) {
        do {
            hr = fn_82C28608(self, req, &b, &c);
            if (hr < 0) {
                return hr;
            }
        } while (hr != 0x500001);
    }
    hr = fn_82C280E8(self, req->offset, &node, &found);
    if (hr < 0) {
        return hr;
    }
    if (found == 0) {
        found = 0;
        node = 0;
        hr = fn_82C297F8(self, req->offset, &node, &found);
        if (hr < 0) {
            return hr;
        }
    }
    node->refs--;
    if (found == 0) {
        return 0x80500008;
    }
    hr = fn_82C27898(self, req);
    if (hr < 0) {
        return hr;
    }
    s = self->state;
    hr = 0;
    node = 0;
    if (s->nodes == 0) {
        st->f30 = 0;
        st->f38 = 0;
        return hr;
    }
    for (node = s->nodes; node != 0; node = next) {
        next = node->next;
        if (node->refs == 1) {
            hr = s->sink->release(s->sink, node->key);
            if (hr < 0) {
                return hr;
            }
            if (node == s->nodes) {
                s->nodes = node->next;
            }
            if (node->prev != 0) {
                node->prev->next = node->next;
            }
            if (node->next != 0) {
                node->next->prev = node->prev;
            }
            hr = fn_82C10B28(s->pool, 0x1d, &node);
            if (hr < 0) {
                return hr;
            }
        }
    }
    if (hr < 0) {
        return hr;
    }
    st->f30 = 0;
    st->f38 = 0;
    return hr;
}
