typedef unsigned char byte;
typedef unsigned short ushort;
typedef unsigned int uint;

typedef struct {
    void *vtable;
    char base[16];
    byte index;
    ushort port;
} Port;

typedef struct {
    char base[16];
    int valid;
    char pad[12];
    uint pos;
    char reserved[44];
    char addresses[16], ports[16];
    unsigned __int64 id;
    ushort value, number;
    int hasNumber;
    byte a;
    int hasA;
    byte b;
    int hasB;
    byte c;
    int hasC;
} Request;

extern void fn_82BE51E8(void *, const char *);
extern void fn_82BE5240(Request *, int, const char *);
extern void fn_82BE52B8(void *, void *);
extern void *fn_82BE56B0(uint);
extern byte fn_82BE5C30(Request *);
extern ushort fn_82BE5C78(Request *);
extern uint fn_82BE5CC0(Request *);
extern unsigned __int64 fn_82BE5D08(Request *);
extern int fn_82BE5F40(Request *, byte);
extern int fn_82BE68A0(Request *);
extern char *fn_82BE6950(Request *);
extern void *fn_82BEB628(void *, void *);
extern void *fn_82BF2DC8(void *, char *, int);
extern uint lbl_820EBE90;
extern void (*lbl_831751CC)(void *);

#define READ_ADDRESS(indexValue)                                                                             \
    do {                                                                                                     \
        str = fn_82BE6950(r);                                                                                \
        if (!str)                                                                                            \
            return 0;                                                                                        \
        mem = fn_82BE56B0(28);                                                                               \
        item = mem ? fn_82BF2DC8(mem, str, (indexValue)) : 0;                                                \
        if (!item)                                                                                           \
            return 0;                                                                                        \
        mem = fn_82BE56B0(12);                                                                               \
        node = mem ? fn_82BEB628(mem, item) : 0;                                                             \
        if (!node)                                                                                           \
            goto error;                                                                                      \
        fn_82BE52B8(r->addresses, node);                                                                     \
        lbl_831751CC(str);                                                                                   \
    } while (0)
#define READ_PORT(indexValue)                                                                                \
    do {                                                                                                     \
        p = (Port *)fn_82BE56B0(sizeof(Port));                                                               \
        if (p) {                                                                                             \
            n = fn_82BE5C78(r);                                                                              \
            fn_82BE51E8(p, "CPortIndexPair");                                                                \
            p->vtable = &lbl_820EBE90;                                                                       \
            p->index = (indexValue);                                                                         \
            p->port = n;                                                                                     \
        } else                                                                                               \
            p = 0;                                                                                           \
        if (!p)                                                                                              \
            return 0;                                                                                        \
        mem = fn_82BE56B0(12);                                                                               \
        node = mem ? fn_82BEB628(mem, p) : 0;                                                                \
        if (!node)                                                                                           \
            goto error;                                                                                      \
        fn_82BE52B8(r->ports, node);                                                                         \
    } while (0)

int fn_82BEBF38(Request *r)
{
    void *item, *mem, *node;
    Port *p;
    char *str;
    ushort n;
    byte count = 0;
    uint size, start;
    r->pos = 0;
    if (!fn_82BE68A0(r))
        return 0;
    if (fn_82BE5C30(r) != 0xca)
        return 0;
    size = fn_82BE5CC0(r);
    start = r->pos;
    while (r->pos - start < size) {
        byte tag = fn_82BE5C30(r);
        switch (tag) {
        case 0x48:
            READ_ADDRESS(3);
            break;
        case 0x0d:
            r->number = fn_82BE5C78(r);
            r->hasNumber = 1;
            break;
        case 0x22:
            READ_ADDRESS(5);
            break;
        case 0x2d:
            READ_ADDRESS(4);
            break;
        case 0x3a:
            r->value = fn_82BE5C78(r);
            break;
        case 0x3b:
            r->id = fn_82BE5D08(r);
            ++count;
            break;
        case 0x3f:
            r->b = fn_82BE5C30(r);
            r->hasB = 1;
            break;
        case 0x49:
            READ_PORT(3);
            break;
        case 0x4a:
            READ_PORT(4);
            break;
        case 0x4b:
            READ_PORT(5);
            break;
        case 0x54:
            r->a = fn_82BE5C30(r);
            r->hasA = 1;
            break;
        case 0x56:
            r->c = fn_82BE5C30(r);
            r->hasC = 1;
            break;
        case 0x57:
            fn_82BE5C30(r);
            break;
        default:
            if (!fn_82BE5F40(r, tag))
                return 0;
            break;
        }
    }
    return count == 1;
error:
    fn_82BE5240(r, 101, "CMassiveListNode in Parse()");
    r->valid = 0;
    return 0;
}
