extern "C" void fn_8302EA08(void *,unsigned,int);
extern "C" unsigned fn_8302C718(unsigned);
struct Fields_83032C58 {struct {unsigned short a,b;} pair;unsigned c,d;Fields_83032C58 &operator=(const Fields_83032C58 &s){pair=s.pair;c=s.c;d=s.d;return *this;}};
struct Interface_83032C58 {virtual void f0();virtual void f4();virtual void f8();virtual unsigned clone(unsigned short);};
struct Object_83032C58 {unsigned owner;Interface_83032C58 *member;Fields_83032C58 fields;};
extern "C" Object_83032C58 *fn_83032C58(Object_83032C58 *dst,Object_83032C58 *src){
 if(src!=dst){fn_8302EA08(dst,src->owner,1);
 if(src->member)dst->member=(Interface_83032C58 *)((Interface_83032C58 *)src->member)->clone((unsigned short)fn_8302C718(dst->owner));else dst->member=0;
 dst->fields=src->fields;}
 return dst;
}
