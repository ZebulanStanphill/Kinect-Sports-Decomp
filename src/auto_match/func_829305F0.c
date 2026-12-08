extern char lbl_8202F0C8[];
struct Node_829305F0;
typedef struct Vt_829305F0 { int p0; unsigned (*clone)(struct Node_829305F0 *); } Vt_829305F0;
typedef struct Node_829305F0 {
    Vt_829305F0 *vt;
    int kind;
    unsigned child;
    struct Node_829305F0 *next;
    int val;
} Node_829305F0;
extern int *fn_82934160(void);
extern void *fn_829301D0(int, int, int);
unsigned fn_829305F0(Node_829305F0 *src)
{
    unsigned head;
    unsigned *pp;
    head = 0;
    pp = &head;
    while (src != 0) {
        Node_829305F0 *n;
        Node_829305F0 *mem;
        if (src->kind == 1) {
            mem = fn_829301D0(*fn_82934160(), 0x14, 0x10);
            if (mem != 0) {
                mem->vt = (Vt_829305F0 *)lbl_8202F0C8;
                mem->child = 0;
                mem->kind = 1;
                mem->next = 0;
                mem->val = 0;
                n = mem;
            } else {
                n = 0;
            }
            *pp = (unsigned)n;
            if (n == 0) return head;
            n->val = src->val;
            if (src->child != 0) {
                unsigned r = ((Node_829305F0 *)src->child)->vt->clone((Node_829305F0 *)src->child);
                ((Node_829305F0 *)*pp)->child = r;
                if (r == 0) {
                    *pp = 0;
                    return head;
                }
            }
            src = src->next;
            pp = &((Node_829305F0 *)*pp)->next;
        } else {
            *pp = src->vt->clone(src);
            return head;
        }
    }
    return head;
}
