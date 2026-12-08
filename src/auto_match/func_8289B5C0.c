extern int fn_8289F2E0(int, int);
extern int fn_8289B290(int, unsigned int, unsigned char, unsigned char, int);
void fn_8289B5C0(int self, int other) {
 int b = *(int *)(other+0x18);
 int a = *(int *)(self+0x28);
 unsigned char value = *(unsigned char *)(other+0xac);
 int p = fn_8289F2E0(a,b);
 fn_8289B290(self,p,1,value,other+0x88);
}
