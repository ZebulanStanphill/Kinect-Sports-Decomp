typedef short JCOEF_829BDA18;
typedef JCOEF_829BDA18 JBLOCK_829BDA18[64];
typedef JBLOCK_829BDA18 *JBLOCKROW_829BDA18;

typedef struct Src_829BDA18 {
  const unsigned char *next_input_byte;
  unsigned int bytes_in_buffer;
} Src_829BDA18;

typedef struct Entropy_829BDA18 {
  char pad0[0xc];
  int get_buffer;
  int bits_left;
  char pad1[0x28 - 0x14];
  unsigned int restarts_to_go;
} Entropy_829BDA18;

typedef struct Cinfo_829BDA18 {
  char pad0[0x18];
  Src_829BDA18 *src;
  char pad1[0x118 - 0x1c];
  unsigned int restart_interval;
  char pad2[0x168 - 0x11c];
  int blocks_in_MCU;
  char pad3[0x1a0 - 0x16c];
  int Al;
  char pad4[0x1c0 - 0x1a4];
  Entropy_829BDA18 *entropy;
} Cinfo_829BDA18;

typedef struct BrState_829BDA18 {
  const unsigned char *next_input_byte;
  unsigned int bytes_in_buffer;
  int get_buffer;
  int bits_left;
  Cinfo_829BDA18 *cinfo;
} BrState_829BDA18;

extern int fn_829BCB40(BrState_829BDA18 *state, int get_buffer, int bits_left,
                       int nbits);
extern int fn_829BD4C0(Cinfo_829BDA18 *cinfo);

int fn_829BDA18(Cinfo_829BDA18 *cinfo, JBLOCKROW_829BDA18 *MCU_data) {
  Entropy_829BDA18 *entropy = cinfo->entropy;
  int p1 = 1 << cinfo->Al;
  int blkn;
  JBLOCKROW_829BDA18 block;
  int get_buffer;
  int bits_left;
  BrState_829BDA18 br_state;

  if (cinfo->restart_interval) {
    if (entropy->restarts_to_go == 0)
      if (!fn_829BD4C0(cinfo))
        return 0;
  }

  br_state.cinfo = cinfo;
  br_state.next_input_byte = cinfo->src->next_input_byte;
  br_state.bytes_in_buffer = cinfo->src->bytes_in_buffer;
  get_buffer = entropy->get_buffer;
  bits_left = entropy->bits_left;

  for (blkn = 0; blkn < cinfo->blocks_in_MCU; blkn++) {
    block = MCU_data[blkn];
    if (bits_left < 1) {
      if (!fn_829BCB40(&br_state, get_buffer, bits_left, 1))
        return 0;
      get_buffer = br_state.get_buffer;
      bits_left = br_state.bits_left;
    }
    if (((int)(get_buffer >> (bits_left -= 1))) & 1)
      (*block)[0] |= p1;
  }

  cinfo->src->next_input_byte = br_state.next_input_byte;
  cinfo->src->bytes_in_buffer = br_state.bytes_in_buffer;
  entropy->get_buffer = get_buffer;
  entropy->bits_left = bits_left;

  entropy->restarts_to_go--;

  return 1;
}
