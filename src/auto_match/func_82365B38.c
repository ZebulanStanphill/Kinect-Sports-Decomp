extern void *fn_8265C9E0(unsigned int size);
extern char lbl_821AD588[];
extern char lbl_821C09E4[];

typedef struct Object_82365B38 {
    void *vtable;
    int value;     /* 0x04 */
    float current; /* 0x08 */
    float first;   /* 0x0c */
    float second;  /* 0x10 */
} Object_82365B38;

typedef struct RefCount_82365B38 {
    void *vtable;
    int uses;
    int weaks;
    Object_82365B38 object; /* 0x0c */
} RefCount_82365B38;

typedef struct SharedPtr_82365B38 {
    Object_82365B38 *ptr;
    RefCount_82365B38 *rep;
} SharedPtr_82365B38;

SharedPtr_82365B38 *fn_82365B38(SharedPtr_82365B38 *out, int *value, float *first, float *second)
{
    RefCount_82365B38 *rep = (RefCount_82365B38 *)fn_8265C9E0(0x20);
    if (rep != 0) {
        Object_82365B38 *object;
        int valueCopy;
        float firstCopy;
        float secondCopy;
        rep->uses = 1;
        rep->vtable = lbl_821AD588;
        rep->weaks = 1;
        object = &rep->object;
        if (object != 0) {
            valueCopy = *value;
            secondCopy = *second;
            firstCopy = *first;
            object->first = firstCopy;
            object->second = secondCopy;
            object->value = valueCopy;
            object->current = 0.0f;
            object->vtable = lbl_821C09E4;
        }
    } else {
        rep = 0;
    }
    out->rep = rep;
    out->ptr = &rep->object;
    return out;
}
