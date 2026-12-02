#include <algorithm>

typedef struct Node {
    struct Node *left;
    struct Node *parent;
    struct Node *right;
    unsigned int value[3];
    unsigned char color;
    unsigned char nil;
} Node;

typedef struct Tree {
    unsigned int reserved;
    Node *head;
    unsigned int count;
} Tree;

extern "C" Tree lbl_83292C80;
extern "C" __declspec(noreturn) void fn_82F622E0(const char *message);
extern "C" void fn_824A1BB0(Node *node);
extern "C" void fn_824A1C20(Node *node);
extern "C" void fn_8265CA20(void *ptr);

#define LEFT(n) ((n)->left)
#define RIGHT(n) ((n)->right)
#define PARENT(n) ((n)->parent)
#define NIL(n) ((n)->nil)
#define COLOR(n) ((n)->color)

static __forceinline Node *leftmost(Node *node)
{
    while (!NIL(LEFT(node))) {
        node = LEFT(node);
    }
    return node;
}

static __forceinline Node *rightmost(Node *node)
{
    while (!NIL(RIGHT(node))) {
        node = RIGHT(node);
    }
    return node;
}

extern "C" Node **fn_824A1758(Node **out, Node *where)
{
    Node *next;
    Node *erased;
    Tree *tree;
    if (NIL(where)) {
        fn_82F622E0("invalid map/set<T> iterator");
    }
    erased = where;
    Node *node = RIGHT(where);
    if (!NIL(node)) {
        next = leftmost(node);
    } else {
        while (!NIL(node = PARENT(where)) && where == RIGHT(node)) {
            where = node;
        }
        next = node;
    }
    tree = &lbl_83292C80;
    Node *fix;
    Node *parent;
    Node *sibling = erased;

    if (NIL(LEFT(sibling)))
        fix = RIGHT(sibling);
    else if (NIL(RIGHT(sibling)))
        fix = LEFT(sibling);
    else {
        sibling = next;
        fix = RIGHT(sibling);
    }

    if (sibling == erased) {
        parent = PARENT(erased);
        if (!NIL(fix))
            PARENT(fix) = parent;

        if (tree->head->parent == erased)
            tree->head->parent = fix;
        else if (LEFT(parent) == erased)
            LEFT(parent) = fix;
        else
            RIGHT(parent) = fix;

        if (tree->head->left == erased)
            tree->head->left = NIL(fix) ? parent : leftmost(fix);

        if (tree->head->right == erased)
            tree->head->right = NIL(fix) ? parent : rightmost(fix);
    } else {
        PARENT(LEFT(erased)) = sibling;
        LEFT(sibling) = LEFT(erased);

        if (sibling == RIGHT(erased))
            parent = sibling;
        else {
            parent = PARENT(sibling);
            if (!NIL(fix))
                PARENT(fix) = parent;
            LEFT(parent) = fix;
            RIGHT(sibling) = RIGHT(erased);
            PARENT(RIGHT(erased)) = sibling;
        }

        if (tree->head->parent == erased)
            tree->head->parent = sibling;
        else if (LEFT(PARENT(erased)) == erased)
            LEFT(PARENT(erased)) = sibling;
        else
            RIGHT(PARENT(erased)) = sibling;

        PARENT(sibling) = PARENT(erased);
        std::swap(COLOR(sibling), COLOR(erased));
    }

    if (COLOR(erased) == 1) {
        for (; fix != tree->head->parent && COLOR(fix) == 1; parent = PARENT(fix))
            if (fix == LEFT(parent)) {
                sibling = RIGHT(parent);
                if (COLOR(sibling) == 0) {
                    COLOR(sibling) = 1;
                    COLOR(parent) = 0;
                    fn_824A1BB0(parent);
                    sibling = RIGHT(parent);
                }

                if (NIL(sibling))
                    fix = parent;
                else if (COLOR(LEFT(sibling)) == 1 && COLOR(RIGHT(sibling)) == 1) {
                    COLOR(sibling) = 0;
                    fix = parent;
                } else {
                    if (COLOR(RIGHT(sibling)) == 1) {
                        COLOR(LEFT(sibling)) = 1;
                        COLOR(sibling) = 0;
                        fn_824A1C20(sibling);
                        sibling = RIGHT(parent);
                    }

                    COLOR(sibling) = COLOR(parent);
                    COLOR(parent) = 1;
                    COLOR(RIGHT(sibling)) = 1;
                    fn_824A1BB0(parent);
                    break;
                }
            } else {
                sibling = LEFT(parent);
                if (COLOR(sibling) == 0) {
                    COLOR(sibling) = 1;
                    COLOR(parent) = 0;
                    fn_824A1C20(parent);
                    sibling = LEFT(parent);
                }
                if (NIL(sibling))
                    fix = parent;
                else if (COLOR(RIGHT(sibling)) == 1 && COLOR(LEFT(sibling)) == 1) {
                    COLOR(sibling) = 0;
                    fix = parent;
                } else {
                    if (COLOR(LEFT(sibling)) == 1) {
                        COLOR(RIGHT(sibling)) = 1;
                        COLOR(sibling) = 0;
                        fn_824A1BB0(sibling);
                        sibling = LEFT(parent);
                    }

                    COLOR(sibling) = COLOR(parent);
                    COLOR(parent) = 1;
                    COLOR(LEFT(sibling)) = 1;
                    fn_824A1C20(parent);
                    break;
                }
            }

        COLOR(fix) = 1;
    }

    fn_8265CA20(erased);
    if (tree->count != 0) {
        --tree->count;
    }
    *out = next;
    return out;
}
