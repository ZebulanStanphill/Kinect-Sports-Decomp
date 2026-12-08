typedef struct Node_8285FB00 {
    char pad[0x44];
    unsigned int count;
    unsigned int bytes;
    float threshold;
} Node_8285FB00;
typedef struct Owner_8285FB00 {
    char pad[0x44];
    Node_8285FB00 *child;
} Owner_8285FB00;
typedef struct Value_8285FB00 {
    float level;
    int pad4;
    unsigned short active;
} Value_8285FB00;

extern void *memset(void *, int, unsigned int);
extern void *fn_82862338(Node_8285FB00 *node, void *context, unsigned int index);
extern Value_8285FB00 *fn_82862150(void *item, void *context);

void fn_8285FB00(Owner_8285FB00 *self, void *context, unsigned char **out)
{
    Node_8285FB00 *node = self->child;
    if (node) {
        float threshold = node->threshold;
        unsigned char mask;
        unsigned int i;
        unsigned char *p;

        memset(*out, 0, node->bytes);
        p = *out;
        mask = 0x80;
        i = 0;
        for (; i < node->count; i++) {
            Value_8285FB00 *value = fn_82862150(fn_82862338(node, context, i), context);
            unsigned short on = value->active;
            if (value->level < threshold)
                on = 0;
            if (on)
                *p |= mask;
            mask >>= 1;
            if (mask == 0) {
                p++;
                mask = 0x80;
            }
        }
        *out = p;
    }
}
