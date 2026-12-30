typedef struct Node_82826290 {
    int firstChild;
    int nextSibling;
    int pad8;
    int padc;
    int stride;
    int offset;
    int pad18;
    int pad1c;
} Node_82826290;

typedef struct Frame_82826290 {
    Node_82826290 *node;
    int offset;
    unsigned int remaining;
} Frame_82826290;

typedef struct Stack_82826290 {
    Frame_82826290 *begin;
    Frame_82826290 *end;
} Stack_82826290;

typedef struct Root_82826290 {
    char pad[0x388];
    Node_82826290 **nodes;
} Root_82826290;

unsigned char fn_82824278(Node_82826290 *node);
unsigned char fn_82824290(Node_82826290 *node);
unsigned char fn_82824308(Node_82826290 *node);
unsigned char fn_82824320(Node_82826290 *node);
unsigned char fn_82824338(Node_82826290 *node);
unsigned char fn_828243A0(Node_82826290 *node);
unsigned char fn_828243D0(Node_82826290 *node);
unsigned char fn_82824400(Node_82826290 *node);
void fn_82835208(Stack_82826290 *stack, Frame_82826290 *frame);

typedef struct Iter_82826290 {
    Root_82826290 *root;
    Node_82826290 *cur;
    int offset;
    Stack_82826290 *stack;
} Iter_82826290;

void fn_82826290(Iter_82826290 *iter, Node_82826290 **outNode, int *outOffset, unsigned char descend)
{
    int step = 0;

    if (descend && fn_82824278(iter->cur)) {
        Frame_82826290 frame;

        frame.node = iter->cur;
        frame.offset = iter->offset;
        if (fn_82824320(iter->cur)) {
            frame.remaining = iter->cur->stride - 1;
        }
        fn_82835208(iter->stack, &frame);
        iter->cur = *iter->root->nodes + iter->cur->firstChild;
        if (!fn_82824400(iter->cur)) {
            iter->offset += iter->cur->offset;
        }
        *outNode = iter->cur;
        *outOffset = iter->offset;
        return;
    }

    while (iter->stack->begin != iter->stack->end) {
        Frame_82826290 *top;
        Stack_82826290 *stack;
        Frame_82826290 *end;

        if (fn_82824290(iter->cur) && !fn_828243D0((iter->stack->end - 1)->node)) {
            break;
        }
        if (fn_82824308(iter->cur) || fn_82824338(iter->cur) || fn_828243A0(iter->cur)) {
            step = iter->cur->stride;
        }
        top = iter->stack->end - 1;
        if (fn_82824320(top->node)) {
            if (top->remaining > 0) {
                iter->offset += step;
                top->remaining--;
                *outNode = iter->cur;
                *outOffset = iter->offset;
                return;
            }
        } else {
            iter->offset = top->offset;
        }
        iter->cur = top->node;
        stack = iter->stack;
        end = stack->end;
        if (stack->begin != end) {
            stack->end = end - 1;
        }
    }

    if (!fn_82824290(iter->cur)) {
        *outNode = 0;
        *outOffset = 0;
        return;
    }
    {
        Node_82826290 *next = *iter->root->nodes + iter->cur->nextSibling;
        int off = (iter->stack->end - 1)->offset + next->offset;

        iter->cur = next;
        iter->offset = off;
        *outNode = next;
        *outOffset = iter->offset;
    }
}
