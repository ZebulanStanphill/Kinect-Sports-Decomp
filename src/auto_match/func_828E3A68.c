extern void *fn_8265C9E0(unsigned);
extern void *fn_828E3318(void *, void *, void *);
extern void fn_828E7140(void *, void *);

void *fn_828E3A68(void *self, void *a, void *b)
{
    void *p = fn_8265C9E0(0x1c);
    void *node = p ? fn_828E3318(p, a, b) : 0;
    fn_828E7140(self, node);
    return self;
}
