extern "C" void fn_822315A0(void *count);

// A reference-counted handle returned by value: an id and its shared count.
struct Handle_8228D3D0 {
    int id;
    void *count;

    ~Handle_8228D3D0()
    {
        if (count != 0) {
            fn_822315A0(count);
        }
    }
};

struct Obj_8228D3D0 {
    char pad0[0x14];
    int f14;
};

extern "C" Handle_8228D3D0 fn_82279C58(void *src);
extern "C" void fn_826728E8(int id, const char *name, int value);
extern "C" void fn_82837D98(int a, int b, int *out);

extern "C" void fn_8228D3D0(void *src, Obj_8228D3D0 *obj)
{
    bool ok = fn_82279C58(src).id != 0 && obj != 0;
    if (ok) {
        int value;
        fn_82837D98(obj->f14, 0, &value);
        fn_826728E8(fn_82279C58(src).id, "tex_background", value);
    }
}
