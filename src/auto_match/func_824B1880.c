typedef struct Elem_824B1880 {
    unsigned __int64 v[4];
} Elem_824B1880;

typedef struct Ring_824B1880 {
    Elem_824B1880 *beg;
    Elem_824B1880 *end;
    Elem_824B1880 *rd;
    Elem_824B1880 *wr;
    unsigned int cnt;
} Ring_824B1880;

void fn_824B1880(Ring_824B1880 *r, Elem_824B1880 *item)
{
    if ((unsigned int)(r->end - r->beg) == r->cnt) {
        if (r->cnt != 0) {
            *r->wr = *item;
            {
                Elem_824B1880 **pw = &r->wr;
                *pw += 1;
                if (*pw == r->end)
                    *pw = r->beg;
            }

            r->rd = r->wr;
        }
    } else {
        if (r->wr != 0)
            *r->wr = *item;
        {
            Elem_824B1880 **pw = &r->wr;
            *pw += 1;
            if (*pw == r->end)
                *pw = r->beg;
        }

        r->cnt++;
    }
}
