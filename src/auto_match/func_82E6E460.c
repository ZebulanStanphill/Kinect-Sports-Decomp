typedef struct Stream_82E6E460 Stream_82E6E460;

typedef struct {
    char pad[0x30];
    int (*Write)(Stream_82E6E460 *, void *, unsigned, unsigned *);
    char pad34[0x1c];
    int (*Seek)(Stream_82E6E460 *, unsigned __int64);
    int (*Prepare)(Stream_82E6E460 *);
    void *reserved58;
    int (*WriteCached)(Stream_82E6E460 *, void *, unsigned, unsigned *);
} StreamVt_82E6E460;

struct Stream_82E6E460 {
    StreamVt_82E6E460 *vt;
    int pad4;
    Stream_82E6E460 *inner;
    char padc[0xc];
    unsigned __int64 pos;
    unsigned __int64 end;
};

int fn_82E6E460(Stream_82E6E460 *o, void *buf, unsigned cb, unsigned *pcb)
{
    int hr;
    if (pcb == 0) {
        return 0x80004003;
    }
    *pcb = 0;
    if (cb != 0) {
        if (buf == 0) {
            return 0x80004003;
        }
        if (o->vt->WriteCached(o, buf, cb, pcb) >= 0) {
            hr = 0;
            goto done;
        }
        hr = o->vt->Prepare(o);
        if (hr < 0) {
            return hr;
        }
        hr = o->vt->Seek(o, o->pos);
        if (hr < 0) {
            return hr;
        }
        if (o->vt->WriteCached(o, buf, cb, pcb) >= 0) {
            hr = 0;
            goto done;
        }
        hr = o->inner->vt->Write(o->inner, buf, cb, pcb);
        if (hr < 0) {
            return hr;
        }
    done:
        if (*pcb + o->pos > o->end) {
            o->end = *pcb + o->pos;
        }
        o->pos = *pcb + o->pos;
        return hr;
    }
    return 0;
}
