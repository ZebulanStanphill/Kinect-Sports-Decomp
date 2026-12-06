typedef struct Vec3_82BE4AB0 {
    float x, y, z;
} Vec3_82BE4AB0;

typedef struct Extents_82BE4AB0 {
    Vec3_82BE4AB0 v[4];
} Extents_82BE4AB0;

typedef struct Sub3D_82BE4AB0 {
    char pad0[0xc];
    int state;
    char pad10[0x5c];
    void *lock;
    char pad70[0xc];
    Extents_82BE4AB0 extents;
} Sub3D_82BE4AB0;

extern void fn_82BE2958(const char *name);
extern int fn_82BEA200(void *lock, const char *name);
extern void fn_82BEA230(void *lock, const char *name);
extern void fn_82BEEB00(Vec3_82BE4AB0 *v);
extern void fn_82BE4460(Sub3D_82BE4AB0 *self);
extern void fn_82BE4378(Sub3D_82BE4AB0 *self);
extern void *memcpy(void *d, const void *s, unsigned int n);

void fn_82BE4AB0(Sub3D_82BE4AB0 *self, const Extents_82BE4AB0 *extents)
{
    fn_82BE2958("MassiveAdClient3::XMassiveAdClientSubscriber3D::SetExtents");
    if (self->lock != 0 && fn_82BEA200(self->lock, "XMassiveAdClientSubscriber3D::SetExtents") != 0) {
        if (extents != 0) {
            memcpy(&self->extents, extents, sizeof(Extents_82BE4AB0));
        } else {
            fn_82BEEB00(&self->extents.v[0]);
            fn_82BEEB00(&self->extents.v[3]);
            fn_82BEEB00(&self->extents.v[1]);
            fn_82BEEB00(&self->extents.v[2]);
            self->state = 0x1f8;
        }
        fn_82BE4460(self);
        fn_82BE4378(self);
        fn_82BEA230(self->lock, "XMassiveAdClientSubscriber3D::SetExtents");
    } else {
        self->state = 0x69;
    }
}
