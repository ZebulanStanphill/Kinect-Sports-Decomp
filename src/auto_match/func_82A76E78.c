typedef struct Node_82A76E78 {
    unsigned char *object;      /* 0x00 */
    struct Node_82A76E78 *next; /* 0x04 */
} Node_82A76E78;

typedef struct List_82A76E78 {
    unsigned char padding0[0x18];
    Node_82A76E78 *head; /* 0x18 */
    unsigned char padding1[0x0c];
} List_82A76E78;

typedef struct State_82A76E78 {
    unsigned int unused;
    void *lookup; /* 0x04 */
    unsigned char padding0[8];
    List_82A76E78 first;  /* 0x10 */
    List_82A76E78 second; /* 0x38 */
    unsigned char padding1[0x18];
    unsigned char **firstArray;  /* 0x78 */
    unsigned char **secondArray; /* 0x7c */
} State_82A76E78;

extern unsigned char lbl_83219D50[];
extern int fn_82A81840(State_82A76E78 *, const void *);
extern unsigned char *fn_82A59718(void *, int);
extern Node_82A76E78 *fn_82A598F0(List_82A76E78 *, unsigned char *);
extern void fn_82A761A0(unsigned char *);
extern int fn_82A76C60(State_82A76E78 *);
extern void *fn_82A3FF60(void *, unsigned int, unsigned int, unsigned int);

int fn_82A76E78(State_82A76E78 *state, const void *params, unsigned int firstCount, const int *first,
                unsigned int secondCount, const int *second)
{
    int result = fn_82A81840(state, params);
    const int noMemory = (int)0x8007000e;
    unsigned int i;
    Node_82A76E78 *node;

    for (i = 0; i < firstCount; ++i) {
        unsigned char *object;

        if (result < 0) {
            break;
        }
        object = fn_82A59718(state->lookup, first[i]);
        if (fn_82A598F0(&state->first, object) != 0) {
            result = 0;
            fn_82A761A0(object);
        } else {
            result = noMemory;
        }
    }
    for (i = 0; i < secondCount; ++i) {
        unsigned char *object;

        if (result < 0) {
            return result;
        }
        object = fn_82A59718(state->lookup, second[i]);
        if (fn_82A598F0(&state->second, object) != 0) {
            result = 0;
            fn_82A761A0(object);
        } else {
            result = noMemory;
        }
    }
    if (result >= 0) {
        result = fn_82A76C60(state);
    }
    if (result < 0) {
        goto done;
    }
    state->firstArray =
        fn_82A3FF60(lbl_83219D50, firstCount <= 0x3fffffff ? firstCount * 4 : -1, 0x20970006, 0);
    if (state->firstArray == 0) {
        result = noMemory;
        goto done;
    }
    state->secondArray =
        fn_82A3FF60(lbl_83219D50, secondCount <= 0x3fffffff ? secondCount * 4 : -1, 0x20970006, 0);
    if (state->secondArray == 0) {
        result = noMemory;
        goto done;
    }
    node = state->first.head;
    result = 0;
    for (i = 0; i < firstCount; ++i) {
        unsigned char *object;

        if (node != 0) {
            object = node->object;
            node = node->next;
        } else {
            object = 0;
        }
        state->firstArray[i] = object + 0x38;
    }
    node = state->second.head;
    for (i = 0; i < secondCount; ++i) {
        unsigned char *object;

        if (node != 0) {
            object = node->object;
            node = node->next;
        } else {
            object = 0;
        }
        state->secondArray[i] = object + 0x38;
    }
done:
    return result;
}
