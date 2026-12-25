
extern char lbl_8214C220[];
extern char lbl_82154B08[];

typedef struct Iface_82E7CDE8 {
    struct {
        int pad[2];
        void (*Release)(void *);
        int pad2[1];
        int (*f10)(void *, void *, int, void **);
    } *vt;
} Iface_82E7CDE8;

typedef struct Sink_82E7CDE8 {
    struct {
        int pad[21];
        int (*f54)(void *, void *, int);
    } *vt;
} Sink_82E7CDE8;

typedef struct Owner_82E7CDE8 {
    int pad;
    Iface_82E7CDE8 *src;
} Owner_82E7CDE8;

extern int fn_82EE62C0(void *, unsigned short *);
extern int fn_82EE6838(void *, unsigned short, unsigned short *, int *);

int fn_82E7CDE8(Owner_82E7CDE8 *self, unsigned short id, Sink_82E7CDE8 *sink)
{
    unsigned short idx;
    int hr;
    unsigned short count;
    unsigned short cur;
    Iface_82E7CDE8 *e;
    int val;
    e = 0;
    count = 0;
    hr = 0;
    cur = 0;
    val = 0;
    if (sink == 0) {
        hr = 0x80004003;
    } else {
        int r = self->src->vt->f10(self->src, lbl_82154B08, 0, (void **)&e);
        if (r >= 0 && (hr = fn_82EE62C0(e, &count)) >= 0 && count != 0) {
            idx = 0;
            do {
                hr = fn_82EE6838(e, idx, &cur, &val);
                if (hr < 0)
                    break;
                if (cur == id) {
                    hr = sink->vt->f54(sink, lbl_8214C220, val);
                    break;
                }
                idx++;
            } while (count > idx);
        }
        if (e != 0)
            e->vt->Release(e);
    }
    return hr;
}
