typedef struct Node_82FB34A0 {
    struct Node_82FB34A0 *next;
    int value;
} Node_82FB34A0;

typedef struct Iterator_82FB34A0 {
    Node_82FB34A0 *node;
    Node_82FB34A0 *previous;
} Iterator_82FB34A0;

extern Iterator_82FB34A0 *fn_82FB3830(Iterator_82FB34A0 *, Node_82FB34A0 **, const Iterator_82FB34A0 *,
                                      const int *);
extern int *fn_82FF82A8(Node_82FB34A0 **, const int *);

int *fn_82FB34A0(void *object, const int *value)
{
    Node_82FB34A0 **head = (Node_82FB34A0 **)((char *)object + 4);
    Iterator_82FB34A0 position;
    Iterator_82FB34A0 result;
    Node_82FB34A0 *node = *head;
    Node_82FB34A0 *previous = 0;

    int *out;

    position.node = node;
    position.previous = previous;
    for (; node != 0; node = node->next) {
        if (*value < node->value) {
            position.node = node;
            position.previous = previous;
            if (fn_82FB3830(&result, head, &position, value)->node != 0) {
                Node_82FB34A0 *next;
                if (previous != 0 || (previous = *head) != 0) {
                    next = previous->next;
                } else {
                    next = 0;
                }
                out = &next->value;
            } else {
                out = 0;
            }
            return out;
        }
        previous = node;
    }
    position.node = node;
    position.previous = previous;
    return fn_82FF82A8(head, value);
}
