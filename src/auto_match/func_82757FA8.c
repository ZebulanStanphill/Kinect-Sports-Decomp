typedef struct Obj_82757FA8 {
    char pad[0x154];
    void *handle;
} Obj_82757FA8;

typedef struct Entry_82757FA8 {
    Obj_82757FA8 *obj;
    unsigned int size;
} Entry_82757FA8;

typedef struct List_82757FA8 {
    Entry_82757FA8 *entries;
    unsigned int count;
    int pad8;
    int padC;
    int x10;
} List_82757FA8;

typedef struct Req_82757FA8 {
    unsigned int off;
    unsigned int count;
    int flags;
    unsigned int off2;
    unsigned int count2;
    int x64;
    int x68;
    int x6c;
    int x70;
    unsigned char x74;
} Req_82757FA8;

extern void *fn_82757D58(Obj_82757FA8 *obj);
extern void fn_827AFEE8(void *h, Req_82757FA8 *req);
extern void fn_827B00E8(void *h, Req_82757FA8 *req);

void fn_82757FA8(List_82757FA8 *p, unsigned int start, unsigned int end, unsigned char flag)
{
    unsigned int remaining;
    unsigned int i;
    unsigned int pos;
    unsigned int posEnd;
    unsigned int off;
    unsigned int cnt;
    void *h;
    Obj_82757FA8 *obj;
    Req_82757FA8 req;

    remaining = end - start;
    pos = 0;
    for (i = 0; i < p->count; i++) {
        posEnd = p->entries[i].size + pos;
        if ((pos >= start && pos < end) || (start >= pos && start < posEnd)) {
            obj = p->entries[i].obj;
            h = obj->handle;
            if (h == 0) {
                h = fn_82757D58(obj);
            }
            req.count = 0;
            req.flags = -1;
            req.off2 = 0;
            req.count2 = 0;
            req.x68 = p->x10;
            req.x64 = 0;
            req.x70 = 0;
            req.x6c = 0;
            req.x74 = 8;
            off = 0;
            if (pos <= start) {
                off = start - pos;
            }
            req.off = off;
            cnt = p->entries[i].size - off;
            if (remaining < cnt) {
                cnt = remaining;
            }
            req.count = cnt;
            req.count2 = cnt;
            req.off2 = off;
            if (flag != 0) {
                fn_827AFEE8(h, &req);
            } else {
                fn_827B00E8(h, &req);
            }
            remaining -= req.count;
        }
        pos = posEnd;
    }
}
