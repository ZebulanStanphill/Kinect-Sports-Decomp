extern void fn_82AA66A8(void *, int, ...);

/* A node's link pair sits at +0x24; a list head is a bare link pair. Values carry a tag in
   bit 0; the position's low two bits say where to insert. */
typedef struct Link_82B83FE0 {
    unsigned int next;     /* 0x0: address of the following node's previous field */
    unsigned int previous; /* 0x4: the preceding node */
} Link_82B83FE0;

typedef struct Node_82B83FE0 {
    char pad[0x24];
    Link_82B83FE0 link; /* 0x24 */
} Node_82B83FE0;

void fn_82B83FE0(void *self, unsigned int node, unsigned int position)
{
    Node_82B83FE0 *at;
    Link_82B83FE0 *head;
    Link_82B83FE0 *from;
    Link_82B83FE0 *to;
    switch (position & 3) {
    case 3:
        head = (Link_82B83FE0 *)(position & ~3);
        to = &((Node_82B83FE0 *)(node & ~1))->link;
        to->next = head->next;
        *(unsigned int *)(head->next & ~1) = (unsigned int)to - 0x24;
        to->previous = ((unsigned int)head - 0x24) | 1;
        head->next = (unsigned int)&to->previous;
        break;
    case 2:
        head = (Link_82B83FE0 *)(position & ~3);
        to = &((Node_82B83FE0 *)(node & ~1))->link;
        to->previous = head->previous;
        ((Node_82B83FE0 *)(head->previous & ~1))->link.next = (unsigned int)&to->previous;
        to->next = (unsigned int)&head->previous | 1;
        head->previous = (unsigned int)to - 0x24;
        break;
    case 1:
        at = (Node_82B83FE0 *)(position & ~3);
        from = &at->link;
        to = &((Node_82B83FE0 *)(node & ~1))->link;
        to->previous = at->link.previous;
        ((Node_82B83FE0 *)(at->link.previous & ~1))->link.next = (unsigned int)&to->previous;
        to->next = (unsigned int)&from->previous;
        from->previous = (unsigned int)to - 0x24;
        break;
    case 0:
        at = (Node_82B83FE0 *)(position & ~3);
        from = &at->link;
        to = &((Node_82B83FE0 *)(node & ~1))->link;
        to->next = at->link.next;
        *(unsigned int *)(at->link.next & ~1) = (unsigned int)to - 0x24;
        to->previous = (unsigned int)from - 0x24;
        from->next = (unsigned int)&to->previous;
        break;
    default:
        fn_82AA66A8(self, 0x12c0);
    }
}
