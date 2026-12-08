extern "C" {
void fn_82864848(void *p);
void fn_82864898(void *p);
}

namespace R1 { namespace Soundscape {
class AudioVariant_c {
public:
    __forceinline AudioVariant_c() { fn_82864848(this); }
    AudioVariant_c(unsigned int id);
    __forceinline ~AudioVariant_c() { fn_82864898(this); }
    unsigned int m_data[12];
};
} }

struct Vec_82535298 { void *first; void *last; };
struct Handle_82535298 { void *vt; unsigned int id; unsigned int handle; };

extern "C" void fn_82536690(void *list, Handle_82535298 **h);

struct Event_82535298 {
    char pad[0x24];
    char list[0x38];
    unsigned char muted;
    __forceinline void Push(Handle_82535298 *h)
    {
        if (muted == 0) {
            fn_82536690(list, &h);
        }
    }
};

struct Logger_82535298;
struct LoggerVt_82535298 {
    void *s0;
    void *s4;
    void (*Log)(Logger_82535298 *self, const char *file, int line, const char *msg);
};
struct Logger_82535298 { LoggerVt_82535298 *vt; };

struct Mgr_82535298;
struct MgrVt_82535298 {
    void *s[4];
    int (*Acquire)(Mgr_82535298 *self, R1::Soundscape::AudioVariant_c *buf, unsigned int *handle);
    int (*Release)(Mgr_82535298 *self, unsigned int *handle);
};
struct Mgr_82535298 { MgrVt_82535298 *vt; };

extern "C" {
int fn_822A8928(void *ctx, int kind, unsigned int key, R1::Soundscape::AudioVariant_c *buf);
Event_82535298 *fn_822A8D30(void *ctx, const R1::Soundscape::AudioVariant_c &v);
int fn_825363B8(Mgr_82535298 *mgr, Vec_82535298 *a, Vec_82535298 *b);
void *fn_8265C9E0(unsigned int size);
extern void *lbl_8327F878;
extern void *lbl_8327F874;
extern Mgr_82535298 *lbl_8327F864;
extern Logger_82535298 *lbl_8327F868;
extern char lbl_821C4014[];
extern char lbl_821C3FEC[];
extern char lbl_821C3B18[];
}

static __forceinline Handle_82535298 *NewA_82535298(unsigned int id)
{
    Handle_82535298 *p = (Handle_82535298 *)fn_8265C9E0(8);
    if (p != 0) {
        p->vt = lbl_821C4014;
        p->id = id;
        return p;
    }
    return 0;
}

extern "C" Handle_82535298 *fn_82535298(unsigned int *param_1, unsigned int id,
                                         Vec_82535298 *param_3, Vec_82535298 *param_4)
{
    Handle_82535298 *h;
    Handle_82535298 *p;
    R1::Soundscape::AudioVariant_c buf;

    if (fn_822A8928(lbl_8327F878, 1, *param_1, &buf) < 0) {
        h = NewA_82535298(id);
        fn_822A8D30(lbl_8327F874, R1::Soundscape::AudioVariant_c(id))->Push(h);
    } else {
        unsigned int handle;
        if ((param_3->first != param_3->last || param_4->first != param_4->last) &&
            fn_825363B8(lbl_8327F864, param_3, param_4) < 0) {
            lbl_8327F868->vt->Log(lbl_8327F868, lbl_821C3B18, 0x290,
                                  "Failed to forward RTPC/switches\n");
        }
        h = 0;
        handle = 0;
        if (lbl_8327F864->vt->Acquire(lbl_8327F864, &buf, &handle) < 0) {
            if (lbl_8327F864->vt->Release(lbl_8327F864, &handle) < 0) {
                lbl_8327F868->vt->Log(lbl_8327F868, lbl_821C3B18, 0x2a6,
                                      "Failed to ReleaseHandle, leak\n");
            }
            p = (Handle_82535298 *)fn_8265C9E0(8);
            if (p != 0) {
                p->vt = lbl_821C4014;
                p->id = id;
                h = p;
            }
        } else {
            p = (Handle_82535298 *)fn_8265C9E0(0xc);
            if (p != 0) {
                p->vt = lbl_821C3FEC;
                p->handle = handle;
                p->id = id;
                h = p;
            }
        }
        fn_822A8D30(lbl_8327F874, R1::Soundscape::AudioVariant_c(id))->Push(h);
    }
    return h;
}
