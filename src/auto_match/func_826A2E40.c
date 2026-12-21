typedef struct Array_826A2E40 {
    void **items;       /* 0x0 */
    unsigned int count; /* 0x4 */
} Array_826A2E40;

typedef struct Node_826A2E40 Node_826A2E40;

typedef struct NodeIfaceVt_826A2E40 {
    void *slot0;
    void *slot4;
    int (*GetKind)(void *iface);
} NodeIfaceVt_826A2E40;

struct Node_826A2E40 {
    char pad0[0x10];
    NodeIfaceVt_826A2E40 *ifaceVt; /* 0x10 */
    char pad14[0x34 - 0x14];
    Array_826A2E40 children; /* 0x34 */
    char pad3c[0x44 - 0x3c];
    int depth; /* 0x44 */
};

typedef struct Scene_826A2E40 {
    char pad0[0x288];
    void *pool; /* 0x288 */
} Scene_826A2E40;

typedef struct Context_826A2E40 {
    char pad0[0x78];
    Scene_826A2E40 *scene; /* 0x78 */
} Context_826A2E40;

extern unsigned char fn_826A25C0(void);
extern Node_826A2E40 *fn_82696958(void *key, Context_826A2E40 *context);
extern void *fn_8267B890(void *pool, unsigned int size, int flags);
extern void *fn_82695DA0(void *mem, void *src);
extern void fn_826A2CB0(Node_826A2E40 *node, unsigned int count);
extern void fn_826EBE48(Array_826A2E40 *array, void **item);

void fn_826A2E40(Node_826A2E40 *self, Context_826A2E40 *context, void *key)
{
    self->depth++;
    if (!fn_826A25C0()) {
        void *pool = context->scene->pool;
        Node_826A2E40 *found = fn_82696958(key, context);

        if (found == 0 || found->ifaceVt->GetKind(&found->ifaceVt) != 7) {
            void *mem = fn_8267B890(pool, 0x10, 0);
            void *item;

            if (mem != 0) {
                item = fn_82695DA0(mem, key);
                fn_826EBE48(&self->children, &item);
            } else {
                item = 0;
                fn_826EBE48(&self->children, &item);
            }
        } else if (found->children.count != 0) {
            unsigned int base = self->children.count;
            unsigned int i;

            fn_826A2CB0(self, found->children.count + base);
            for (i = 0; i < found->children.count; i++) {
                void *mem = fn_8267B890(pool, 0x10, 0);
                void *item;

                if (mem != 0) {
                    item = fn_82695DA0(mem, found->children.items[i]);
                } else {
                    item = 0;
                }
                self->children.items[base + i] = item;
            }
        }

        self->depth--;
    } else {
        self->depth--;
    }
}
