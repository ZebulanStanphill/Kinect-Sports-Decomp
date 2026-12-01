typedef struct Leaf_83069600 Leaf_83069600;
typedef struct Iterator_83069600 Iterator_83069600;

typedef struct Region_83069600 {
    char pad0[0x38];
    int id; /* 0x38 */
} Region_83069600;

typedef struct Face_83069600 {
    char pad0[0x28];
    Region_83069600 *region; /* 0x28 */
} Face_83069600;

typedef struct Link_83069600 {
    char pad0[4];
    struct Link_83069600 *next; /* 0x04 */
    char pad8[8];
    Face_83069600 *face; /* 0x10 */
} Link_83069600;

typedef struct LinkList_83069600 {
    char pad0[0x10];
    Link_83069600 *first; /* 0x10 */
} LinkList_83069600;

struct Leaf_83069600 {
    char pad0[0x38];
    int id; /* 0x38 */
    char pad3c[4];
    LinkList_83069600 *links; /* 0x40 */
};

typedef struct IteratorVtbl_83069600 {
    void *slot0;
    Leaf_83069600 *(*Next)(Iterator_83069600 *self, Leaf_83069600 *current); /* 0x4 */
} IteratorVtbl_83069600;

struct Iterator_83069600 {
    IteratorVtbl_83069600 *vtable; /* 0x0 */
    int pad4;
    Leaf_83069600 *current; /* 0x8 */
};

typedef struct Tree_83069600 {
    char pad0[0xdc];
    int total; /* 0xdc */
} Tree_83069600;

extern IteratorVtbl_83069600 lbl_8217E890;
extern int *fn_83065B90(unsigned int size);
extern void fn_83065BA8(void *memory);
extern void fn_830677A0(void *progress, int total, const char *text);
extern void fn_830679A8(void *progress, Leaf_83069600 *leaf);
extern void fn_830678C8(void *progress);
extern void *fn_83062E18(Tree_83069600 *tree);
extern void fn_83065890(Iterator_83069600 *iterator, void *root);
extern void *memset(void *dst, int value, unsigned int size);

void fn_83069600(Tree_83069600 *tree, unsigned int *nextId, void *progress)
{
    int count = *nextId + 1;
    unsigned int size = count * 4;
    int *votes = fn_83065B90(size);
    Iterator_83069600 iterator;
    Leaf_83069600 *leaf;
    Link_83069600 *link;
    int id;
    unsigned char mixed;
    LinkList_83069600 *links;
    int best;
    int bestId;
    int i;

    iterator.current = 0;
    iterator.vtable = &lbl_8217E890;
    if (progress != 0) {
        fn_830677A0(progress, tree->total, "Assigning orphaned leaf IDs");
    }
    fn_83065890(&iterator, fn_83062E18(tree));
    while (iterator.current != 0) {
        leaf = iterator.current;
        if (leaf->id == 0) {
            links = leaf->links;
            if (links != 0) {
                link = links->first;
                mixed = 0;
                id = link->face->region->id;
                while ((link = link->next) != 0) {
                    if (link->face->region->id != id) {
                        mixed = 1;
                        break;
                    }
                }
                if (mixed) {
                    memset(votes, 0, size);
                    for (link = links->first; link != 0; link = link->next) {
                        votes[link->face->region->id]++;
                    }
                    best = -1;
                    bestId = -1;
                    for (i = 1; i < count; i++) {
                        if (votes[i] > best) {
                            best = votes[i];
                            bestId = i;
                        }
                    }
                    leaf->id = bestId;
                } else {
                    leaf->id = id;
                }
            } else {
                leaf->id = ++*nextId;
            }
        }
        if (progress != 0) {
            fn_830679A8(progress, iterator.current);
        }
        iterator.current = iterator.vtable->Next(&iterator, iterator.current);
    }
    if (progress != 0) {
        fn_830678C8(progress);
    }
    fn_83065BA8(votes);
}
