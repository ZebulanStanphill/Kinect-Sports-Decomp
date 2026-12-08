typedef struct Node_82B16DD0 Node_82B16DD0;

typedef struct Link_82B16DD0 {
    int reserved[2];            /* 0x00 */
    struct Link_82B16DD0 *next; /* 0x08 */
    int reserved0c;             /* 0x0c */
    Node_82B16DD0 *owner;       /* 0x10 */
} Link_82B16DD0;

typedef struct Description_82B16DD0 {
    unsigned int bits;   /* 0x00 */
    int reserved[2];     /* 0x04 */
    Node_82B16DD0 *node; /* 0x0c */
} Description_82B16DD0;

struct Node_82B16DD0 {
    int reserved00;                    /* 0x00 */
    Link_82B16DD0 *links;              /* 0x04 */
    unsigned int flags;                /* 0x08 */
    char reserved0c[0x20];             /* 0x0c */
    Description_82B16DD0 *input;       /* 0x2c */
    Description_82B16DD0 *description; /* 0x30 */
};

extern void fn_82B82D28(Description_82B16DD0 *, unsigned int, Node_82B16DD0 **, unsigned int *,
                        unsigned int *, int, Node_82B16DD0 *, int);

static __forceinline int isLink(Link_82B16DD0 *link)
{
    if (link) {
        return 1;
    }
    return 0;
}

int fn_82B16DD0(void *context, Node_82B16DD0 *node, unsigned int component, Node_82B16DD0 **outNode,
                unsigned int *outComponent, unsigned int *outFlags)
{
    Node_82B16DD0 *input;
    unsigned int failed;
    if ((node->flags & 0x3f80) != 0x80) {
        return 0;
    }
    {
        do {
            Description_82B16DD0 *description = node->description;
            if ((description->node->flags & 0x3f80) == 0x3e80) {
                *outNode = description->node;
                *outComponent = ((description->bits >> 5) & 0xff) >> (component * 2) & 3;
                *outFlags = description->bits & 0x1f;
                return 1;
            }
            fn_82B82D28(node->input, component, &input, &component, &failed, 0, node, 0);
            if (failed != 0) {
                return 0;
            }
            {
                Link_82B16DD0 *link;
                for (link = input->links; isLink(link); link = link->next) {
                    if (link->owner != 0 && link->owner != node) {
                        return 0;
                    }
                }
            }
            node = input;
        } while ((node->flags & 0x3f80) == 0x80);
    }
    return 0;
}
