typedef struct Src_82899030 {
    int pad0;
    int type;
    void *vals[4];
    unsigned int size;
} Src_82899030;

typedef struct Obj_82899030 {
    void *vt;
    int type;
    void *data;
    unsigned int size;
} Obj_82899030;

extern void *fn_8265C9E0(unsigned int size);
extern void fn_82897ED8(void **dst, void **src);
extern void *memcpy(void *dst, const void *src, unsigned int n);
extern unsigned int lbl_82197140;

Obj_82899030 *fn_82899030(Obj_82899030 *obj, Src_82899030 *src, int i)
{
    void **pdata;

    obj->vt = &lbl_82197140;
    obj->type = src->type;
    pdata = &obj->data;
    *pdata = 0;
    obj->size = src->size;
    if (obj->type == 7) {
        if (obj->size > 4) {
            *pdata = fn_8265C9E0(obj->size);
            memcpy(*pdata,
                   src->size <= 4 ? (void *)&src->vals[i] : src->vals[i],
                   obj->size);
            return obj;
        }
    } else if (src->type == 8) {
        fn_82897ED8(pdata, &src->vals[i]);
        return obj;
    }
    *pdata = src->vals[i];
    return obj;
}
