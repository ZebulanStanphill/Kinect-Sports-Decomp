#include <string.h>

typedef struct String_824E6FB0 {
    union {
        char *ptr;
        char buf[16];
    } u; /* 0x00 */

    unsigned int size; /* 0x10 */
    unsigned int cap;  /* 0x14 */
    int alloc;         /* 0x18 */
} String_824E6FB0;

typedef struct Desc_824E6FB0 {
    int words[26]; /* 0x00 */
} Desc_824E6FB0;

typedef struct Node_824E6FB0 {
    struct Node_824E6FB0 *left;   /* 0x00 */
    struct Node_824E6FB0 *parent; /* 0x04 */
    struct Node_824E6FB0 *right;  /* 0x08 */
    String_824E6FB0 key;          /* 0x0C */
    Desc_824E6FB0 value;          /* 0x28 */
} Node_824E6FB0;

typedef struct Iterator_824E6FB0 {
    Node_824E6FB0 *node;
} Iterator_824E6FB0;

typedef struct Tree_824E6FB0 {
    int pad;
    Node_824E6FB0 *head; /* 0x4 */
} Tree_824E6FB0;

typedef struct Callback_824E6FB0 Callback_824E6FB0;

typedef struct CallbackImpl_824E6FB0 {
    struct CallbackImplVtbl_824E6FB0 {
        struct CallbackImpl_824E6FB0 *(*clone)(struct CallbackImpl_824E6FB0 *self, Callback_824E6FB0 *dst);
    } *vt;
} CallbackImpl_824E6FB0;

struct Callback_824E6FB0 {
    int buf[4];                  /* 0x00 */
    CallbackImpl_824E6FB0 *impl; /* 0x10 */
};

typedef struct Self_824E6FB0 {
    char pad0[0x2f0];
    Tree_824E6FB0 presets; /* 0x2F0 */
} Self_824E6FB0;

extern Iterator_824E6FB0 *fn_824E75B8(Iterator_824E6FB0 *out, Tree_824E6FB0 *tree, String_824E6FB0 *key);
extern void fn_824E70F8(Self_824E6FB0 *self, Desc_824E6FB0 desc, float duration, int index,
                        Callback_824E6FB0 *onDone);
extern void fn_82230300(String_824E6FB0 *s, int tidy, int size);
extern void fn_82359C18(Callback_824E6FB0 *callback);

void fn_824E6FB0(Self_824E6FB0 *self, String_824E6FB0 *name, float duration, int index,
                 Callback_824E6FB0 *onDone)
{
    Iterator_824E6FB0 it;
    Node_824E6FB0 *end;

    end = self->presets.head;
    if (fn_824E75B8(&it, &self->presets, name)->node != end && index >= 0 && index <= 1) {
        Desc_824E6FB0 desc = {0};
        Callback_824E6FB0 copy;

        fn_824E75B8(&it, &self->presets, name);
        if (it.node != self->presets.head) {
            desc = it.node->value;
        }
        if (onDone->impl == 0) {
            copy.impl = 0;
        } else {
            if ((void *)onDone->impl == (void *)onDone) {
                copy.impl = onDone->impl->vt->clone(onDone->impl, &copy);
            } else {
                copy.impl = onDone->impl->vt->clone(onDone->impl, 0);
            }
        }
        fn_824E70F8(self, desc, duration, index, &copy);
        fn_82230300(name, 1, 0);
        fn_82359C18(onDone);
    } else {
        fn_82230300(name, 1, 0);
        fn_82359C18(onDone);
    }
}
