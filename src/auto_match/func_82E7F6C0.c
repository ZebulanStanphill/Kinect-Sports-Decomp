extern int fn_82E7EC68(const unsigned short *value, unsigned int *count);
extern int fn_82E7ECB8(const unsigned short *value, unsigned int *size);
extern int fn_82E7ED68(const unsigned short *value, unsigned int index, void **element);
extern int fn_82E7EE40(const unsigned short *value, unsigned int type, const void *left, const void *right,
                       int *order);
extern void *fn_82E50BE8(unsigned int size, unsigned int flags, void *context, int line, int tag);
extern void fn_82E4FE40(void *memory);
extern void *memcpy(void *destination, const void *source, unsigned int size);

int fn_82E7F6C0(const unsigned short *value)
{
    unsigned short type = *value;

    struct {
        unsigned int size;
        unsigned int count;
        int order;
    } locals;

    int result = 0;
    unsigned int elementSize, length;
    void *temporary;

    locals.size = 0;
    locals.count = 0;
    locals.order = 0;
    if (type == 0)
        goto done;
    if (!(type & 0x1000)) {
        result = 0xc00d36ec;
        goto done;
    }
    type &= 0xfff;
    if (type == 12 || type == 13 || type == 9) {
        result = 0xc00d36e8;
        goto done;
    }
    result = fn_82E7EC68(value, &locals.count);
    if (result < 0)
        goto done;
    result = fn_82E7ECB8(value, &locals.size);
    if (result < 0)
        goto done;

    elementSize = locals.size;
    temporary = fn_82E50BE8(elementSize, 0, 0, 0, 0);
    if (!temporary) {
        result = 0x8007000e;
        goto done;
    }
    length = locals.count;
    {
        int swapped;
        do {
            void *previous;
            unsigned int index;

            locals.count = 0;
            locals.size = 0;
            swapped = 0;
            result = fn_82E7ED68(value, 0, (void **)&locals.count);
            index = 1;
            if (result < 0 || length <= 1)
                break;
            previous = (void *)locals.count;
            do {
                void *current;
                result = fn_82E7ED68(value, index, (void **)&locals.size);
                if (result < 0)
                    goto cleanup;
                current = (void *)locals.size;
                result = fn_82E7EE40(value, *value & 0xfff, previous, current, &locals.order);
                if (result < 0)
                    goto cleanup;
                if (locals.order > 0) {
                    memcpy(temporary, previous, elementSize);
                    memcpy(previous, current, elementSize);
                    memcpy(current, temporary, elementSize);
                    swapped = 1;
                }
                previous = current;
            } while (length > ++index);
        } while (swapped);
    }
cleanup:
    fn_82E4FE40(temporary);
done:
    return result;
}
