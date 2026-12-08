typedef struct SurfaceDesc_82271280 {
  int format;
  int type;
  unsigned int usage;
  int pool;
  int multiSampleType;
  unsigned int multiSampleQuality;
  unsigned int width;
  unsigned int height;
} SurfaceDesc_82271280;

typedef struct Texture_82271280 {
  unsigned char pad0[0x20];
  unsigned int baseFetch;
  unsigned char pad24[0xc];
  unsigned int mipFetch;
} Texture_82271280;

typedef struct Device_82271280 {
  unsigned char pad0[0x19c];
  Texture_82271280 *front;
  Texture_82271280 *back;
} Device_82271280;

typedef struct Holder_82271280 {
  Device_82271280 *device;
  unsigned char pad4[0x10];
  unsigned int memory;
  Texture_82271280 texture;
} Holder_82271280;

extern void fn_8263B758(Texture_82271280 *texture, unsigned int level,
                        SurfaceDesc_82271280 *desc);
extern void fn_82A93C18(unsigned int width, unsigned int height,
                        unsigned int levels, unsigned int usage, int format,
                        int pool, unsigned int baseOffset,
                        unsigned int mipOffset, unsigned int pitch,
                        Texture_82271280 *texture, unsigned int *baseSize,
                        unsigned int *mipSize);
extern void fn_82A93F70(Texture_82271280 *texture, unsigned int memory);
extern void fn_8263BDD8(Texture_82271280 *texture, void *a, void *b, void *c,
                        unsigned int *baseData, unsigned int *rowPitch,
                        unsigned int *mipData, unsigned int *mipPitch);
extern void fn_82A1DBD8(unsigned int dst, unsigned int src, unsigned int size);
extern void fn_8262FBD8(Texture_82271280 *texture, unsigned int base,
                        unsigned int mip);

Texture_82271280 *fn_82271280(Holder_82271280 *holder,
                              Texture_82271280 *source) {
  SurfaceDesc_82271280 desc;
  unsigned int baseData;
  unsigned int mipPitch;
  unsigned int mipData;
  unsigned int height;
  Texture_82271280 *texture;
  unsigned int size;

  if (source != holder->device->front && source != holder->device->back) {
    return 0;
  }
  fn_8263B758(source, 0, &desc);
  texture = &holder->texture;
  height = desc.height;
  fn_82A93C18(desc.width, height, 1, 0, desc.format, 0, 0, -1, 0, texture, 0,
              0);
  fn_82A93F70(texture, holder->memory);
  {
    unsigned int rowPitch;
    fn_8263BDD8(texture, 0, 0, 0, &baseData, &rowPitch, &mipData, &mipPitch);
    size = rowPitch * height;
  }
  fn_82A1DBD8(baseData, source->baseFetch & 0xfffff000, size);
  fn_8262FBD8(texture, holder->texture.baseFetch & 0xfffff000,
              holder->texture.mipFetch & 0xfffff000);
  return texture;
}
