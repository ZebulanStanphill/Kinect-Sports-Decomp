extern unsigned strlen(const char *);
extern char *fn_8265C9E0(unsigned);
extern void fn_82F66368(char *,unsigned,const char *,unsigned);
char *fn_82E1F690(char *s) {
 if(s) {
  const char *src=s;
  unsigned n=strlen(src); unsigned size=n+1;
  s=fn_8265C9E0(size);
  if(s) {fn_82F66368(s,size,src,n);s[n]=0;}
 }
 return s;
}
