/* lbl_8328CF70 is a static function object (atexit destructor func_8313D9B0); its
   implementation pointer sits after four words of small-object storage. */
struct Impl_8242A7F0;

typedef struct ImplVt_8242A7F0 {
    void (*slot0)(struct Impl_8242A7F0 *self);
    void (*call)(struct Impl_8242A7F0 *self);
} ImplVt_8242A7F0;

typedef struct Impl_8242A7F0 {
    ImplVt_8242A7F0 *vt;
} Impl_8242A7F0;

typedef struct Function_8242A7F0 {
    int space[4];
    Impl_8242A7F0 *impl;
    int pad14;
} Function_8242A7F0;

extern Function_8242A7F0 lbl_8328CF70;

void fn_8242A7F0(void **handle)
{
    if (lbl_8328CF70.impl != 0 && handle != 0 && *handle != 0) {
        lbl_8328CF70.impl->vt->call(lbl_8328CF70.impl);
    }
}
