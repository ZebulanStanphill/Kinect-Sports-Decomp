typedef struct Declaration_8297F280 {
    void *vt;
    int kind;
    void *context;
    struct Declaration_8297F280 *previous;
    const char *label;
} Declaration_8297F280;

typedef struct Node_8297F280 {
    void *vt;
    int kind;
    struct Node_8297F280 *left;
    struct Node_8297F280 *right;
    const char *name;
    Declaration_8297F280 *declarations;
} Node_8297F280;

typedef struct Name_8297F280 {
    char pad0[0x18];
    const char *text;
} Name_8297F280;

typedef struct Source_8297F280 {
    char pad0[0x14];
    Name_8297F280 *name;
} Source_8297F280;

typedef struct Tree_8297F280 {
    char pad0[0x1c];
    Node_8297F280 *root;
} Tree_8297F280;

extern int strcmp(const char *, const char *);
extern void *fn_82930318(unsigned int);
extern Node_8297F280 *fn_829306F0(Node_8297F280 *, const char *, Node_8297F280 *, Node_8297F280 *,
                                  Declaration_8297F280 *);
extern Declaration_8297F280 *fn_829304E0(Declaration_8297F280 *, void *, Declaration_8297F280 *,
                                         const char *);

int fn_8297F280(void *self, Tree_8297F280 *tree, Source_8297F280 *source)
{
    Name_8297F280 *name = source->name;
    Node_8297F280 **link = &tree->root;
    Declaration_8297F280 *decl;

    if (*link == 0)
        goto insert;
    {
        const char *key = name->text;
        do {
            Node_8297F280 *node = *link;
            int comparison = strcmp(key, node->name);
            if (comparison < 0)
                link = &node->left;
            else if (comparison > 0)
                link = &node->right;
            else
                break;
        } while (*link);
    }
    if (*link)
        goto inserted;
insert:
    {
        Node_8297F280 *node = fn_82930318(sizeof(*node));
        *link = node ? fn_829306F0(node, name->text, 0, 0, 0) : 0;
        if (!*link)
            return (int)0x8007000e;
    }
inserted:
    decl = fn_82930318(sizeof(*decl));
    decl = decl ? fn_829304E0(decl, source, (*link)->declarations, "DeclStmts") : 0;
    (*link)->declarations = decl;
    if (decl == 0)
        return (int)0x8007000e;
    if ((*link)->declarations->previous == 0) {
        unsigned int count = 0;
        Node_8297F280 **cursor = link;
        if (*cursor) {
            do {
                Node_8297F280 *node = *cursor;
                Node_8297F280 *child;
                if (node && (child = node->left)) {
                    Node_8297F280 *middle = child->right;
                    child->right = node;
                    node->left = middle;
                    *cursor = child;
                } else {
                    cursor = &node->right;
                    ++count;
                    if (!*cursor)
                        break;
                }
            } while (1);
        }
        while ((count >>= 1) != 0) {
            unsigned int i;
            cursor = link;
            for (i = 0; i < count; ++i) {
                Node_8297F280 *node = *cursor;
                Node_8297F280 *child;
                if (node && (child = node->right)) {
                    Node_8297F280 *middle = child->left;
                    child->left = node;
                    node->right = middle;
                    *cursor = child;
                }
                cursor = &(*cursor)->right;
            }
        }
    }
    return 0;
}
