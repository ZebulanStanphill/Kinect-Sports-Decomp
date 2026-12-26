extern char lbl_8202F0C8[];
struct Node_829305F0;

typedef struct Vt_829305F0 {
    int p0;
    struct Node_829305F0 *(*clone)(struct Node_829305F0 *);
} Vt_829305F0;

typedef struct Node_829305F0 {
    Vt_829305F0 *vt;
    int kind;
    struct Node_829305F0 *child;
    struct Node_829305F0 *next;
    int val;
} Node_829305F0;

extern int *fn_82934160(void);
extern void *fn_829301D0(int, int, int);

Node_829305F0 *fn_829305F0(Node_829305F0 *src)
{
    Node_829305F0 *self = src;
    Node_829305F0 *head = 0;
    Node_829305F0 **pp = &head;
    while (self != 0) {
        Node_829305F0 *n;
        Node_829305F0 *mem;
        if (self->kind == 1) {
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
            *pp = n;
            if (n == 0)
                return head;
            n->val = self->val;
            if (self->child != 0) {
                Node_829305F0 *r = self->child->vt->clone(self->child);
                (*pp)->child = r;
                if (r == 0) {
                    *pp = 0;
                    return head;
                }
            }
            self = self->next;
            pp = &(*pp)->next;
        } else {
            *pp = self->vt->clone(self);
            return head;
        }
    }
    return head;
}
