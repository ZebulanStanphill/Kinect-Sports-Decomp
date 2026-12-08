typedef __declspec(align(16)) struct Params_82D98BC0 {
  float unk0[8];
  float scale;
  float unk24[15];
} Params_82D98BC0;

typedef struct Info_82D98BC0 {
  int unk0[4];
  unsigned short *target;
  int index;
  int unk18;
} Info_82D98BC0;

typedef struct Source_82D98BC0 Source_82D98BC0;
typedef struct SourceVtbl_82D98BC0 {
  void *slots[15];
  void (*getInfo)(Source_82D98BC0 *self, Info_82D98BC0 *info);
} SourceVtbl_82D98BC0;
struct Source_82D98BC0 { SourceVtbl_82D98BC0 *vt; };

typedef struct Obj_82D98BC0 {
  int unk0[3];
  Source_82D98BC0 *source;
  int unk10[3];
  float scale;
} Obj_82D98BC0;

extern void fn_830A4688(unsigned short *target, Params_82D98BC0 *params, int unk, void *arg);
extern void fn_830A2398(unsigned short *target, int index, Params_82D98BC0 *params, void *arg);

void fn_82D98BC0(Obj_82D98BC0 *self, const Params_82D98BC0 *in, void *arg)
{
  Info_82D98BC0 info;
  Params_82D98BC0 params;
  params = *in;
  params.scale = self->scale * params.scale;
  self->source->vt->getInfo(self->source, &info);
  if (*info.target == 0x16) {
    fn_830A4688(info.target, &params, 1, arg);
  } else {
    fn_830A2398(info.target, info.index, &params, arg);
  }
}
