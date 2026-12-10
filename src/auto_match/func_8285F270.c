typedef struct Buffer_8285F270 {
    int count;
    int pad4;
    void *data;
} Buffer_8285F270;

typedef struct Loader_8285F270 {
    char pad0[0xb];
    char version[0x15];
    void *mainImage;
    void *auxImage;
    int frameCount;
} Loader_8285F270;

extern int strcmp(const char *a, const char *b);
extern void *memcpy(void *dst, const void *src, unsigned int size);
extern void fn_8285A2A0(Loader_8285F270 *self, Buffer_8285F270 *src, Buffer_8285F270 *dst);
extern void fn_82859E40(Loader_8285F270 *self, Buffer_8285F270 *buffer, int index);
extern void fn_8285A580(Loader_8285F270 *self, Buffer_8285F270 *src, Buffer_8285F270 *dst);
extern void fn_828176F0(void *image, const char *name, void **section);
extern void fn_82817A50(void *section, void *(*copy)(void *, const void *, unsigned int), void *src,
                        void *dst);

void fn_8285F270(Loader_8285F270 *self, Buffer_8285F270 *src, Buffer_8285F270 *dst)
{
    const char *version = "04.05.05.0032";
    const char *primary = ".data";
    const char *auxiliary = ".data";
    int i;
    if (strcmp(self->version, version) == 0) {
        fn_8285A2A0(self, src, dst);
        dst->count = src->count;
        for (i = 0; i < self->frameCount; i++) {
            fn_82859E40(self, src, i);
            fn_82859E40(self, dst, i);
            fn_8285A580(self, src, dst);
        }
    } else {
        void *section = 0;
        fn_828176F0(self->mainImage, primary, &section);
        fn_82817A50(section, memcpy, src, dst);
        for (i = 0; i < src->count; i++) {
            void *aux;
            fn_82859E40(self, src, i);
            fn_82859E40(self, dst, i);
            aux = 0;
            fn_828176F0(self->auxImage, auxiliary, &aux);
            fn_82817A50(aux, memcpy, src->data, dst->data);
        }
    }
    fn_82859E40(self, src, 0);
    fn_82859E40(self, dst, 0);
}
