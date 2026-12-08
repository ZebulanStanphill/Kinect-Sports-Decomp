/* Inserts the path into a tree of named nodes, creating the missing nodes.
   strcmp/strlen are inline (/Oi); the size checks are strsafe's StringCchCopyA
   in front of its worker fn_82936290. */
int strcmp(const char *a, const char *b);
unsigned int strlen(const char *s);

typedef struct Context_82937598 {
    int pad00;
    void *heap; /* 0x04 */
} Context_82937598;

typedef struct Desc_82937598 {
    int pad00;
    int id;           /* 0x04 */
    int f08;          /* 0x08 */
    int f0C;          /* 0x0c */
    unsigned int f10; /* 0x10 */
    unsigned int f14; /* 0x14 */
    int f18;          /* 0x18 */
    int f1C;          /* 0x1c */
    int pad20[2];
    int f28; /* 0x28 */
    int f2C; /* 0x2c */
} Desc_82937598;

typedef struct Node_82937598 {
    char *name;                            /* 0x000 */
    int id;                                /* 0x004 */
    int f08;                               /* 0x008 */
    unsigned int f0C;                      /* 0x00c */
    int f10;                               /* 0x010 */
    unsigned int f14;                      /* 0x014 */
    int f18;                               /* 0x018 */
    int f1C;                               /* 0x01c */
    int f20;                               /* 0x020 */
    int f24;                               /* 0x024 */
    int f28;                               /* 0x028 */
    int f2C;                               /* 0x02c */
    int kind;                              /* 0x030 */
    unsigned int index;                    /* 0x034 */
    unsigned int count;                    /* 0x038 */
    struct Node_82937598 *children[0x100]; /* 0x03c */
} Node_82937598;

extern void *fn_829301D0(void *heap, unsigned int size, unsigned int align);
extern int fn_82936290(char *dst, unsigned int size, const char *src);
extern void fn_82937420(const char *path, char *name, unsigned int nameSize, char *rest,
                        unsigned int restSize, int *kind, unsigned int *index);

int fn_82937598(Context_82937598 *context, Desc_82937598 *desc, const char *path, Node_82937598 *node)
{
    int kindOut;
    unsigned int indexOut;
    int kind;
    unsigned int index;
    char name[0x80];
    char rest[0x80];
    Node_82937598 *child;
    char *copy;
    unsigned int size;
    unsigned int i;

    fn_82937420(path, name, 0x80, rest, 0x80, &kindOut, &indexOut);
    kind = kindOut;
    if (kind == 2) {
        fn_82936290(name, 0x80, node->name);
    }
    index = indexOut;
    if (rest[0] != 0) {
        for (i = 0; i < node->count; i++) {
            child = node->children[i];
            if (strcmp(name, child->name) == 0 && child->index == index && child->id == desc->id) {
                return fn_82937598(context, desc, rest, node->children[i]);
            }
        }
    }
    if (rest[0] != 0) {
        int result;

        child = (Node_82937598 *)fn_829301D0(context->heap, 0x43c, 4);
        size = strlen(name) + 1;
        copy = (char *)fn_829301D0(context->heap, size, 0x10);
        if (size <= 0x7fffffff) {
            fn_82936290(copy, size, name);
        }
        child->name = copy;
        child->index = index;
        child->kind = kind;
        child->count = 0;
        child->f28 = 0;
        child->f18 = 0;
        child->f1C = 0;
        child->f2C = 0;
        child->f20 = 1;
        child->f0C = -1;
        child->f08 = -1;
        child->id = desc->id;
        child->f10 = 0xffffffff;
        child->f14 = 0xffffffff;
        child->f24 = 0;
        result = fn_82937598(context, desc, rest, child);
        if (result == -1) {
            return result;
        }
    } else {
        child = (Node_82937598 *)fn_829301D0(context->heap, 0x43c, 4);
        size = strlen(name) + 1;
        copy = (char *)fn_829301D0(context->heap, size, 0x10);
        if (size <= 0x7fffffff) {
            fn_82936290(copy, size, name);
        }
        child->name = copy;
        child->index = index;
        child->kind = kind;
        child->count = 0;
        child->id = desc->id;
        child->f28 = desc->f28;
        child->f18 = desc->f18;
        child->f1C = desc->f1C;
        child->f2C = desc->f2C;
        child->f20 = 1;
        child->f0C = desc->f0C;
        child->f08 = desc->f08;
        child->f24 = 0;
        child->f10 = desc->f10;
        child->f14 = desc->f14;
    }
    node->children[node->count] = child;
    node->count++;
    return 1;
}
