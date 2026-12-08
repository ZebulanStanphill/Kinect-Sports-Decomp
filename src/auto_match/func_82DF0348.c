typedef struct Owner_82DF0348 Owner_82DF0348;
typedef struct Iface_82DF0348 Iface_82DF0348;
typedef struct Target_82DF0348 Target_82DF0348;
typedef struct { int v[4]; } Temp_82DF0348;
extern void fn_82DF02D0(Temp_82DF0348 *out, Owner_82DF0348 *owner, Target_82DF0348 *target);
extern void fn_82D8A228(Target_82DF0348 *target, Iface_82DF0348 *iface);

void fn_82DF0348(Iface_82DF0348 *iface, Target_82DF0348 *target)
{
    Temp_82DF0348 tmp;
    if (target != 0) {
        Owner_82DF0348 *owner = (Owner_82DF0348 *)((char *)iface - 0x30);
        fn_82DF02D0(&tmp, owner, target);
        fn_82D8A228(target, owner != 0 ? iface : 0);
    }
}
