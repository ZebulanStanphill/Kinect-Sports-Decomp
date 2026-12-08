extern "C" {
 unsigned fn_82A1BB18();
 void *fn_8265C9E0(unsigned);
 void fn_82517978(void *,unsigned,unsigned,int);
 void *fn_82671370(void *,const void *,unsigned);
 void fn_822315A0(void *);
 void fn_82BFE128(unsigned,void *);
 extern unsigned lbl_831E7B44;
 extern unsigned *lbl_831E7B40;
}
struct Reference_82671D48 {
 unsigned p;void *rc;
 __forceinline Reference_82671D48(unsigned a,unsigned b):p(0),rc(0) {fn_82517978(this,a,b,1);}
 __forceinline ~Reference_82671D48(){if(rc)fn_822315A0(rc);}
};
struct Target_82671D48 {
virtual void f0();
virtual void f1();
virtual void f2();
virtual void f3();
virtual void f4();
virtual void f5();
virtual void f6();
virtual void f7();
virtual void f8();
virtual void f9();
virtual void fa();
virtual void fb();
virtual void fc();
virtual void fd();
virtual void fe();
virtual void ff();
virtual void f10();
virtual void f11();
virtual void f12();
virtual void f13();
virtual void f14();
virtual void f15();
virtual void f16();
virtual void f17();
virtual void f18();
virtual void Invoke(unsigned);
};
extern "C" void fn_82671D48(unsigned *self,unsigned arg) {
 if (fn_82A1BB18()==lbl_831E7B44) ((Target_82671D48 *)self[4])->Invoke(arg);
 else if (!((int *)self)[0x3a]) {
  void *p=fn_8265C9E0(0x48);
  void *r=p ? fn_82671370(p,&Reference_82671D48(self[1],self[2]),arg) : 0;
  fn_82BFE128(*lbl_831E7B40,r);
 }
}