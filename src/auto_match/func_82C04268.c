typedef struct Clock_82C04268 Clock_82C04268;

typedef struct Vtbl_82C04268 {
    void *pad0[3];
    void (*Lock)(Clock_82C04268 *self);
    void *pad10;
    void (*Unlock)(Clock_82C04268 *self);
    void *pad18[0x78 / 4 - 6];
    void (*Update)(Clock_82C04268 *self);
} Vtbl_82C04268;

typedef struct Seek_82C04268 {
    unsigned __int64 target;
    int pad8;
    int pending;
} Seek_82C04268;

struct Clock_82C04268 {
    Vtbl_82C04268 *vt;
    char pad4[0x130 - 4];
    Seek_82C04268 seek;
};

int fn_82C04268(Clock_82C04268 *p, unsigned __int64 q)
{
    Seek_82C04268 *seek = &p->seek;
    Vtbl_82C04268 *vt;

    p->vt->Lock(p);
    vt = p->vt;
    seek->pending = 1;
    p->seek.target = q;
    vt->Update(p);
    p->vt->Unlock(p);
    return 0;
}
