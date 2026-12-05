typedef struct Element_828D81E8 {
    unsigned int key;
    void *data;
    int pad[5];
} Element_828D81E8;

typedef struct Vector_828D81E8 {
    Element_828D81E8 *first;
    Element_828D81E8 *last;
    Element_828D81E8 *end;
} Vector_828D81E8;

extern Element_828D81E8 *fn_828D8138(Element_828D81E8 *src, Element_828D81E8 *end);
extern void fn_828B3E88(void *p);
extern void fn_8265CA20(void *p);

/* vector::erase(first, last): fn_828D8138 moves the tail down, then the stale tail elements are
   destroyed. The store of the new end in both arms reproduces the original register allocation. */
Element_828D81E8 **fn_828D81E8(Element_828D81E8 **ret, Vector_828D81E8 *v, Element_828D81E8 *first,
                               Element_828D81E8 *last)
{
    *ret = first;
    if (first != last) {
        Element_828D81E8 *newlast = fn_828D8138(last, v->last);
        Element_828D81E8 *end = v->last;
        Element_828D81E8 *it = newlast;
        if (it != end) {
            do {
                fn_828B3E88(&it->data);
                fn_8265CA20(it->data);
                it->data = 0;
                it++;
            } while (it != end);
            v->last = newlast;
        } else {
            v->last = newlast;
        }
    }
    return ret;
}
