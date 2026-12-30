typedef struct Span_826F0840 {
    const void *data;
    unsigned int size;
} Span_826F0840;

typedef struct Source_826F0840 Source_826F0840;

typedef struct SourceVtbl_826F0840 {
    void *slot00;
    void *slot04;
    void *slot08;
    void (*evaluate)(Source_826F0840 *self);                              /* 0x0c */
    Span_826F0840 *(*getSpan)(Span_826F0840 *out, Source_826F0840 *self); /* 0x10 */
    void *slot14;
    unsigned char (*getRequirements)(Source_826F0840 *self);           /* 0x18 */
    void (*setPrev)(Source_826F0840 *self, const Span_826F0840 *span); /* 0x1c */
    void *slot20;
    void (*setNext)(Source_826F0840 *self, const Span_826F0840 *span); /* 0x24 */
    void *slot28;
    int (*getRefKind)(Source_826F0840 *self);                      /* 0x2c */
    unsigned char (*getRefIndex)(Source_826F0840 *self);           /* 0x30 */
    void (*setRef)(Source_826F0840 *self, Source_826F0840 *other); /* 0x34 */
} SourceVtbl_826F0840;

struct Source_826F0840 {
    SourceVtbl_826F0840 *vt;
    unsigned int pad04;
    unsigned char isEvaluated; /* 0x08 */
};

typedef struct Chunk_826F0840 {
    int type;
    void *ptr;
    unsigned char size;
    char pad[3];
} Chunk_826F0840;

typedef struct ChunkArray_826F0840 {
    unsigned int count;
    Chunk_826F0840 *extra;
    char pad[8];
    Chunk_826F0840 local[16];
} ChunkArray_826F0840;

typedef struct Message_826F0840 {
    char pad00[0x24];
    ChunkArray_826F0840 chunks;
} Message_826F0840;

extern unsigned char fn_826EF920(const Span_826F0840 *span);

static __forceinline Chunk_826F0840 *AtDirect_826F0840(ChunkArray_826F0840 *a, unsigned int i)
{
    if (i < 16) {
        return &a->local[i];
    }
    return &a->extra[i - 16];
}

static __forceinline Chunk_826F0840 *At_826F0840(ChunkArray_826F0840 *a, unsigned int i)
{
    unsigned int off = i * sizeof(Chunk_826F0840);

    if (i < 16) {
        return (Chunk_826F0840 *)((char *)a->local + off);
    }
    return (Chunk_826F0840 *)((char *)a->extra + off - 16 * sizeof(Chunk_826F0840));
}

