typedef struct Node_8302CB50 {
    char pad0[0xc];
    unsigned char looping;
    unsigned char padd;
    short index;
} Node_8302CB50;

typedef struct Ref_8302CB50 {
    short count;
    unsigned char owned : 1;
    unsigned char fixed : 1;
} Ref_8302CB50;

typedef struct List_8302CB50 List_8302CB50;

typedef struct ListVt_8302CB50 {
    void *f0;
    void *f4;
    void *f8;
    unsigned int (*Count)(List_8302CB50 *self);
} ListVt_8302CB50;

struct List_8302CB50 {
    ListVt_8302CB50 *vt;
};

typedef struct State_8302CB50 {
    char pad0[0x88];
    List_8302CB50 *list;
    char pad8c[0x11f - 0x8c];
    unsigned char flags;
} State_8302CB50;

extern unsigned char fn_8302C758(State_8302CB50 *self, Ref_8302CB50 *ref);

static __forceinline unsigned char Ref_release(Ref_8302CB50 *r)
{
    unsigned char res = 0;
    if (r == 0) {
        res = 1;
    } else if (r->owned) {
        if (r->fixed) {
            res = 1;
        } else {
            res = --r->count != 0;
        }
    }
    return res;
}

unsigned short fn_8302CB50(State_8302CB50 *s, Node_8302CB50 *node, unsigned char *ok, Ref_8302CB50 *ref)
{
    unsigned char *pLooping = &node->looping;
    *ok = 1;
    if ((*pLooping)) {
        short index = node->index;
        unsigned int next = index + 1;

        if (next == s->list->vt->Count(s->list)) {
            if (s->flags & 4) {
                node->index = index - 1;
                (*pLooping) = 0;
                return node->index;
            }
            node->index = 0;
            if (!fn_8302C758(s, ref)) {
                *ok = 0;
                return 0;
            }
        } else {
            { short *pIndex = &node->index; *pIndex = next; }
            return node->index;
        }
    } else if (node->index == 0) {
        node->index = 1;
        (*pLooping) = 1;
        if (!Ref_release(ref)) {
            *ok = 0;
            return 0;
        }
    } else {
        node->index = node->index - 1;
    }
    return node->index;
}
