typedef struct Node_82F934C0 Node_82F934C0;

typedef struct Iter_82F934C0 {
    void *cont;
    Node_82F934C0 *ptr;
} Iter_82F934C0;

extern char *fn_82F919B8(Node_82F934C0 *);
extern Node_82F934C0 **fn_82F953B8(Node_82F934C0 *);
extern Node_82F934C0 **fn_82F92208(Node_82F934C0 *);
extern Node_82F934C0 *fn_82F93688(Node_82F934C0 *);
extern void __debugbreak(void);

void fn_82F934C0(Iter_82F934C0 *it)
{
    if (!it->cont)
        __debugbreak();
    if (*fn_82F919B8(it->ptr) != 0)
        __debugbreak();
    else if (*fn_82F919B8(*fn_82F953B8(it->ptr)) == 0) {
        it->ptr = fn_82F93688(*fn_82F953B8(it->ptr));
    } else {
        Node_82F934C0 *pnode;
        while (*fn_82F919B8(pnode = *fn_82F92208(it->ptr)) == 0 && it->ptr == *fn_82F953B8(pnode))
            it->ptr = pnode;
        it->ptr = pnode;
    }
}
