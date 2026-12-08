extern void fn_82810328(void *, void *, void *);
extern float fn_82810BE8(void *);
extern void fn_82810558(void *, void *, float, void *);
extern float lbl_82002C5C;
void fn_8305F6F0(char *a, void *b, float *out) {
 float length, scale;
 fn_82810328(a+0xc,a,b);
 length=fn_82810BE8(b);
 scale=lbl_82002C5C;
 *out=length*scale;
 fn_82810558(b,a,scale,b);
}
