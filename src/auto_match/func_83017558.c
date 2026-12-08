typedef struct Key_83017558 {
    unsigned int id;  /* 0x0 */
    unsigned int sub; /* 0x4 */
} Key_83017558;

typedef struct Node_83017558 {
    struct Node_83017558 *next; /* 0x0 */
    unsigned int id;            /* 0x4 */
    int handle;                 /* 0x8 */
    char data[4];               /* 0xc */
} Node_83017558;

typedef struct CriticalSection_83017558 {
    int words[7];
} CriticalSection_83017558;

typedef struct Cache_83017558 {
    char pad0[0x310];
    char map[0x30c];                 /* 0x310 */
    char defaults[0xc4];             /* 0x61c */
    Node_83017558 *head;             /* 0x6e0 */
    char pad6e4[0x3c];
    CriticalSection_83017558 lock;   /* 0x720 */
} Cache_83017558;

extern void RtlEnterCriticalSection(CriticalSection_83017558 *section);
extern void RtlLeaveCriticalSection(CriticalSection_83017558 *section);
extern unsigned char fn_83017108(Cache_83017558 *self, int handle, unsigned int sub, float *value, unsigned char *found);
extern float *fn_82FFE0F0(char *defaults, int handle);
extern int fn_830193C8(char *data, float value);
extern unsigned int *fn_83016E90(char *map, Key_83017558 key, unsigned int hash);

int fn_83017558(Cache_83017558 *self, unsigned int id, unsigned int sub)
{
    Node_83017558 *node;
    unsigned int *found;
    int result;

    RtlEnterCriticalSection(&self->lock);
    for (node = self->head; node != 0; node = node->next) {
        if (node->id == id) {
            float stored;
            unsigned char found;
            double value;

            if (!fn_83017108(self, node->handle, sub, &stored, &found)) {
                float *fallback = fn_82FFE0F0(self->defaults, node->handle);

                value = fallback != 0 ? *fallback : 0.0f;
            } else {
                value = stored;
            }
            result = fn_830193C8(node->data, value);
            RtlLeaveCriticalSection(&self->lock);
            return result;
        }
    }
    {
        Key_83017558 key;

        key.sub = sub;
        key.id = id;
        found = fn_83016E90(self->map, key, (id + sub) % 0xc1);
        result = 0;
        if (found == 0) {
            if (sub == 0) {
                goto done;
            }
            key.sub = 0;
            found = fn_83016E90(self->map, key, id % 0xc1);
            if (found == 0) {
                goto done;
            }
        }
        result = *found;
    }
done:
    RtlLeaveCriticalSection(&self->lock);
    return result;
}
