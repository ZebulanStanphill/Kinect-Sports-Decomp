typedef struct Element_82537D18 {
    unsigned char bytes[0xc4];
} Element_82537D18;

typedef struct Vector_82537D18 {
    Element_82537D18 *first, *last, *end;
} Vector_82537D18;

Element_82537D18 **helper_VectorErase(Element_82537D18 **ret, Vector_82537D18 *v, Element_82537D18 *first,
                                      Element_82537D18 *last)
{
    *ret = first;
    if (first != last) {
        Element_82537D18 *end = v->last;
        Element_82537D18 *dst = first;
        Element_82537D18 *src = last;
        Element_82537D18 *p;
        for (; src != end; src++, dst++)
            *dst = *src;
        for (p = dst; p != v->last; p++) {
        }
        v->last = dst;
    }
    return ret;
}
