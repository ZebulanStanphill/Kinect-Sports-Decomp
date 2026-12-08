extern "C" {
extern char lbl_82024E20[];
extern char lbl_82024E40[];
void fn_828D5330(void *, void *);
void fn_8288C2E0(void *, void *);
void fn_828B27A8(void *, int, void *);
}

struct Src_828B4A58 {
  virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
  virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
  virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
  virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
  virtual void v40(); virtual void v44();
  virtual __int64 v48();
};

struct Obj_828B4A58 {
  char m8[0x18];
  int m20;
  char pad24[8];
  int m2c;
  __int64 m30;
  unsigned char m38;
  char pad39[7];
  __int64 m40;
  virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
  virtual void v10(); virtual void v14(); virtual void v18();
};

extern "C" Obj_828B4A58 *fn_828B4A58(Obj_828B4A58 *param_1, int param_2, Src_828B4A58 *param_3)
{
  char tmp[4];
  Src_828B4A58 *arg;

  *(void **)param_1 = (void *)lbl_82024E20;
  fn_828D5330(param_1->m8, tmp);
  fn_8288C2E0(&param_1->m20, tmp);
  param_1->m2c = param_2;
  param_1->m30 = param_3->v48();
  param_1->m38 = 0;
  *(void **)param_1 = (void *)lbl_82024E40;
  param_1->m40 = 0;
  arg = param_3;
  fn_828B27A8(&param_1->m20, param_1->m20, &arg);
  param_1->v18();
  return param_1;
}
