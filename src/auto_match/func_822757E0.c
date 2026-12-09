/* std::_Buffered_merge (VC10 <algorithm>) for the game's 8-byte element whose
   second word is the signed sort key, written in C against the C names of its
   helpers: fn_82275530 (_Temp_iterator::_Maxlen), fn_82275C58 (_Move into a
   _Temp_iterator), fn_82275D00 (_Merge), fn_82275DB0 (_Buffered_rotate) and
   fn_8265CA20 (operator delete, from the inlined ~_Temp_iterator). The
   iter_swap and _Merge_backward are inlined here. */
typedef struct Elem_822757E0 {
    int value;
    int key; /* 0x04 */
} Elem_822757E0;

typedef struct Bufpar_822757E0 {
    Elem_822757E0 *begin;   /* 0x00 */
    Elem_822757E0 *current; /* 0x04 */
    Elem_822757E0 *hiwater; /* 0x08 */
    int size;               /* 0x0c */
} Bufpar_822757E0;

typedef struct TempIter_822757E0 {
    Bufpar_822757E0 buf;   /* 0x00 */
    Bufpar_822757E0 *pbuf; /* 0x10 */
} TempIter_822757E0;

extern int fn_82275530(TempIter_822757E0 *tb);
extern TempIter_822757E0 *fn_82275C58(TempIter_822757E0 *out, Elem_822757E0 *first, Elem_822757E0 *last,
                                      TempIter_822757E0 *dest);
extern Elem_822757E0 *fn_82275D00(Elem_822757E0 *first1, Elem_822757E0 *last1, Elem_822757E0 *first2,
                                  Elem_822757E0 *last2, Elem_822757E0 *dest);
extern Elem_822757E0 *fn_82275DB0(Elem_822757E0 *first, Elem_822757E0 *mid, Elem_822757E0 *last, int count1,
                                  int count2, TempIter_822757E0 *tb);
extern void fn_8265CA20(void *p);

static __forceinline Elem_822757E0 *LowerBound_822757E0(Elem_822757E0 *first, Elem_822757E0 *last,
                                                        const Elem_822757E0 *val)
{
    int count = last - first;
    while (0 < count) {
        int half = count / 2;
        Elem_822757E0 *p = first + half;
        if (p->key < val->key) {
            first = p + 1;
            count -= half + 1;
        } else
            count = half;
    }
    return first;
}

static __forceinline Elem_822757E0 *UpperBound_822757E0(Elem_822757E0 *first, Elem_822757E0 *last,
                                                        const Elem_822757E0 *val)
{
    int count = last - first;
    while (0 < count) {
        int half = count / 2;
        Elem_822757E0 *p = first + half;
        if (!(val->key < p->key)) {
            first = p + 1;
            count -= half + 1;
        } else
            count = half;
    }
    return first;
}

static __forceinline int Less_822757E0(const Elem_822757E0 *a, const Elem_822757E0 *b)
{
    return a->key < b->key;
}

static __forceinline Elem_822757E0 *CopyBackward_822757E0(Elem_822757E0 *first, Elem_822757E0 *last,
                                                          Elem_822757E0 *dest)
{
    while (first != last)
        *--dest = *--last;
    return dest;
}

static __forceinline Elem_822757E0 *MergeBackward_822757E0(Elem_822757E0 *first1, Elem_822757E0 *last1,
                                                           Elem_822757E0 *first2, Elem_822757E0 *last2,
                                                           Elem_822757E0 *dest)
{
    for (;;)
        if (first1 == last1)
            return CopyBackward_822757E0(first2, last2, dest);
        else if (first2 == last2)
            return CopyBackward_822757E0(first1, last1, dest);
        else if (Less_822757E0(--last2, --last1))
            *--dest = *last1, ++last2;
        else
            *--dest = *last2, ++last1;
}

static __forceinline Elem_822757E0 *TempFirst_822757E0(TempIter_822757E0 *it)
{
    return it->pbuf->begin;
}

static __forceinline Elem_822757E0 *TempLast_822757E0(TempIter_822757E0 *it)
{
    return it->pbuf->current;
}

static __forceinline void DestroyTemp_822757E0(TempIter_822757E0 *it)
{
    if (it->buf.begin != 0)
        fn_8265CA20(it->buf.begin);
}

void fn_822757E0(Elem_822757E0 *first, Elem_822757E0 *mid, Elem_822757E0 *last, int count1, int count2,
                 TempIter_822757E0 *tb)
{
    TempIter_822757E0 init;
    TempIter_822757E0 moved;
    Elem_822757E0 *begin;

    for (;;) {
        if (count1 + count2 == 2) {
            if (mid->key < first->key) {
                Elem_822757E0 tmp = *first;
                *first = *mid;
                *mid = tmp;
            }
            break;
        }
        if (count1 <= count2 && count1 <= fn_82275530(tb)) {
            init.buf.begin = 0;
            init.buf.current = 0;
            init.buf.hiwater = 0;
            begin = tb->pbuf->begin;
            init.buf.size = 0;
            tb->pbuf->current = begin;
            init.pbuf = tb->pbuf;
            fn_82275C58(&moved, first, mid, &init);
            DestroyTemp_822757E0(&moved);
            fn_82275D00(tb->pbuf->begin, tb->pbuf->current, mid, last, first);
            break;
        } else if (count2 <= fn_82275530(tb)) {
            init.buf.begin = 0;
            init.buf.current = 0;
            init.buf.hiwater = 0;
            begin = tb->pbuf->begin;
            init.buf.size = 0;
            tb->pbuf->current = begin;
            init.pbuf = tb->pbuf;
            fn_82275C58(&moved, mid, last, &init);
            DestroyTemp_822757E0(&moved);
            MergeBackward_822757E0(first, mid, TempFirst_822757E0(tb), TempLast_822757E0(tb), last);
            break;
        } else {
            Elem_822757E0 *firstn;
            Elem_822757E0 *lastn;
            Elem_822757E0 *midn;
            int count1n;
            int count2n;
            int count1rest;

            if (count2 < count1) {
                count1n = count1 / 2;
                firstn = first + count1n;
                lastn = LowerBound_822757E0(mid, last, firstn);
                count2n = lastn - mid;
            } else {
                count2n = count2 / 2;
                lastn = mid + count2n;
                firstn = UpperBound_822757E0(first, mid, lastn);
                count1n = firstn - first;
            }
            count1rest = count1 - count1n;
            midn = fn_82275DB0(firstn, mid, lastn, count1rest, count2n, tb);
            fn_822757E0(first, firstn, midn, count1n, count2n, tb);
            /* the second recursive call, _Buffered_merge(midn, lastn, last, count1 - count1n,
               count2 - count2n), is this loop's next pass in the original */
            count1 = count1rest;
            count2 -= count2n;
            mid = lastn;
            first = midn;
        }
    }
}
