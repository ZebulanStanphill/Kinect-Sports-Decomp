typedef struct Key_83016F60 {
    unsigned int a;
    int b;
} Key_83016F60;

typedef struct Node_83016F60 {
    struct Node_83016F60 *next;
    Key_83016F60 key;
} Node_83016F60;

typedef struct Iter_83016F60 {
    Node_83016F60 *node;
    Node_83016F60 *prev;
} Iter_83016F60;

void fn_83016F60(Iter_83016F60 *it, Node_83016F60 **head, const Key_83016F60 *key)
{
    Node_83016F60 *node = *head;
    unsigned int a;

    it->prev = 0;
    it->node = node;
    if (node == 0)
        return;
    a = key->a;
    while (it->node != 0) {
        Node_83016F60 *cur = it->node;
        Node_83016F60 *next;
        unsigned char eq;

        if (a != cur->key.a || key->b != cur->key.b)
            eq = 0;
        else
            eq = 1;
        if (eq)
            return;
        next = cur->next;
        it->prev = cur;
        it->node = next;
    }
}
