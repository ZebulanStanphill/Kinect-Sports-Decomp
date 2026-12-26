extern "C" {
struct StringNode_826A8C78 {
    unsigned int pad[2];
    int refs;
};

struct StringManager_826A8C78 {
    unsigned int pad[6];
    StringNode_826A8C78 *empty;
};

void fn_826944C8(StringNode_826A8C78 *node);
StringNode_826A8C78 *fn_82694610(StringManager_826A8C78 *manager, const char *start, unsigned int length);
char *strchr(const char *str, int ch);

struct Tok_826A8C78 {
    const char *pos;
    const char *end;
    const char *delims;
    StringNode_826A8C78 *rc;
};

int fn_826A8C78(Tok_826A8C78 *t, char *out)
{
    const char *start;
    const char *cur;
    StringNode_826A8C78 *nrc;
    StringNode_826A8C78 *orc;
    StringManager_826A8C78 *manager;
    int n;

    start = t->pos;
    if (start >= t->end) {
        return 0;
    }
    while (t->pos < t->end) {
        if (strchr(t->delims, *t->pos) != 0) {
            break;
        }
        t->pos++;
    }
    *out = *t->pos;
    cur = t->pos;
    if (start == cur || cur > t->end) {
        manager = *(StringManager_826A8C78 **)((unsigned int)t->rc & 0xfffffc00);
        nrc = manager->empty;
    } else {
        manager = *(StringManager_826A8C78 **)((unsigned int)t->rc & 0xfffffc00);
        nrc = fn_82694610(manager, start, (unsigned int)(cur - start));
    }
    nrc->refs += 2;
    orc = t->rc;
    n = orc->refs - 1;
    orc->refs = n;
    if (n == 0) {
        fn_826944C8(orc);
    }
    t->rc = nrc;
    n = nrc->refs - 1;
    nrc->refs = n;
    if (n == 0) {
        fn_826944C8(nrc);
    }
    t->pos = t->pos + 1;
    return 1;
}
}
