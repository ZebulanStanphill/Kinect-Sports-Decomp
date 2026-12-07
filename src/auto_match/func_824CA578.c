/* std::vector<Elem>::operator= from Visual C++ 2010's <vector>, written out in C.
 * Elem holds a std::string (fn_82230218 assigns, fn_8223B688 copy-constructs,
 * fn_82230300 is _Tidy) followed by five floats. clear() is fn_824CAAE8 and
 * _Buy() is fn_824CABA8. */
typedef struct String_824CA578 {
    char b[0x1c];
} String_824CA578;

typedef struct Elem_824CA578 {
    String_824CA578 name;
    float v[5];
} Elem_824CA578;

typedef struct Vec_824CA578 {
    Elem_824CA578 *first;
    Elem_824CA578 *last;
    Elem_824CA578 *end;
} Vec_824CA578;

extern String_824CA578 *fn_82230218(String_824CA578 *s, const String_824CA578 *src, unsigned int pos,
                                    unsigned int n);
extern void fn_8223B688(String_824CA578 *s, const String_824CA578 *src);
extern void fn_82230300(String_824CA578 *s, int built, unsigned int new_size);
extern void fn_824CAAE8(Vec_824CA578 *v);
extern unsigned char fn_824CABA8(Vec_824CA578 *v, unsigned int count);
extern void fn_8265CA20(void *ptr);

static __forceinline void Assign_824CA578(Elem_824CA578 *d, const Elem_824CA578 *s)
{
    fn_82230218(&d->name, &s->name, 0, (unsigned int)-1);
    d->v[0] = s->v[0];
    d->v[1] = s->v[1];
    d->v[2] = s->v[2];
    d->v[3] = s->v[3];
    d->v[4] = s->v[4];
}

static __forceinline void Construct_824CA578(Elem_824CA578 *d, const Elem_824CA578 *s)
{
    if (d != 0) {
        fn_8223B688(&d->name, &s->name);
        d->v[0] = s->v[0];
        d->v[1] = s->v[1];
        d->v[2] = s->v[2];
        d->v[3] = s->v[3];
        d->v[4] = s->v[4];
    }
}

static __forceinline Elem_824CA578 *Copy_824CA578(const Elem_824CA578 *src, const Elem_824CA578 *end,
                                                  Elem_824CA578 *dst)
{
    for (; src != end; src++, dst++) {
        Assign_824CA578(dst, src);
    }
    return dst;
}

static __forceinline Elem_824CA578 *Ucopy_824CA578(const Elem_824CA578 *src, const Elem_824CA578 *end,
                                                   Elem_824CA578 *dst)
{
    for (; src != end; src++, dst++) {
        Construct_824CA578(dst, src);
    }
    return dst;
}

static __forceinline void Destroy_824CA578(Elem_824CA578 *first, Elem_824CA578 *last)
{
    for (; first != last; first++) {
        fn_82230300(&first->name, 1, 0);
    }
}

static __forceinline unsigned int Size_824CA578(const Vec_824CA578 *v)
{
    return v->last - v->first;
}

Vec_824CA578 *fn_824CA578(Vec_824CA578 *self, const Vec_824CA578 *right)
{
    Elem_824CA578 *ptr;

    if (self != right) {
        if (Size_824CA578(right) == 0) {
            fn_824CAAE8(self);
        } else if (Size_824CA578(right) <= Size_824CA578(self)) {
            ptr = Copy_824CA578(right->first, right->last, self->first);
            Destroy_824CA578(ptr, self->last);
            self->last = self->first + Size_824CA578(right);
        } else if (Size_824CA578(right) <= (unsigned int)(self->end - self->first)) {
            ptr = right->first + Size_824CA578(self);
            Copy_824CA578(right->first, ptr, self->first);
            self->last = Ucopy_824CA578(ptr, right->last, self->last);
        } else {
            if (self->first != 0) {
                Destroy_824CA578(self->first, self->last);
                fn_8265CA20(self->first);
            }
            if (fn_824CABA8(self, Size_824CA578(right))) {
                self->last = Ucopy_824CA578(right->first, right->last, self->first);
            }
        }
    }
    return self;
}
