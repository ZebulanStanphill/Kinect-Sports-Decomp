typedef struct {
    void *p;
} Ref_828C3D70;

typedef struct {
    char pad[0x1b0];
    Ref_828C3D70 *first;
    Ref_828C3D70 *last;
} Obj_828C3D70;

extern void fn_82923B38(Ref_828C3D70 *ret);
extern __declspec(noreturn) void fn_82F622E0(const char *msg);
extern void fn_828B6330(Ref_828C3D70 *ret, Ref_828C3D70 *src);

Ref_828C3D70 *fn_828C3D70(Ref_828C3D70 *ret, Obj_828C3D70 *o)
{
    if (o->first == o->last) {
        fn_82923B38(ret);
    } else {
        if ((unsigned int)(o->last - o->first) <= 0) {
            fn_82F622E0("invalid vector<T> subscript");
        }
        fn_828B6330(ret, o->first);
    }
    return ret;
}
