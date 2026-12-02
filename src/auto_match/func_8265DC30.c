typedef struct String_8265DC30 {
    union {
        char buf[16];
        char *ptr;
    } bx;

    unsigned int size;
    unsigned int res;
    char alval;
} String_8265DC30;

extern unsigned int fn_82663D38(String_8265DC30 *self);
extern void fn_8265E080(String_8265DC30 *self);
extern void fn_8265DEE8(String_8265DC30 *self, unsigned int newsize, unsigned int oldlen);
extern void fn_8265D8A0(String_8265DC30 *self, unsigned char built, unsigned int newsize);
extern void fn_8265DAB8(String_8265DC30 *self, unsigned int size);

unsigned char fn_8265DC30(String_8265DC30 *self, unsigned int newsize, unsigned char trim)
{
    if (fn_82663D38(self) < newsize)
        fn_8265E080(self);
    if (self->res < newsize)
        fn_8265DEE8(self, newsize, self->size);
    else if (trim && newsize < 16)
        fn_8265D8A0(self, 1, newsize < self->size ? newsize : self->size);
    else if (newsize == 0)
        fn_8265DAB8(self, 0);
    return 0 < newsize;
}
