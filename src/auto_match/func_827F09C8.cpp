/* Process dependent nodes in batches and release their temporary buffers. */
struct Node_827F09C8;

struct Job_827F09C8 {
    virtual void unused();
    virtual void start();
    virtual void wait();
    virtual void finish();
};

struct Factory_827F09C8 {
    virtual void unused();
    virtual void unused1();
    virtual int size();
    virtual void create(Job_827F09C8 *, Node_827F09C8 *);
};

struct Entry_827F09C8 {
    unsigned short node, group;
};

struct Node_827F09C8 {
    virtual void unused();
    virtual void init(float);
    Factory_827F09C8 *factory;
    char pad[24];
    Entry_827F09C8 entries[32];
    Node_827F09C8 *nodes[16];
    unsigned short count, reserved, batch, slots;
    char pad2[6];
    unsigned short mask[1];
    unsigned root;
    char pad3[148];
    unsigned char ready;
};

extern "C" {
void *memcpy(void *, const void *, unsigned);
void fn_827F40B8(Node_827F09C8 *);
int fn_827F3A60(Node_827F09C8 *);
void *fn_827F3BA8(Node_827F09C8 *);
char *fn_827F3C08(Node_827F09C8 *);
int fn_827F3C18(Node_827F09C8 *);
void fn_827F3B30(Node_827F09C8 *, void *);
void fn_827F3B90(Node_827F09C8 *, void *, int);
bool fn_827F3AE8(Node_827F09C8 *);

void fn_827F09C8(Node_827F09C8 *p)
{
    if (!p->ready)
        p->init(0.0f);
    unsigned root = p->root;
    if (root == 0xffff) {
        fn_827F40B8(p);
        return;
    }
    if ((p->mask[(unsigned short)root >> 4] >> (root & 15)) & 1) {
        memcpy(fn_827F3BA8(p), fn_827F3BA8(p->nodes[p->root]), fn_827F3A60(p->nodes[p->root]));
        return;
    }
    char *cursor = fn_827F3C08(p);
    int size = fn_827F3A60(p);
    char *base = cursor + (p->slots - 1) * size;
    int stride = ((fn_827F3C18(p) - (base - cursor)) / p->batch) & ~15;
    int space = stride - ((p->factory->size() + 15) & ~15);
    void *output = fn_827F3BA8(p);
    fn_827F3B30(p->nodes[p->root], output);
    int saved[16];
    int used = 0;
    saved[used++] = 0;
    Job_827F09C8 *jobs[16];
    char *buffers[16];
    for (int i = p->batch - 1; i >= 0; --i) {
        buffers[i] = base + i * stride;
        jobs[i] = (Job_827F09C8 *)(buffers[i] + space);
    }
    int i = p->count - 1;
    while (i >= 0) {
        unsigned group = p->entries[i].group;
        int n = 0;
        int end = i;
        while (i >= 0 && p->entries[i].group == group && n < p->batch) {
            if (!fn_827F3AE8(p->nodes[p->entries[i].node])) {
                saved[used++] = i;
                fn_827F3B30(p->nodes[p->entries[i].node], cursor);
                cursor += size;
            }
            fn_827F3B90(p->nodes[p->entries[i].node], buffers[n], space);
            Job_827F09C8 *job = jobs[n];
            p->factory->create(job, p->nodes[p->entries[i].node]);
            job->start();
            --i;
            ++n;
        }
        for (int j = n - 1; j >= 0; --j) {
            Job_827F09C8 *job = jobs[j];
            job->wait();
            job->finish();
            fn_827F3B90(p->nodes[p->entries[end - j].node], 0, 0);
        }
    }
    for (int j = used - 1; j >= 0; --j)
        fn_827F3B30(p->nodes[p->entries[saved[j]].node], 0);
}
}
