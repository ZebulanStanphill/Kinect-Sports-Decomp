typedef struct Descriptor_82BDA558 {
    int fields[3];
    unsigned int slot;
} Descriptor_82BDA558;

typedef struct Info_82BDA558 {
    Descriptor_82BDA558 *descriptor;
    void *data;
} Info_82BDA558;

typedef struct Input_82BDA558 Input_82BDA558;

typedef struct Methods_82BDA558 {
    int (*attach)(Input_82BDA558 *, void *, void *, unsigned int);
    void *pad[4];
    void (*getInfo)(Input_82BDA558 *, Info_82BDA558 *);
} Methods_82BDA558;

struct Input_82BDA558 {
    Methods_82BDA558 *methods;
};

typedef struct Manager_82BDA558 {
    int pad[2];
    void *owner;
    Input_82BDA558 *inputs[2];
    unsigned int inputCount;
    void *ports[2];
    unsigned int portCount;
    char pad24[0x20];
    int state;
    char pad48[0x10];
} Manager_82BDA558;

typedef int (*Factory_82BDA558)(void *, Manager_82BDA558 *, int, Input_82BDA558 **);
extern Manager_82BDA558 *fn_8265C940(unsigned int size, unsigned int tag);
extern void XMemSet(void *dst, int value, unsigned int size);
extern int fn_82BD7E10(void *owner, Descriptor_82BDA558 *desc, int type, void **data, void **out);
extern int fn_82BD9888(Manager_82BDA558 *mgr, void *a, void *b, int flags);
extern void fn_82BD9E68(Manager_82BDA558 *mgr);

int fn_82BDA558(void *owner, Factory_82BDA558 *factories, unsigned int count, void *a, void *b,
                Manager_82BDA558 **out)
{
    int result = 0;
    Manager_82BDA558 *mgr = fn_8265C940(sizeof(*mgr), 0x618a8010);
    Input_82BDA558 *inputs[3][2];
    Descriptor_82BDA558 *descs[3];
    unsigned int i, slot, ports;
    Info_82BDA558 info;

    if (!mgr) {
        result = 0x8007000e;
        goto fail;
    }
    mgr->owner = owner;
    mgr->state = 0;
    XMemSet(inputs, 0, sizeof(inputs));
    XMemSet(descs, 0, sizeof(descs));
    for (i = 0; i < count && i < 2; i++) {
        result = factories[i](owner, mgr, 1, &mgr->inputs[i]);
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
            Input_82BDA558 *input = inputs[slot][i];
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
                Input_82BDA558 *input = inputs[slot][i];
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
    result = fn_82BD9888(mgr, a, b, 0);
    if (result < 0) {
    fail:
        fn_82BD9E68(mgr);
        mgr = 0;
    }
    *out = mgr;
    return result;
}
