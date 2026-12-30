typedef struct Descriptor_82BD7230 {
    int fields[3];
    unsigned int slot;
} Descriptor_82BD7230;

typedef struct Info_82BD7230 {
    Descriptor_82BD7230 *descriptor;
    void *data;
} Info_82BD7230;

typedef struct Input_82BD7230 Input_82BD7230;

typedef struct Methods_82BD7230 {
    int (*attach)(Input_82BD7230 *, void *, void *, unsigned int);
    void *pad[4];
    void (*getInfo)(Input_82BD7230 *, Info_82BD7230 *);
} Methods_82BD7230;

struct Input_82BD7230 {
    Methods_82BD7230 *methods;
};

typedef struct Node_82BD7230 Node_82BD7230;

struct Node_82BD7230 {
    void *entry;
    Node_82BD7230 *next;
};

typedef struct Pool_82BD7230 {
    int pad0;
    char *base;
    int stride;
} Pool_82BD7230;

typedef struct List_82BD7230 {
    Node_82BD7230 *head;
    Node_82BD7230 *tail;
} List_82BD7230;

typedef struct ProfileCfg_82BD7230 {
    unsigned char b0;
    unsigned char b1;
    unsigned char b2;
    unsigned char b3;
} ProfileCfg_82BD7230;

typedef struct Output_82BD7230 {
    unsigned int index;        /* 0x00 */
    int active;                /* 0x04 */
    char pad08[0x08];          /* 0x08 */
    Input_82BD7230 *inputs[2]; /* 0x10 */
    char pad18[0x14];          /* 0x18 */
    unsigned int inputCount;   /* 0x2c */
    void *ports[2];            /* 0x30 */
    unsigned int portCount;    /* 0x38 */
    Pool_82BD7230 *pool;       /* 0x3c */
    List_82BD7230 list;        /* 0x40 */
    char pad48[0x08];          /* 0x48 */
    int field50;               /* 0x50 */
    char pad54[0x44];          /* 0x54 */
    int ready;                 /* 0x98 */
    void *owner;               /* 0x9c */
    char padA0[0x1c];          /* 0xa0 */
    void *profileBuf;          /* 0xbc */
    unsigned int profileSize;  /* 0xc0 */
    float volume;              /* 0xc4 */
    char padC8[0x08];          /* 0xc8 */
    ProfileCfg_82BD7230 cfg;   /* 0xd0 */
    char padD4[0x10c];         /* 0xd4 */
} Output_82BD7230;

typedef int (*Factory_82BD7230)(void *, Output_82BD7230 *, int, Input_82BD7230 **);

extern unsigned int lbl_83171DF4[];
extern Output_82BD7230 *fn_8265C940(unsigned int size, unsigned int tag);
extern unsigned int XamUserReadProfileSettings(unsigned int titleId, unsigned int userIndex,
                                               unsigned int numSettingIds, void *pXuid,
                                               unsigned int settingCount, unsigned int *settingIds,
                                               unsigned int *pcbResults, void *pResults, void *pOverlapped);
extern int fn_82BD81E0(int a, int b, int c, int d, Pool_82BD7230 **out);
extern void XMemSet(void *dst, int value, unsigned int size);
extern int fn_82BD7E10(void *owner, Descriptor_82BD7230 *desc, int type, void **data, void **out);
extern int fn_82BDC810(void *owner, Output_82BD7230 *out, int type, void **ports, unsigned int portCount,
                       void *field08);
extern void fn_82BD6260(void *owner);
extern void fn_82BD7080(Output_82BD7230 *out);

static __forceinline void List_Append(List_82BD7230 *list, Node_82BD7230 *node)
{
    if (list->tail != 0) {
        list->tail->next = node;
    } else {
        list->head = node;
    }
    list->tail = node;
}

int fn_82BD7230(void *owner, Factory_82BD7230 *factories, unsigned int count, unsigned int index,
                Output_82BD7230 **out)
{
    int result = 0;
    Output_82BD7230 *mgr = fn_8265C940(sizeof(*mgr), 0x618a800b);
    Input_82BD7230 *inputs[3][2];
    Descriptor_82BD7230 *descs[3];
    unsigned int i, slot, ports;
    Info_82BD7230 info;

    if (!mgr) {
        result = 0x8007000e;
        goto fail;
    }

    mgr->owner = owner;
    mgr->field50 = 0;
    *(unsigned int *)&mgr->cfg = 0x26404;
    mgr->volume = (float)mgr->cfg.b2 * 0.01f;

    if (XamUserReadProfileSettings(0xfffe07d1, 0xff, 0, 0, 3, lbl_83171DF4, &mgr->profileSize, 0, 0) !=
        0x7a) {
        result = 0x80004005;
        goto fail;
    }

    mgr->profileBuf = fn_8265C940(mgr->profileSize, 0x608a2002);
    if (!mgr->profileBuf) {
        result = 0x8007000e;
        goto fail;
    }

    result = fn_82BD81E0(0x100, 0x20, 5, 0, &mgr->pool);
    if (result < 0) {
        goto fail;
    }

    {
        List_82BD7230 *list = &mgr->list;
        for (i = 0; i < 5; i++) {
            char *entry = mgr->pool->base + mgr->pool->stride * (int)i;
            Node_82BD7230 *node = (Node_82BD7230 *)(entry + 0x18);
            node->entry = entry;
            node->next = 0;
            List_Append(list, node);
        }
    }

    XMemSet(inputs, 0, sizeof(inputs));
    XMemSet(descs, 0, sizeof(descs));
    for (i = 0; i < count && i < 2; i++) {
        result = factories[i](owner, mgr, 0, &mgr->inputs[i]);
        if (result < 0)
            break;
        mgr->inputs[i]->methods->getInfo(mgr->inputs[i], &info);
        slot = info.descriptor->slot;
        descs[slot] = info.descriptor;
        inputs[slot][i] = mgr->inputs[i];
    }
    mgr->inputCount = i;
    if (result < 0)
        goto fail;

    ports = 0;
    for (slot = 0; slot < 3; slot++) {
        void *data[2];
        unsigned int n = 0;
        XMemSet(data, 0, sizeof(data));
        for (i = 0; i < 2; i++) {
            Input_82BD7230 *input = inputs[slot][i];
            if (input) {
                input->methods->getInfo(input, &info);
                data[n++] = info.data;
            }
        }
        if (n) {
            result = fn_82BD7E10(owner, descs[slot], 10, data, &mgr->ports[ports]);
            if (result < 0)
                break;
            ports++;
            n = 0;
            for (i = 0; i < 2; i++) {
                Input_82BD7230 *input = inputs[slot][i];
                if (input) {
                    result = input->methods->attach(input, owner, mgr->ports[ports - 1], n);
                    if (result < 0)
                        goto done;
                    n++;
                }
            }
        }
    }
done:
    mgr->portCount = ports;
    if (result < 0)
        goto fail;

    result = fn_82BDC810(owner, mgr, 10, mgr->ports, ports, mgr->pad08);
    mgr->index = index;
    mgr->active = 1;
    fn_82BD6260(owner);
    mgr->ready = 1;
    if (result < 0) {
    fail:
        fn_82BD7080(mgr);
        mgr = 0;
    }
    *out = mgr;
    return result;
}
