typedef struct Listener82490900 Listener82490900;
typedef struct Delegate82490900 Delegate82490900;
typedef struct Obj82490900 Obj82490900;

typedef struct Listener82490900Vtable {
    void *fn0;
    void *fn4;
    void (*fn8)(Listener82490900 *self, unsigned int curIdx, unsigned int lastIdx, float dt, float frac,
                unsigned int startIdx, unsigned int endIdx, float progress);
    void *fnC;
    void (*fn10)(Listener82490900 *self);
} Listener82490900Vtable;

struct Listener82490900 {
    const Listener82490900Vtable *vtable;
};

typedef struct Delegate82490900Vtable {
    void *fn0;
    void *fn4;
    void *fn8;
    void (*fnC)(Delegate82490900 *self, float dt, unsigned int curIdx, Obj82490900 *obj);
    int (*fn10)(Delegate82490900 *self, Obj82490900 *obj);
} Delegate82490900Vtable;

struct Delegate82490900 {
    const Delegate82490900Vtable *vtable;
    unsigned char pad04[0x34];
    unsigned int maxIdx;
};

typedef struct Item82490900 {
    unsigned int idx;
    float dur;
} Item82490900;

struct Obj82490900 {
    unsigned int total;
    Item82490900 *itemsBegin;
    Item82490900 *itemsEnd;
    unsigned int pad0c;
    unsigned int pad10;
    unsigned int curIdx;
    int started;
    Delegate82490900 *delegate;
    Listener82490900 **listenersBegin;
    Listener82490900 **listenersEnd;
    unsigned char pad28[0x10];
    float elapsed;
    unsigned char pad3c[0x1c];
    unsigned int step;
};

static __forceinline Item82490900 *FindItem(Item82490900 *begin, Item82490900 *end, unsigned int key)
{
    Item82490900 *it;
    for (it = begin; it != end; it++) {
        if (it->idx == key) {
            break;
        }
    }
    return it;
}

int fn_82490900(Obj82490900 *self, float dt)
{
    Item82490900 *begin;
    Item82490900 *end;
    Item82490900 *it;
    Item82490900 cur;
    Delegate82490900 *delegate;
    unsigned int curIdx;
    unsigned int startIdx;
    unsigned int endIdx;
    Item82490900 *itStart;
    Item82490900 *itEnd;
    float frac;
    float progress;
    float totalDur;
    float beforeDur;
    float elapsed;
    int reached;

    if (self->started != 0) {
        Listener82490900 **lIt = self->listenersBegin;
        Listener82490900 **lEnd = self->listenersEnd;
        while (lIt != lEnd) {
            (*lIt)->vtable->fn10(*lIt);
            lIt++;
        }
    }

    begin = self->itemsBegin;
    self->elapsed += dt;
    end = self->itemsEnd;
    delegate = self->delegate;
    curIdx = self->curIdx;

    it = FindItem(begin, end, curIdx);
    cur = *it;
    if (it == end) {
        return delegate ? (delegate->vtable->fn10(delegate, self) == 0) : 0;
    }

    if (self->started != 0) {
        self->started = 0;
    } else {
        while (self->elapsed > cur.dur) {
            self->elapsed -= cur.dur;
            it++;
            if (it == end) {
                return delegate ? (delegate->vtable->fn10(delegate, self) == 0) : 0;
            }
            cur = *it;
            self->curIdx++;
        }
    }

    curIdx = self->curIdx;
    if (curIdx == self->total) {
        return delegate ? (delegate->vtable->fn10(delegate, self) == 0) : 0;
    }

    if (delegate != 0 && curIdx > delegate->maxIdx) {
        return delegate->vtable->fn10(delegate, self) == 0;
    }
    elapsed = self->elapsed;
    frac = elapsed / cur.dur;
    startIdx = curIdx - (curIdx % self->step);
    endIdx = self->step + startIdx;

    itStart = FindItem(begin, end, startIdx);
    itEnd = FindItem(begin, end, endIdx);

    {
        Item82490900 *rEnd = itEnd;
        if (itStart == self->itemsEnd && itEnd == self->itemsEnd) {
            return 0;
        }
        if (itStart == self->itemsEnd) {
            startIdx = itEnd->idx;
            itStart = itEnd;
        }
        if (itEnd == self->itemsEnd) {
            endIdx = itStart->idx;
            rEnd = itStart;
        }
        itEnd = rEnd;
    }

    totalDur = 0.0f;
    beforeDur = 0.0f;
    reached = 0;
    if (itStart == itEnd) {
        progress = 0.0f;
    } else {
        for (; itStart != itEnd; itStart++) {
            if (itStart->idx >= curIdx) {
                reached = 1;
            }
            if (!reached) {
                beforeDur += itStart->dur;
            }
            totalDur += itStart->dur;
        }
        progress = (beforeDur + self->elapsed) / totalDur;
    }

    {
        Listener82490900 **lIt = self->listenersBegin;
        Listener82490900 **lEnd = self->listenersEnd;
        while (lIt != lEnd) {
            (*lIt)->vtable->fn8(*lIt, self->curIdx, self->total - 1, dt, frac, startIdx, endIdx, progress);
            lIt++;
        }
    }

    if (delegate != 0) {
        delegate->vtable->fnC(delegate, dt, self->curIdx, self);
    }

    return 1;
}
