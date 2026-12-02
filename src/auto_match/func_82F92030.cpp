// Erase all elements, destroy the head node links, and free the head.
// The linker folded begin() and end() with equivalent iterator methods.
struct Node_82F92030;
struct Tree_82F92030;

struct Iter_82F92030 {
    Node_82F92030 *node;
    const Tree_82F92030 *cont;
};

struct Tree_82F92030 {
    char comp;
    char alnod;
    char alptr;
    Node_82F92030 *head;
    unsigned int size;

    Iter_82F92030 begin();
    Iter_82F92030 end();
    Iter_82F92030 erase(Iter_82F92030 first, Iter_82F92030 last);
};

extern "C" {
// The head node's left, parent and right links.
Node_82F92030 **fn_8265D5A8(Node_82F92030 *node);
Node_82F92030 **fn_82F92208(Node_82F92030 *node);
Node_82F92030 **fn_82F953B8(Node_82F92030 *node);
// The pointer allocator's destroy and the node allocator's deallocate.
void fn_82F95C50(char *alptr, Node_82F92030 **link);
void fn_82F92810(char *alnod, Node_82F92030 *node, unsigned int count);
}

extern "C" void fn_82F92030(Tree_82F92030 *self)
{
    self->erase(self->begin(), self->end());
    fn_82F95C50(&self->alptr, fn_8265D5A8(self->head));
    fn_82F95C50(&self->alptr, fn_82F92208(self->head));
    fn_82F95C50(&self->alptr, fn_82F953B8(self->head));
    fn_82F92810(&self->alnod, self->head, 1);
    self->head = 0;
    self->size = 0;
}
