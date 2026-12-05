typedef struct Ring_824DCA70 {
    char *beg;
    char *end;
    char *rd;
    char *wr;
    unsigned int cnt;
} Ring_824DCA70;

extern void *memcpy(void *d, const void *s, unsigned int n);

static void StepBack(Ring_824DCA70 *r)
{
    char **pr = &r->rd;
    if (*pr == r->beg)
        *pr = r->end;
    *pr -= 0xd0;
}

void fn_824DCA70(Ring_824DCA70 *r, const void *item)
{
    if ((r->end - r->beg) / 0xd0 == r->cnt) {
        if (r->cnt != 0) {
            StepBack(r);
            memcpy(r->rd, item, 0xd0);
            r->wr = r->rd;
        }
    } else {
        StepBack(r);
        if (r->rd != 0)
            memcpy(r->rd, item, 0xd0);
        r->cnt++;
    }
}
