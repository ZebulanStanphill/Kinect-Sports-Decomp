struct Tag_828D4180 {
    char c;
};

struct System_828D4180 {
    virtual void vf00();
    virtual void vf04();
    virtual float vf08();
};

struct Entry_828D4180 {
    int pad0[2];
    unsigned int id; /* 0x08 */
    int state;       /* 0x0c */
    float score;     /* 0x10 */
    int pad14[15];   /* total 0x50 */
};

struct EntryVec_828D4180 {
    Entry_828D4180 *first;
    Entry_828D4180 *last;
    Entry_828D4180 *end;
    char alloc[4];
};

struct Group_828D4180 {
    unsigned int id;
    EntryVec_828D4180 entries;
};

struct GroupVec_828D4180 {
    Group_828D4180 *first;
    Group_828D4180 *last;
    Group_828D4180 *end;
    char alloc[4];
};

struct Self_828D4180 {
    int pad0;
    GroupVec_828D4180 groups;  /* 0x04 */
    EntryVec_828D4180 entries; /* 0x14 */
    void *manager;             /* 0x24 */
    void *lockTarget;          /* 0x28 */
    int state;                 /* 0x2c */
    float startTime;           /* 0x30 */
};

struct Pair_828D4180 {
    void *key;
    int val;
};

struct Lock_828D4180 {
    int data;
};

extern "C" {
unsigned int fn_823AB478(void *key);
System_828D4180 *fn_825089A0(void);
void *fn_8289F350(void *manager, unsigned int id);
void fn_828B6380(Lock_828D4180 *lock);
Pair_828D4180 **fn_828B6758(Pair_828D4180 **out, void *list);
Pair_828D4180 **fn_828B6768(Pair_828D4180 **out, void *list);
Pair_828D4180 **fn_828B7DC0(Pair_828D4180 **out, void *list, Pair_828D4180 **it);
void fn_828B9208(void *key, float value);
void fn_828C3D70(Lock_828D4180 *lock, void *target);
void *fn_828C4360(Lock_828D4180 *lock);
Entry_828D4180 *fn_828D3770(Entry_828D4180 *dst, Entry_828D4180 *src, Entry_828D4180 *first,
                            Tag_828D4180 tag);
void fn_828D3860(Entry_828D4180 *first, Entry_828D4180 *last, void *alloc, Tag_828D4180 tag);
Group_828D4180 *fn_828D3EE8(Group_828D4180 *dst, Group_828D4180 *src, Group_828D4180 *first);
void fn_828D3F40(Group_828D4180 *first, Group_828D4180 *last, void *alloc, Tag_828D4180 tag);
void fn_828D4180(Self_828D4180 *self);
}

static __forceinline const float &minFloat(const float &a, const float &b)
{
    return b < a ? b : a;
}

static __forceinline void ClearEntries(EntryVec_828D4180 *v)
{
    if (v->first != v->last) {
        Tag_828D4180 tag, tag2;
        Entry_828D4180 *p = fn_828D3770(v->last, v->last, v->first, tag2);
        fn_828D3860(p, v->last, v->alloc, tag);
        v->last = p;
    }
}

static __forceinline void EraseGroup(GroupVec_828D4180 *v, Group_828D4180 *g)
{
    Tag_828D4180 tag;
    fn_828D3EE8(g + 1, v->last, g);
    fn_828D3F40(v->last - 1, v->last, v->alloc, tag);
    v->last--;
}

static __forceinline void ClearGroups(GroupVec_828D4180 *v)
{
    if (v->first != v->last) {
        Tag_828D4180 tag;
        Group_828D4180 *p = fn_828D3EE8(v->last, v->last, v->first);
        fn_828D3F40(p, v->last, v->alloc, tag);
        v->last = p;
    }
}

extern "C" void fn_828D4180(Self_828D4180 *self)
{
    Lock_828D4180 lock;
    Tag_828D4180 tag;
    fn_828C3D70(&lock, self->lockTarget);

    bool timedOut = false;
    if (fn_825089A0()->vf08() > self->startTime + 10.0f) {
        timedOut = true;
    }

    bool allDone = true;

    GroupVec_828D4180 *groups = &self->groups;
    Group_828D4180 *g = groups->first;
    if (g != groups->last)
        do {
            if (fn_8289F350(self->manager, g->id) == 0) {
                EraseGroup(groups, g);
            } else {
                Entry_828D4180 **end = &g->entries.last;
                Entry_828D4180 *e = g->entries.first;
                g++;
                bool groupDone = true;
                if (e != *end) {
                    do {
                        if (e->state == 1 || e->state == 0) {
                            if (timedOut) {
                                e->state = 3;
                            } else {
                                groupDone = false;
                            }
                            e++;
                        } else {
                            e++;
                        }
                    } while (e != *end);
                }
                allDone = groupDone ? allDone : false;
            }
        } while (g != self->groups.last);

    if (allDone) {
        Pair_828D4180 *it;
        Pair_828D4180 *end;
        fn_828B6758(&it, fn_828C4360(&lock));
        while (it != *fn_828B6768(&end, fn_828C4360(&lock))) {
            Pair_828D4180 *cur = it;
            float sum = 0.0f;
            float minScore = 1.0f;
            bool missing = false;
            unsigned int count = 0;

            for (Group_828D4180 *gi = groups->first; gi != self->groups.last; gi++) {
                for (Entry_828D4180 *e = gi->entries.first; e != gi->entries.last; e++) {
                    if (e->id == fn_823AB478(cur->key)) {
                        if (e->score > 0.0f) {
                            sum += e->score;
                            count++;
                            minScore = minFloat(minScore, e->score);
                            goto found_group;
                        }
                        break;
                    }
                }
                missing = true;
            found_group:;
            }

            {
                for (Entry_828D4180 *e = self->entries.first; e != self->entries.last; e++) {
                    if (e->id == fn_823AB478(cur->key)) {
                        if (e->score > 0.0f) {
                            sum += e->score;
                            count++;
                            minScore = minFloat(minScore, e->score);
                            goto found_self;
                        }
                        break;
                    }
                }
                missing = true;
            found_self:;
            }

            if (missing) {
                Pair_828D4180 *tmp;
                it = *fn_828B7DC0(&tmp, fn_828C4360(&lock), &it);
            } else {
                fn_828B9208(cur->key, ((sum / (float)count) + minScore) * 0.5f);
                it++;
            }
        }

        ClearEntries(&self->entries);
        ClearGroups(groups);
        self->state = 3;
        self->startTime = fn_825089A0()->vf08();
    }

    fn_828B6380(&lock);
}
