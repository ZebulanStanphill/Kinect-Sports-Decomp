typedef struct Image_82675760 Image_82675760;

typedef struct ImageVtbl_82675760 {
    char pad0[8];
    Image_82675760 *(*vf08)(Image_82675760 *self);
    char padc[0x34 - 0xc];
    unsigned char (*vf34)(Image_82675760 *self, int id, int unk1, int unk2);
} ImageVtbl_82675760;

struct Image_82675760 {
    ImageVtbl_82675760 *vtbl;
};

typedef struct GPtr_82675760 {
    Image_82675760 *p;
} GPtr_82675760;

typedef struct Info_82675760 {
    char pad0[0x18];
    int unk18;
    int unk1C;
} Info_82675760;

extern int fn_82F67FE8(const char *text, const char *format, int *first, int *second);
extern void fn_8263C548(int id, int unk, Info_82675760 *info);
extern void *fn_8266EC60(void);
extern GPtr_82675760 *fn_8266C8A0(GPtr_82675760 *result, void *unk);
extern void fn_8267C4F0(void *p);
extern void *fn_8267B890(int heap, int size, int unk);
extern int fn_826896B8(void *mem, Image_82675760 *image, int unk1, int unk2);
extern void fn_82670230(Image_82675760 *image);
extern int lbl_831E7E64;

int fn_82675760(int unused, const char *text)
{
    int result;
    int id = 0;
    int extra = 0;
    int key;
    void *mem;
    GPtr_82675760 tmp;
    Image_82675760 *image;
    Info_82675760 info;

    fn_82F67FE8(text + 6, "%08x %08x", &id, &extra);
    key = id;
    fn_8263C548(key, 0, &info);
    image = fn_8266C8A0(&tmp, fn_8266EC60())->p;
    image = image->vtbl->vf08(image);
    if (tmp.p != 0) {
        fn_8267C4F0(tmp.p);
    }
    if (image != 0) {
        if (image->vtbl->vf34(image, key, 0, 0) != 0) {
            mem = fn_8267B890(lbl_831E7E64, 0x24, 0);
            result = 0;
            if (mem != 0) {
                result = fn_826896B8(mem, image, info.unk18, info.unk1C);
            }
            fn_82670230(image);
            return result;
        }
        fn_82670230(image);
    }
    return 0;
}
