typedef unsigned short U16;

typedef struct Str_82E44D20 {
    unsigned int flags;
    int length;
    int capacity;
    U16 *buf;
} Str_82E44D20;

extern int fn_82F64CE0(U16 *s);

void fn_82E44D20(Str_82E44D20 *s, int len)
{
    if ((s->flags & 0x8000000) == 0) {
        if (len >= 0) {
            U16 *buf = s->buf;
            buf[len] = 0;
        }
        else if (s->capacity > 0) {
            s->buf[s->capacity - 1] = 0;
            len = fn_82F64CE0(s->buf);
        }
        s->length = len;
    }
}
