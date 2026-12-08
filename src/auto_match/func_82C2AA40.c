typedef struct Chunk_82C2AA40 { unsigned data; unsigned size; unsigned __int64 start; } Chunk_82C2AA40;
typedef struct LNode_82C2AA40 { Chunk_82C2AA40 *c; struct LNode_82C2AA40 *nx; struct LNode_82C2AA40 *pv; } LNode_82C2AA40;
typedef struct Env_82C2AA40 { char pad[0x10]; LNode_82C2AA40 *head; } Env_82C2AA40;
typedef struct Own_82C2AA40 { char pad[0x2c]; Env_82C2AA40 *env; } Own_82C2AA40;
typedef struct Sink_82C2AA40 { char pad[0x18]; unsigned cur; unsigned lim; char pad2[0x2c - 0x20]; char *buf; } Sink_82C2AA40;
extern void *memcpy(void *, const void *, unsigned);
int fn_82C2AA40(Own_82C2AA40 *o, unsigned __int64 pos, int unused, Sink_82C2AA40 *s)
{
    Env_82C2AA40 *env = o->env;
    LNode_82C2AA40 *h = env->head;
    LNode_82C2AA40 *n = h->nx;
    unsigned short cnt = 0;
    if (n != 0) {
        do {
            Chunk_82C2AA40 *c = n->c;
            unsigned sz = c->size;
            unsigned __int64 start = c->start;
            unsigned __int64 end = sz + start;
            if (end < pos) break;
            if (start <= pos && end > pos) { cnt++; break; }
            n = n->nx;
            cnt++;
        } while (n != 0);
        if (cnt != 0 && n != h) {
            unsigned __int64 p2 = pos;
            do {
                Chunk_82C2AA40 *c;
                unsigned __int64 start;
                unsigned size;
                if (n == 0) return 0;
                c = n->c;
                start = c->start;
                size = c->size;
                if (start <= p2 && size + start > p2) {
                    int rem = ((unsigned)start - (unsigned)p2) + size;
                    int room = s->lim - s->cur;
                    int take = rem;
                    if (room < rem) take = room;
                    memcpy(s->buf + s->cur, (char *)(c->data + (size - rem)), take);
                    p2 += take;
                    s->cur += take;
                    if (s->lim == s->cur) return 0;
                }
                n = n->pv;
            } while (n != env->head);
        }
    }
    return 0;
}
