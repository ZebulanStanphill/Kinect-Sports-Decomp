typedef struct { unsigned int mode; unsigned int value[4]; } Sizes_82436C08;
typedef struct { char pad[0x208]; Sizes_82436C08 *sizes; } Config_82436C08;
typedef struct { char pad[0x40]; Config_82436C08 *config; } Ctx_82436C08;
typedef struct {
  int pad0;
  Ctx_82436C08 *ctx;  /* 0x04 */
  char pad1[0x10c];
  int kind;           /* 0x114 */
} Info_82436C08;
typedef struct { char pad[0x40]; Info_82436C08 *info; } Self_82436C08;

unsigned int fn_82436C08(Self_82436C08 *self)
{
  unsigned __int64 size = 0;
  int kind = self->info->kind;
  Sizes_82436C08 *s = self->info->ctx->config->sizes;
  switch (s->mode) {
  case 0: size = s->value[0]; break;
  case 1: size = s->value[1]; break;
  case 2: size = s->value[2]; break;
  case 3: size = s->value[3]; break;
  }
  switch (kind) {
  case 1: size += 0x34; break;
  case 2: size += 0x5c; break;
  case 3: size += 0xc4; break;
  case 4: size += 0xa4; break;
  case 5: size += 0x84; break;
  }
  return size;
}