void fn_826F0840(Message_826F0840 *self, unsigned int idx)
{

    Source_826F0840 *src;
    unsigned char req;

    struct {
        Span_826F0840 check;
        Span_826F0840 sp1;
        Span_826F0840 empty1;
        Span_826F0840 sp2;
        Span_826F0840 empty2;
        Span_826F0840 sp3;
        Span_826F0840 empty3;
        Span_826F0840 sA;
        Span_826F0840 sB;
    } sp;

    if (AtDirect_826F0840(&self->chunks, idx)->type != 2) {
        return;
    }

    src = (Source_826F0840 *)AtDirect_826F0840(&self->chunks, idx)->ptr;
    req = src->vt->getRequirements(src);
    if (req != 0) {
        if (req & 2) {
            unsigned int j = idx - 1;
            unsigned char found = 0;

            while (j != (unsigned int)-1 && !found) {
                switch (At_826F0840(&self->chunks, j)->type) {
                case 0: {
                    Chunk_826F0840 *c = At_826F0840(&self->chunks, j);
                    unsigned int len = c->size;
                    void *ptr = c->ptr;

                    sp.sp1.size = len;
                    sp.sp1.data = ptr;
                    sp.check.size = len;
                    sp.check.data = ptr;
                    if (!fn_826EF920(&sp.check)) {
                        src->vt->setPrev(src, &sp.sp1);
                        found = 1;
                    }
                    break;
                }
                case 2: {
                    Source_826F0840 *other = (Source_826F0840 *)At_826F0840(&self->chunks, j)->ptr;

                    if (other->vt->getRequirements(other) & 4) {
                        Span_826F0840 stub1;
                        stub1.data = "stub";
                        stub1.size = 4;
                        src->vt->setPrev(src, &stub1);
                        found = 1;
                    } else if ((other->vt->getRequirements(other) & 8) && other->vt->getRefKind(other) == 2) {
                        Span_826F0840 stub2;
                        stub2.data = "stub";
                        stub2.size = 4;
                        src->vt->setPrev(src, &stub2);
                        found = 1;
                    } else {
                        fn_826F0840(self, j);
                        if (!fn_826EF920(other->vt->getSpan(&sp.sA, other))) {
                            src->vt->setPrev(src, other->vt->getSpan(&sp.sB, other));
                            found = 1;
                        }
                    }
                    break;
                }
                }
                j--;
            }
            if (!found) {
                sp.empty1.size = 0;
                sp.empty1.data = 0;
                src->vt->setPrev(src, &sp.empty1);
            }
        }

        if (req & 1) {
            unsigned int j = idx - 1;
            unsigned char found = 0;

            while (j != (unsigned int)-1 && !found) {
                switch (At_826F0840(&self->chunks, j)->type) {
                case 0: {
                    Chunk_826F0840 *c = At_826F0840(&self->chunks, j);
                    unsigned int len = c->size;
                    void *ptr = c->ptr;

                    sp.sp2.size = len;
                    sp.sp2.data = ptr;
                    sp.check.size = len;
                    sp.check.data = ptr;
                    if (!fn_826EF920(&sp.check)) {
                        src->vt->setPrev(src, &sp.sp2);
                        found = 1;
                    }
                    break;
                }
                case 2: {
                    Source_826F0840 *other = (Source_826F0840 *)At_826F0840(&self->chunks, j)->ptr;

                    other->vt->getRequirements(other);
                    fn_826F0840(self, j);
                    if (!fn_826EF920(other->vt->getSpan(&sp.sB, other))) {
                        src->vt->setPrev(src, other->vt->getSpan(&sp.sA, other));
                        found = 1;
                    }
                    break;
                }
                }
                j--;
            }
            if (!found) {
                sp.empty2.data = 0;
                sp.empty2.size = 0;
                src->vt->setPrev(src, &sp.empty2);
            }
        }

        if (req & 4) {
            unsigned int count = self->chunks.count;
            unsigned int j = idx + 1;
            unsigned char found = 0;

            while (j < count && !found) {
                switch (At_826F0840(&self->chunks, j)->type) {
                case 0: {
                    Chunk_826F0840 *c = At_826F0840(&self->chunks, j);
                    unsigned int len = c->size;
                    void *ptr = c->ptr;

                    sp.sp3.size = len;
                    sp.sp3.data = ptr;
                    sp.check.size = len;
                    sp.check.data = ptr;
                    if (!fn_826EF920(&sp.check)) {
                        src->vt->setNext(src, &sp.sp3);
                        found = 1;
                    }
                    break;
                }
                case 2: {
                    Source_826F0840 *other = (Source_826F0840 *)At_826F0840(&self->chunks, j)->ptr;

                    other->vt->getRequirements(other);
                    fn_826F0840(self, j);
                    if (!fn_826EF920(other->vt->getSpan(&sp.sB, other))) {
                        src->vt->setNext(src, other->vt->getSpan(&sp.sA, other));
                        found = 1;
                    }
                    break;
                }
                }
                j++;
            }
            if (!found) {
                sp.empty3.data = 0;
                sp.empty3.size = 0;
                src->vt->setNext(src, &sp.empty3);
            }
        }

        if (req & 8) {
            unsigned char found = 0;
            int kind = src->vt->getRefKind(src);

            if (kind == 1 || kind == 2) {
                unsigned int j;

                if (kind == 2) {
                    unsigned int count = self->chunks.count;
                    j = idx + 1;
                    while (j < count) {
                        if (At_826F0840(&self->chunks, j)->type == 2) {
                            found = 1;
                            break;
                        }
                        j++;
                    }
                } else {
                    j = idx - 1;
                    while (j != (unsigned int)-1) {
                        if (At_826F0840(&self->chunks, j)->type == 2) {
                            found = 1;
                            break;
                        }
                        j--;
                    }
                }
                if (found) {
                    Source_826F0840 *other = (Source_826F0840 *)AtDirect_826F0840(&self->chunks, j)->ptr;

                    other->vt->getRequirements(other);
                    fn_826F0840(self, j);
                    src->vt->setRef(src, other);
                }
            } else if (kind == 3) {
                unsigned char target = src->vt->getRefIndex(src);
                unsigned int count = self->chunks.count;
                unsigned char cur = 0;
                unsigned int j = 0;

                while (j < count) {
                    if (At_826F0840(&self->chunks, j)->type == 2) {
                        if (cur == target) {
                            found = 1;
                            break;
                        }
                        cur++;
                    }
                    j++;
                }
                if (found) {
                    Source_826F0840 *other = (Source_826F0840 *)AtDirect_826F0840(&self->chunks, j)->ptr;

                    fn_826F0840(self, j);
                    src->vt->setRef(src, other);
                }
            }
        }
    }

    if (!src->isEvaluated) {
        src->vt->evaluate(src);
    }
}
