typedef struct Node_82FAD1F0 {
    int unk0;
    struct Node_82FAD1F0 *next;
} Node_82FAD1F0;

typedef struct List_82FAD1F0 {
    Node_82FAD1F0 *head;
    Node_82FAD1F0 *tail;
    int count;
} List_82FAD1F0;

typedef struct Owner_82FAD1F0 {
    int unk0;
    List_82FAD1F0 list;
    int unk10;
    Node_82FAD1F0 *last;
} Owner_82FAD1F0;

extern void *fn_82FA5060(void *heap, unsigned int size);
extern Node_82FAD1F0 *fn_82FAA318(void *mem, void *a, void *b);
extern void *lbl_831BC768;

Node_82FAD1F0 *fn_82FAD1F0(Owner_82FAD1F0 *o, void *a, void *b)
{
    void *mem;
    Node_82FAD1F0 *n;

    mem = fn_82FA5060(lbl_831BC768, 0x50);
    n = mem ? fn_82FAA318(mem, a, b) : 0;
    if (n != 0) {
        List_82FAD1F0 *l = &o->list;
        n->next = 0;
        if (l->tail == 0) {
            l->head = n;
        } else {
            l->tail->next = n;
        }
        l->tail = n;
        l->count++;
        o->last = n;
    }
    return n;
}
