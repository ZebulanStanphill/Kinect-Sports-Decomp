typedef struct Iface_82FF2F20 Iface_82FF2F20;

typedef struct IfaceVtbl_82FF2F20 {
    void (*Notify)(Iface_82FF2F20 *self, int a, int b);
} IfaceVtbl_82FF2F20;

struct Iface_82FF2F20 {
    IfaceVtbl_82FF2F20 *vt;
};

typedef struct Node_82FF2F20 Node_82FF2F20;

typedef struct NodeVtbl_82FF2F20 {
    void (*Destroy)(Node_82FF2F20 *self, int flags);
    void (*f4)(Node_82FF2F20 *self);
    void (*Shutdown)(Node_82FF2F20 *self, int flags);
} NodeVtbl_82FF2F20;

struct Node_82FF2F20 {
    NodeVtbl_82FF2F20 *vt;
    Iface_82FF2F20 iface; /* 0x04 */
    int pad8[2];
    Node_82FF2F20 *next; /* 0x10 */
};

typedef struct List_82FF2F20 {
    Node_82FF2F20 *head;
    Node_82FF2F20 *tail;
    int count;
} List_82FF2F20;

extern List_82FF2F20 lbl_83264574;
extern void *lbl_831BC768;
extern void fn_82FA5190(void *heap, void *p);
extern void fn_82FECE48(Node_82FF2F20 *n);

int fn_82FF2F20(void)
{
    Node_82FF2F20 *n;

    while ((n = lbl_83264574.head) != 0) {
        void *heap;
        if (n->next == 0) {
            lbl_83264574.head = 0;
            lbl_83264574.tail = 0;
        } else {
            lbl_83264574.head = lbl_83264574.head->next;
        }
        lbl_83264574.count--;
        n->iface.vt->Notify(&n->iface, 0, 1);
        fn_82FECE48(n);
        n->vt->Shutdown(n, 0);
        heap = lbl_831BC768;
        n->vt->Destroy(n, 0);
        fn_82FA5190(heap, n);
    }
    return 1;
}
