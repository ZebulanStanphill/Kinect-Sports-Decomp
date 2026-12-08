struct Node_82819968;

typedef struct {
    Node_82819968 *node;
    int difference;
} Best_82819968;

extern "C" Best_82819968 lbl_8320A5F0;

struct Node_82819968 {
    char pad[0x20];
    unsigned int f20;
    int available;
};

struct Link_82819968 {
    char pad[0x10];
    unsigned int start;
    int available;
};

extern "C" void fn_82823080(Link_82819968 *, Link_82819968 **);
extern "C" void fn_828230A8(Link_82819968 *, Link_82819968 **);

extern "C" int fn_82819968(Link_82819968 *link, int requested, unsigned int alignment, int displacement)
{
    int diff;
    unsigned int align;
    unsigned int end;
    Link_82819968 *next;
    Link_82819968 *prev;
    Node_82819968 *owner = (Node_82819968 *)((char *)link - 0x10);

    diff = link->available - requested;
    if (diff >= 0) {
        end = owner->f20 + displacement;
        align = alignment & 0xffff;
        if (((align - 1) & end) != 0) {
            diff = (end - ((align + end - 1) & ~(align - 1))) + diff;
        }
        if (diff >= 0) {
            if (lbl_8320A5F0.node == 0 || lbl_8320A5F0.difference < diff ||
                (diff == lbl_8320A5F0.difference && (unsigned int)owner < (unsigned int)lbl_8320A5F0.node)) {
                lbl_8320A5F0.node = owner;
                lbl_8320A5F0.difference = diff;
            }
            fn_828230A8(link, &next);
            if (next != 0) {
                fn_82819968(next, requested, alignment, displacement);
            }
            return 1;
        }
    }
    fn_828230A8(link, &next);
    if (next != 0 && fn_82819968(next, requested, alignment, displacement) != 0) {
        return 1;
    }
    fn_82823080(link, &prev);
    if (prev != 0 && fn_82819968(prev, requested, alignment, displacement) != 0) {
        return 1;
    }
    return 0;
}
