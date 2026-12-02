typedef struct Alloc_8265DEE8 {
    char unused;
} Alloc_8265DEE8;

typedef struct String_8265DEE8 {
    union {
        char buf[16];
        char *ptr;
    } bx;

    unsigned int size;
    unsigned int res;
    Alloc_8265DEE8 al;
} String_8265DEE8;

extern unsigned int fn_82663D38(String_8265DEE8 *self);
extern char *fn_8265E0B0(Alloc_8265DEE8 *al, unsigned int count, void *hint);
extern char *fn_822300F0(char *dst, const char *src, unsigned int count);
extern char *fn_8265DDA0(String_8265DEE8 *self);
extern void fn_8265D8A0(String_8265DEE8 *self, int built, unsigned int newsize);
extern void fn_8265DAB8(String_8265DEE8 *self, unsigned int newsize);

void fn_8265DEE8(String_8265DEE8 *self, unsigned int newsize, unsigned int oldlen)
{
    char *ptr;
    unsigned int newres = newsize | 0xf;
    if (fn_82663D38(self) < newres)
        newres = newsize;
    else if (self->res / 2 <= newres / 3)
        ;
    else if (self->res <= fn_82663D38(self) - self->res / 2)
        newres = self->res + self->res / 2;
    else
        newres = fn_82663D38(self);
    {
        ptr = fn_8265E0B0(&self->al, newres + 1, 0);
    }
    if (0) {
        newres = newsize;
        {
            ptr = fn_8265E0B0(&self->al, newres + 1, 0);
        }
        if (0) {
            fn_8265D8A0(self, 1, 0);
        }
    }
    if (0 < oldlen)
        fn_822300F0(ptr, fn_8265DDA0(self), oldlen);
    fn_8265D8A0(self, 1, 0);
    self->bx.ptr = ptr;
    self->res = newres;
    fn_8265DAB8(self, oldlen);
}
