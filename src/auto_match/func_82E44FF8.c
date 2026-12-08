extern int fn_82E442E0(void *self, unsigned int *value, unsigned int radix);

typedef struct Parser_82E44FF8 {
    unsigned int error;
    unsigned short *cursor;
    unsigned short *end;
} Parser_82E44FF8;

int fn_82E44FF8(Parser_82E44FF8 *self, unsigned __int64 *out, unsigned int radix)
{
    unsigned short *start = self->cursor;
    unsigned int error;
    int sign = 1;
    unsigned int value;

    self->error = 0;
    if (out == 0) {
        error = 0x80070057;
    fail:
        {
            int result = 0;
            self->error = error;
            return result;
        }
    }
    if (start < self->end) {
        if (*start == '-') {
            sign = -1;
            self->cursor = start + 1;
        }
        if (fn_82E442E0(self, &value, radix)) {
            *(unsigned int *)out = value;
            if (sign >= 0) {
                if (*out > 0x7fffffff) {
                    goto overflow;
                }
            } else if (*out > 0xffffffff80000000ULL) {
            overflow:
                self->cursor = start;
                error = 0x80070216;
                goto fail;
            } else {
                *(unsigned int *)out = -value;
            }

        } else {
            return 0;
        }
    }
    return 1;
}
