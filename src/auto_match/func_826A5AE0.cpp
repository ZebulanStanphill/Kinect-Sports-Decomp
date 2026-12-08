struct Array_826A5AE0 {
    unsigned int *entries;
};

struct CompareContext_826A5AE0 {
    unsigned char reserved[16];
    void *owner;
    unsigned int savedState;
};

extern "C" int fn_826A4360(CompareContext_826A5AE0 *context, unsigned int left, unsigned int right);
extern "C" void fn_826A4B58(void *owner, unsigned int state);
extern "C" void fn_8267BE38(void *owner);

static __forceinline void Swap(unsigned int *entries, int first, int second)
{
    unsigned int saved = entries[first];
    entries[first] = entries[second];
    entries[second] = saved;
}

extern "C" bool fn_826A5AE0(Array_826A5AE0 *array, int first, int last, CompareContext_826A5AE0 *context)
{
    struct Range_826A5AE0 {
        int first;
        int last;
    };
    Range_826A5AE0 pending[40];
    Range_826A5AE0 *top = pending;
    bool success;

    if (static_cast<unsigned int>(last - first) >= 2) {
        for (;;) {
            while (last - first > 9) {
                int left = first + 1;
                int right = last - 1;
                Swap(array->entries, first, first + (last - first) / 2);
                if (fn_826A4360(context, array->entries[right], array->entries[left]) < 0) {
                    Swap(array->entries, right, left);
                }
                if (fn_826A4360(context, array->entries[first], array->entries[left]) < 0) {
                    Swap(array->entries, first, left);
                }
                if (fn_826A4360(context, array->entries[right], array->entries[first]) < 0) {
                    Swap(array->entries, right, first);
                }
                for (;;) {
                    do {
                        ++left;
                        if (left >= last) {
                            success = false;
                            goto finish;
                        }
                    } while (fn_826A4360(context, array->entries[left], array->entries[first]) < 0);
                    do {
                        --right;
                        if (right < 0) {
                            success = false;
                            goto finish;
                        }
                    } while (fn_826A4360(context, array->entries[first], array->entries[right]) < 0);
                    if (left > right) {
                        break;
                    }
                    Swap(array->entries, left, right);
                }
                Swap(array->entries, first, right);
                if (last - left < right - first) {
                    top->first = first;
                    top->last = right;
                    first = left;
                } else {
                    top->last = last;
                    top->first = left;
                    last = right;
                }
                ++top;
            }

            int position = first;
            int index = first + 1;
            goto check_insertion;
            do {
                for (;;) {
                    unsigned int *pair = &array->entries[position];
                    if (fn_826A4360(context, pair[1], pair[0]) >= 0) {
                        break;
                    }
                    pair = &array->entries[position];
                    unsigned int leftValue = pair[0];
                    unsigned int rightValue = pair[1];
                    pair[1] = leftValue;
                    pair[0] = rightValue;
                    if (position == first) {
                        break;
                    }
                    --position;
                }
                position = index;
                ++index;
            check_insertion:
                ;
            } while (index < last);

            if (top <= pending) {
                break;
            }
            --top;
            first = top->first;
            last = top->last;
        }
    }

    success = true;
finish:
    fn_826A4B58(context->owner, context->savedState);
    fn_8267BE38(context->owner);
    return success;
}
