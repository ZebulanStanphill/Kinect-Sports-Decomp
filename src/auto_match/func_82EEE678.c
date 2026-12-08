typedef struct Str_82EEE678 {
    const unsigned short *p;
    int len;
} Str_82EEE678;

typedef struct Entry_82EEE678 {
    int f0;
    int f4;
    int f8;
    int fc;
    int f10;
    unsigned short f14;
    unsigned short pad16;
    Str_82EEE678 f18;
    Str_82EEE678 f20;
    Str_82EEE678 f28;
    Str_82EEE678 f30;
    Str_82EEE678 f38;
    unsigned short f40;
} Entry_82EEE678;

typedef struct Obj_82EEE678 {
    char pad[0x70];
    unsigned int count;
    int ready;
} Obj_82EEE678;

extern int fn_82EEDD00(Obj_82EEE678 *o, unsigned int index, Entry_82EEE678 **out);
extern int fn_82F41CE0(const unsigned short *a, const unsigned short *name);

static __forceinline int Match_82EEE678(const Str_82EEE678 *s, const unsigned short *name)
{
    return s->p != 0 && fn_82F41CE0(s->p, name) != 0;
}

int fn_82EEE678(Obj_82EEE678 *o, unsigned short stream, const unsigned short *name,
                const unsigned short *lang, unsigned short *out, unsigned short *count, int flag)
{
    unsigned int n = o->count;
    int hr = 0;
    unsigned short found = 0;
    unsigned short idx;
    unsigned int i;
    Entry_82EEE678 *e;
    Entry_82EEE678 *ent;

    if (o->ready == 0) {
        hr = 0x8000ffff;
        goto done;
    }
    idx = 0;
    for (i = 0; n > i; i++) {
        ent = 0;
        hr = fn_82EEDD00(o, i, &ent);
        if (hr < 0) {
            goto done;
        }
        e = ent;
        if (stream != 0xffff && stream != e->f14) {
            continue;
        }
        if ((flag != 0 ? e->fc : e->f8) != 0) {
            continue;
        }
        if (name != 0) {
            if (Match_82EEE678(&e->f18, name) && (flag != 0 || e->f20.p == 0)) {
                goto matched;
            }
            if (flag == 0 && Match_82EEE678(&e->f20, name)) {
                goto matched;
            }
            if (Match_82EEE678(&e->f28, name)) {
                goto matched;
            }
            if (Match_82EEE678(&e->f30, name)) {
                goto matched;
            }
            if (Match_82EEE678(&e->f38, name)) {
                goto matched;
            }
            goto next;
        }
    matched:
        if (lang == 0 || e->f40 == *lang || e->f10 != 0) {
            if (out != 0 && found < *count) {
                out[found] = idx;
                if (name != 0 && Match_82EEE678(&e->f38, name)) {
                    out[found]++;
                }
            }
            found++;
        }
    next:
        idx++;
        if (e->f38.p != 0) {
            idx++;
        }
    }
    if (out != 0 && found > *count) {
        hr = 0xc00d36b1;
    }
done:
    *count = found;
    return hr;
}
