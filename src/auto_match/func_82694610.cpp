struct Node_82694610 {
    const char *str;     /* 0x0 */
    unsigned int refs;   /* 0x4 */
    void *owner;         /* 0x8 */
    unsigned int hash;   /* 0xc */
    unsigned int length; /* 0x10 */
};

struct Key_82694610 {
    const char *str;
    unsigned int hash;
    unsigned int length;
};

struct Manager_82694610;

extern "C" unsigned int fn_8268AF70(const void *data, unsigned int size, unsigned int seed);
extern "C" char *fn_82693D88(Manager_82694610 *m, unsigned int length);
extern "C" Node_82694610 *fn_82693E40(Manager_82694610 *m);
extern "C" void fn_82693FE8(void *set, void *heap, Node_82694610 *const &node, unsigned int hash);
extern "C" unsigned char fn_82694448(void *set, const Key_82694610 *key, Node_82694610 **found);
extern "C" void *memcpy(void *dst, const void *src, unsigned int size);

extern "C" void fn_82693E90(Manager_82694610 *m, Node_82694610 *node);

struct Manager_82694610 {
    char pad[0x18];
    Node_82694610 *emptyNode;
};

extern "C" Node_82694610 *fn_82694610(Manager_82694610 *self, const char *str, unsigned int length)
{
    Key_82694610 key;
    Node_82694610 *found;
    key.str = str;
    unsigned int hash = fn_8268AF70(str, length, 0x1505) & 0xffffff;
    key.length = length;
    key.hash = hash;
    if (fn_82694448(self, &key, &found)) {
        return found;
    }

    Node_82694610 *node = fn_82693E40(self);
    found = node;
    if (node != 0) {
        char *buffer = fn_82693D88(self, length);
        if (buffer != 0) {
            memcpy(buffer, str, length);
            buffer[length] = 0;
        }
        node->str = buffer;
        if (buffer != 0) {
            unsigned int *hashField = &node->hash;
            node->owner = 0;
            {
                unsigned int *lengthField = &node->length;
                *lengthField = length;
            }
            *hashField = hash;
            node->refs = 0;
            fn_82693FE8(self, self, found, *hashField);
            return node;
        }
        fn_82693E90(self, node);
    }
    return self->emptyNode;
}
