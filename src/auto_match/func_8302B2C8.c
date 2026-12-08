typedef struct { void (*f[3])(void *); } Vt_8302B2C8;
typedef struct { Vt_8302B2C8 *vt; } Obj_8302B2C8;
extern void *fn_82FA5060(unsigned,unsigned);
extern Obj_8302B2C8 *fn_8302ADA8(void *,unsigned,unsigned,unsigned);
extern int fn_8302B4C8(Obj_8302B2C8 *);
extern unsigned lbl_831BC768;
Obj_8302B2C8 *fn_8302B2C8(unsigned a,unsigned b,unsigned c) {
 Obj_8302B2C8 *obj;
 void *mem=fn_82FA5060(lbl_831BC768,0x30);
 obj=mem ? fn_8302ADA8(mem,a,b,c) : 0;
 if(!obj) return obj;
 if(fn_8302B4C8(obj)!=1) {
  obj->vt->f[2](obj);
  return 0;
 } else return obj;
}
