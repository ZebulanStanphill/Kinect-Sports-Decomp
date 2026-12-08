typedef struct { int x0; int x4; } Set;
typedef struct { char pad[0x2c]; Set *set; int x30; } Self;
extern unsigned char fn_82BC5E78(Set *s, int *key);
extern int *fn_82BC0088(Set *s, int where);
extern void fn_82BC08A0(int key, int a, int b);

void fn_82BC6160(Self *self, int key, int arg)
{
    Set *s = self->set;
    int k = key;
    if (!fn_82BC5E78(s, &key)) {
        *fn_82BC0088(s, s->x4) = k;
    }
    fn_82BC08A0(k, self->x30, arg);
}
