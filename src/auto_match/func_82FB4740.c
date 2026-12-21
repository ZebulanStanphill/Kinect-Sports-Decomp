typedef struct VObj VObj;

typedef struct VObjVt_82FB4740 {
    void *s0;
    void (*f4)(VObj *, int);
    VObj *(*f8)(VObj *);
    void *sc;
    void *s10;
    void *s14;
    VObj *(*f18)(VObj *);
    void *s1c;
    unsigned int (*f20)(VObj *);
} VObjVt_82FB4740;

struct VObj {
    VObjVt_82FB4740 *vt;
    void *f4;
    void *f8;
    VObj *child;
};

typedef struct Range_82FB4740 {
    char pad0[0xc];
    int first;          /* 0x0c */
    unsigned int count; /* 0x10 */
} Range_82FB4740;

typedef struct Target_82FB4740 {
    char pad0[0x2c];
    int refs; /* 0x2c */
} Target_82FB4740;

typedef struct Binding_82FB4740 {
    char pad0[0xc];
    Target_82FB4740 *target; /* 0x0c */
    char pad10[0x60 - 0x10];
    Range_82FB4740 *range; /* 0x60 */
} Binding_82FB4740;

typedef struct Port_82FB4740 {
    char pad0[0x40];
    Binding_82FB4740 *binding; /* 0x40 */
} Port_82FB4740;

typedef struct Source_82FB4740 {
    VObj *obj;
    Port_82FB4740 *port;
} Source_82FB4740;

typedef struct Result_82FB4740 {
    char pad0[0x28];
    int id; /* 0x28 */
} Result_82FB4740;

typedef struct Linker_82FB4740 {
    char pad0[0x44];
    int graph; /* 0x44 */
} Linker_82FB4740;

extern void fn_82FA9208(Target_82FB4740 *target);
extern int fn_82FB6330(void);
extern Result_82FB4740 *fn_82FB64A8(int graphA, int graphB, int srcFirst, unsigned int srcCount, int dstFirst,
                                    unsigned int dstCount, unsigned char *created);
extern Port_82FB4740 *fn_82FB75A8(Target_82FB4740 *target, int id);

int fn_82FB4740(Linker_82FB4740 *self, Source_82FB4740 *src, VObj **dstObj, Port_82FB4740 **dstPort,
                unsigned int *depth)
{
    unsigned int level;
    int srcBinding;
    Range_82FB4740 *srcRange;
    unsigned int srcCount;
    int srcFirst;
    Binding_82FB4740 *dstBinding;
    Range_82FB4740 *dstRange;
    unsigned int dstCount;
    int dstFirst;
    VObj *o;
    VObj *child;
    Result_82FB4740 *result;
    Target_82FB4740 *target;
    Port_82FB4740 *port;
    unsigned char created;

    level = *depth + 1;
    *depth = level;
    if (level > 0x40)
        return fn_82FB6330();

    /* tested as a signed int (cmpwi), unlike the destination binding */
    srcBinding = (int)src->port->binding;
    if (srcBinding != 0)
        srcRange = ((Binding_82FB4740 *)srcBinding)->range;
    else
        srcRange = 0;

    /* a switch, not if/else: /O2 would thread the null range straight into the else arm */
    switch (srcRange == 0) {
    case 1:
        o = src->obj;
        o = o->vt->f8(o);
        srcCount = o->vt->f20(o);
        if (srcCount == 0) {
            child = o->child;
            srcCount = child->vt->f20(child);
        }
        srcFirst = 0;
        break;
    default:
        srcCount = srcRange->count;
        srcFirst = srcRange->first;
        break;
    }

    dstBinding = (*dstPort)->binding;
    if (dstBinding != 0) {
        dstRange = dstBinding->range;
        dstCount = dstRange->count;
        dstFirst = dstRange->first;
    } else {
        o = *dstObj;
        o = o->vt->f18(o);
        if (o == 0)
            return fn_82FB6330();
        o = o->vt->f8(o);
        o = o->child;
        dstCount = o->vt->f20(o);
        dstFirst = 0;
    }

    result = fn_82FB64A8(self->graph, self->graph, srcFirst, srcCount, dstFirst, dstCount, &created);
    if (created != 0) {
        target = dstBinding->target;
        target->refs = target->refs + 1;
        port = fn_82FB75A8(target, result->id);
        *dstPort = port;
        if (port == 0) {
            child = (VObj *)((char *)*dstObj + 4);
            child->vt->f4(child, 0);
            *dstObj = 0;
        }
        fn_82FA9208(target);
    }
    return (int)result;
}
