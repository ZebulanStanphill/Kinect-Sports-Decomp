struct Camera_825127E0 {
    void **vtable;
    char base[0xdc];
    int active;
    int unknownE4;
    int handle;
    bool enabled;
    void *layers[3];
    void *source;
    void *target;
    float limits[2];
    int unknown10C;
    int timers[4];
    int handles[2];
    bool pending;
    int lastHandle;
};

struct __declspec(align(8)) Clip_825127E0 {
    int value;
};

extern "C" {
void fn_828EBA58(void *, bool, int, int, __int64, __int64, __int64, __int64,
                 float, __int64, Clip_825127E0, int, int,
                 bool, int, int, int, int, bool, bool);
extern void *lbl_821C2434[];
extern const float lbl_82192730[];
}

extern "C" Camera_825127E0 *fn_825127E0(Camera_825127E0 *self, bool mode, int a, int b, __int64 c, __int64 d,
                                        __int64 e, __int64 f, float weight, __int64 id,
                                        Clip_825127E0 g, int h, int i, bool j,
                                        int k, int l, int m, int n, bool o, bool p)
{
    fn_828EBA58(self, mode, a, b, c, d, e, f, weight, id, g, h, i, j, k, l, m, n, o, p);
    self->active = 0;
    self->handles[0] = -1;
    float limit = lbl_82192730[1];
    self->handles[1] = -1;
    self->lastHandle = -1;
    self->limits[1] = limit;
    self->limits[0] = limit;
    self->vtable = lbl_821C2434;
    self->handle = -1;
    self->enabled = false;
    self->source = 0;
    self->target = 0;
    self->pending = false;
    self->timers[0] = 0;
    self->timers[1] = 0;
    self->timers[2] = 0;
    self->timers[3] = 0;
    for (int i = 0; i < 3; ++i) {
        self->layers[i] = 0;
    }
    return self;
}
