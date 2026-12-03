struct Node_826947E8 {
    const char *str;     /* 0x0 */
    unsigned int refs;   /* 0x4 */
    void *owner;         /* 0x8 */
    unsigned int hash;   /* 0xc */
    unsigned int length; /* 0x10 */
};

struct Key_826947E8 {
    const char *str;
    unsigned int hash;
    unsigned int length;
};

struct Manager_826947E8;

extern "C" void fn_8267BE38(void *p);
extern "C" unsigned int fn_8268AF70(const void *data, unsigned int size, unsigned int seed);
extern "C" char *fn_82693D88(Manager_826947E8 *m, unsigned int length);
extern "C" Node_826947E8 *fn_82693E40(Manager_826947E8 *m);
extern "C" void fn_82693FE8(void *set, void *heap, Node_826947E8 *const &node, unsigned int hash);
extern "C" unsigned char fn_82694448(void *set, const Key_826947E8 *key, Node_826947E8 **found);
extern "C" void *memcpy(void *dst, const void *src, unsigned int size);

struct Manager_826947E8 {
    void *set; /* 0x0 */
    unsigned char pad4[0xc];
    void *freeBuffers; /* 0x10 */
    unsigned char pad14[0x4];
    Node_826947E8 *emptyNode; /* 0x18 */

    void FreeBuffer(char *buf, unsigned int length)
    {
        if (length < 0xc) {
            *(void **)buf = freeBuffers;
            freeBuffers = buf;
        } else {
            fn_8267BE38(buf);
        }
    }

    Node_826947E8 *CreateNode(const char *a, unsigned int alen, const char *b, unsigned int blen);
};

Node_826947E8 *Manager_826947E8::CreateNode(const char *a, unsigned int alen, const char *b,
                                            unsigned int blen)
{
    unsigned int length = alen + blen;
    char *buf = fn_82693D88(this, length);

    if (buf != 0) {
        Key_826947E8 key;
        Node_826947E8 *found;
        Node_826947E8 *node;
        unsigned int hash;

        if (alen != 0) {
            memcpy(buf, a, alen);
        }
        if (blen != 0) {
            memcpy(buf + alen, b, blen);
        }
        buf[length] = 0;
        key.str = buf;
        hash = fn_8268AF70(buf, length, 0x1505) & 0xffffff;
        key.hash = hash;
        key.length = length;
        if (fn_82694448(this, &key, &found)) {
            FreeBuffer(buf, length);
            return found;
        }
        node = fn_82693E40(this);
        found = node;
        if (node != 0) {
            unsigned int *hashField = &node->hash;
            node->owner = 0;
            {
                unsigned int *lengthField = &node->length;
                *lengthField = length;
            }
            node->str = buf;
            *hashField = hash;
            node->refs = 0;
            fn_82693FE8(this, this, found, *hashField);
            return node;
        }
        FreeBuffer(buf, length);
    }
    return emptyNode;
}
