/* std::_Buffered_merge (VC10 <algorithm>) for the game's 12-byte element whose third word is
   the unsigned sort key, written in C against the C names of its helpers: fn_8266CBF0
   (_Temp_iterator::_Maxlen), fn_8266CC70 (iter_swap), fn_8266D840 (_Move into a
   _Temp_iterator), fn_8266D440 (~_Temp_iterator), fn_8266D5C0 (_Merge), fn_8266D668
   (_Merge_backward) and fn_8266DCC0 (_Buffered_rotate). */
typedef struct Elem_8266E188 {
    int a;
    int b;
    unsigned int key; /* 0x08 */
} Elem_8266E188;

typedef struct Bufpar_8266E188 {
    Elem_8266E188 *begin;   /* 0x00 */
    Elem_8266E188 *current; /* 0x04 */
    Elem_8266E188 *hiwater; /* 0x08 */
    int size;               /* 0x0c */
} Bufpar_8266E188;

typedef struct TempIter_8266E188 {
    Bufpar_8266E188 buf;   /* 0x00 */
    Bufpar_8266E188 *pbuf; /* 0x10 */
} TempIter_8266E188;

extern int fn_8266CBF0(TempIter_8266E188 *tb);
extern void fn_8266CC70(Elem_8266E188 *a, Elem_8266E188 *b);
extern void fn_8266D440(TempIter_8266E188 *it);
extern void fn_8266D5C0(Elem_8266E188 *first1, Elem_8266E188 *last1, Elem_8266E188 *first2,
                        Elem_8266E188 *last2, Elem_8266E188 *dest);
extern Elem_8266E188 *fn_8266D668(Elem_8266E188 *first1, Elem_8266E188 *last1, Elem_8266E188 *first2,
                                  Elem_8266E188 *last2, Elem_8266E188 *dest);
extern TempIter_8266E188 *fn_8266D840(TempIter_8266E188 *out, Elem_8266E188 *first, Elem_8266E188 *last,
                                      TempIter_8266E188 *dest);
extern Elem_8266E188 *fn_8266DCC0(Elem_8266E188 *first, Elem_8266E188 *mid, Elem_8266E188 *last, int count1,
                                  int count2, TempIter_8266E188 *tb);

static __forceinline Elem_8266E188 *LowerBound_8266E188(Elem_8266E188 *first, Elem_8266E188 *last,
                                                        const Elem_8266E188 *val)
{
    int count = last - first;
    while (0 < count) {
        int half = count / 2;
        Elem_8266E188 *p = first + half;
        if (p->key < val->key) {
            first = p + 1;
            count -= half + 1;
        } else
            count = half;
    }
    return first;
}

static __forceinline Elem_8266E188 *UpperBound_8266E188(Elem_8266E188 *first, Elem_8266E188 *last,
                                                        const Elem_8266E188 *val)
{
    int count = last - first;
    while (0 < count) {
        int half = count / 2;
        Elem_8266E188 *p = first + half;
        if (!(val->key < p->key)) {
            first = p + 1;
            count -= half + 1;
        } else
            count = half;
    }
    return first;
}

void fn_8266E188(Elem_8266E188 *first, Elem_8266E188 *mid, Elem_8266E188 *last, int count1, int count2,
                 TempIter_8266E188 *tb)
{
    if (count1 + count2 == 2) {
        if (mid->key < first->key)
            fn_8266CC70(first, mid);
    } else if (count1 <= count2 && count1 <= fn_8266CBF0(tb)) {
        TempIter_8266E188 init;
        TempIter_8266E188 moved;
        Elem_8266E188 *begin;
        init.buf.begin = 0;
        init.buf.current = 0;
        init.buf.hiwater = 0;
        begin = tb->pbuf->begin;
        init.buf.size = 0;
        tb->pbuf->current = begin;
        init.pbuf = tb->pbuf;
        fn_8266D840(&moved, first, mid, &init);
        fn_8266D440(&moved);
        fn_8266D5C0(tb->pbuf->begin, tb->pbuf->current, mid, last, first);
    } else if (count2 <= fn_8266CBF0(tb)) {
        TempIter_8266E188 init;
        TempIter_8266E188 moved;
        Elem_8266E188 *begin;
        init.buf.begin = 0;
        init.buf.current = 0;
        init.buf.hiwater = 0;
        begin = tb->pbuf->begin;
        init.buf.size = 0;
        tb->pbuf->current = begin;
        init.pbuf = tb->pbuf;
        fn_8266D840(&moved, mid, last, &init);
        fn_8266D440(&moved);
        fn_8266D668(first, mid, tb->pbuf->begin, tb->pbuf->current, last);
    } else {
        Elem_8266E188 *firstn;
        Elem_8266E188 *lastn;
        Elem_8266E188 *midn;
        int count1n;
        int count2n;

        if (count2 < count1) {
            count1n = count1 / 2;
            firstn = first + count1n;
            lastn = LowerBound_8266E188(mid, last, firstn);
            count2n = lastn - mid;
        } else {
            count2n = count2 / 2;
            lastn = mid + count2n;
            firstn = UpperBound_8266E188(first, mid, lastn);
            count1n = firstn - first;
        }
        midn = fn_8266DCC0(firstn, mid, lastn, count1 - count1n, count2n, tb);
        fn_8266E188(first, firstn, midn, count1n, count2n, tb);
        fn_8266E188(midn, lastn, last, count1 - count1n, count2 - count2n, tb);
    }
}
