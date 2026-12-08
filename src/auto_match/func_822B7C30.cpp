extern "C" {
extern char lbl_821936A4[];
extern char lbl_821A8D8C[];
extern float lbl_821CC160;
void fn_82230110(void *, const char *);
void fn_822B80E8(void *);
void fn_8234AE20(void *, int, void *, void *);
void fn_8234B5A8(void *, int, int, void *);
void fn_8234D618(void *, int);
void fn_8234D730(void *, int, int, void *, int);
void fn_8234DBC0(void *, const char *, int, int);
void fn_8234EED8(void *);
void fn_82511350(void *);
void fn_82511558(void);
char *fn_8251F720(void *, int);
void fn_8251FA58(char *);
void fn_825330A8(unsigned int);
void fn_8255F0B8(void *, int, int);
void *fn_8265C9E0(unsigned int);
}

struct Name_822B7C30 {
  char *p;
  Name_822B7C30(char *s) : p(s) {}
  ~Name_822B7C30() { if (p != 0) fn_8251FA58(p); }
};

struct Device_822B7C30;
struct DeviceVtbl_822B7C30 {
  void *slots[19];
  int (*GetId)(Device_822B7C30 *);
};
struct Sensors_822B7C30 {
  unsigned int sensors[4];
  int f10;
  int enabled;
};
struct Device_822B7C30 {
  DeviceVtbl_822B7C30 *vt;
  char pad4[0x7c];
  Sensors_822B7C30 sensors;
};

struct Owner_822B7C30 {
  char pad0[0x8c0];
  Device_822B7C30 *device;
};

struct Impl_822B7C30 {
  char pad0[0x170];
  void (*callback)(void);
  int f174;
  void *context;
  char pad17c[0x2c];
  int f1a8;
};

struct RefCount_822B7C30 {
  void *vt;
  int uses;
  int weaks;
  int pad;
  Impl_822B7C30 obj;
};

struct Tracker_822B7C30 {
  void *owner;
  char sub4[8];
  char nameC[0x1c];
  int device;
  int f2c;
  int f30;
  int f34;
  int f38;
};

struct Holder_822B7C30 {
  void *owner;
  Impl_822B7C30 *impl;
  RefCount_822B7C30 *rep;
  int fc;
  int f10;
  float f14;
  __forceinline void Init(void *o, int id, void *ctx)
  {
    RefCount_822B7C30 *rc;
    owner = o;
    rc = (RefCount_822B7C30 *)fn_8265C9E0(0x1c0);
    if (rc != 0) {
      rc->uses = 1;
      rc->weaks = 1;
      rc->vt = lbl_821A8D8C;
      if (&rc->obj != 0) {
        fn_8255F0B8(&rc->obj, id, 0);
      }
    } else {
      rc = 0;
    }
    rep = rc;
    impl = &rc->obj;
    fc = 0;
    f10 = 0;
    f14 = lbl_821CC160;
    impl->callback = fn_82511558;
    impl->context = ctx;
    impl->f174 = 0;
    impl->f1a8 = 1;
  }
};

struct Self_822B7C30 {
  Owner_822B7C30 *owner;
  int id;
  int f8;
  int fc;
  int f10;
  char sub14[0x10];
  char *name;
  Tracker_822B7C30 tracker;
  char pad64[0xc];
  char sub70[0xe0];
  char sub150[0x170];
  char sub2c0[0x68];
  Holder_822B7C30 holder;
  char sub340[0x28];
  int f368;
  int f36c;
  int f370;
  int f374;
  int f378;
  unsigned char f37c;
  unsigned char f37d;
  unsigned char f37e;
};

extern "C" Self_822B7C30 *fn_822B7C30(Self_822B7C30 *self, Owner_822B7C30 *owner, void *name,
                                     int arg4, char **label);

Self_822B7C30 *fn_822B7C30(Self_822B7C30 *self, Owner_822B7C30 *owner, void *name, int arg4,
                           char **label)
{
  self->owner = owner;
  self->id = owner->device->vt->GetId(owner->device);
  self->f8 = 0;
  self->fc = 0;
  self->f10 = 0;
  fn_82511350(self->sub14);
  self->name = fn_8251F720(name, 0);
  {
    Tracker_822B7C30 *t = &self->tracker;
    int device = (int)owner->device;
    t->owner = &self->name;
    fn_8234D618(t->sub4, self->id);
    fn_82230110(t->nameC, "untracked");
    t->device = device;
    t->f2c = 0;
    t->f30 = 0;
    t->f34 = 0;
    t->f38 = 1;
    fn_8234EED8(t);
  }
  fn_8234D730(self->sub70, (int)owner, self->id, self->sub14, arg4);
  fn_8234B5A8(self->sub150, (int)owner, self->id, &self->name);
  fn_8234AE20(self->sub2c0, self->id, self->sub14, &self->name);
  self->holder.Init(&self->name, self->id, self->sub14);
  fn_8234DBC0(self->sub340, *label != 0 ? Name_822B7C30(fn_8251F720(label, 0)).p : lbl_821936A4,
              self->id, (int)owner->device);
  self->f368 = 0;
  self->f36c = 0;
  self->f370 = 0;
  self->f374 = 0;
  self->f37c = 0;
  self->f37d = 0;
  self->f37e = 0;
  fn_822B80E8(self);
  {
    Sensors_822B7C30 *d = &self->owner->device->sensors;
    d->enabled = 1;
    if (d->sensors[0] != 0) {
      int i;
      for (i = 0; i < 4; i++) {
        fn_825330A8(d->sensors[i]);
      }
    }
  }
  return self;
}
