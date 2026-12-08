typedef struct Obj_82CEAA40 {
    int pad[2];
    int limit;
} Obj_82CEAA40;

extern int fn_82CEA6F8(Obj_82CEAA40 *o, void *key);

unsigned char *fn_82CEAA40(unsigned char *out, Obj_82CEAA40 *o, void *key)
{
    *out = fn_82CEA6F8(o, key) <= o->limit;
    return out;
}
