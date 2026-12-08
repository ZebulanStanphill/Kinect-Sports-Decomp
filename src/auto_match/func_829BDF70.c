typedef int boolean;

typedef struct Cinfo_829BDF70 Cinfo_829BDF70;

typedef struct ErrMgr_829BDF70 {
  void (*error_exit)(Cinfo_829BDF70 *cinfo);
  void (*emit_message)(Cinfo_829BDF70 *cinfo, int msg_level);
  void (*output_message)(Cinfo_829BDF70 *cinfo);
  void (*format_message)(Cinfo_829BDF70 *cinfo, char *buffer);
  void (*reset_error_mgr)(Cinfo_829BDF70 *cinfo);
  int msg_code;
  union {
    int i[8];
    char s[80];
  } msg_parm;
} ErrMgr_829BDF70;

typedef struct CompInfo_829BDF70 {
  int component_id;
  int component_index;
  int h_samp_factor;
  int v_samp_factor;
  int quant_tbl_no;
  int dc_tbl_no;
  int ac_tbl_no;
} CompInfo_829BDF70;

typedef struct Entropy_829BDF70 {
  void *start_pass;
  void *decode_mcu;
  boolean insufficient_data;
  unsigned int get_buffer;
  int bits_left;
  unsigned int EOBRUN;
  int last_dc_val[4];
  int restarts_to_go;
  void *derived_tbls[4];
  void *ac_derived_tbl;
} Entropy_829BDF70;

struct Cinfo_829BDF70 {
  ErrMgr_829BDF70 *err;
  char pad004[0xa4 - 0x4];
  int (*coef_bits)[64];
  char pad0a8[0x118 - 0xa8];
  unsigned int restart_interval;
  char pad11c[0x14c - 0x11c];
  int comps_in_scan;
  CompInfo_829BDF70 *cur_comp_info[4];
  char pad160[0x194 - 0x160];
  int Ss;
  int Se;
  int Ah;
  int Al;
  char pad1a4[0x1c0 - 0x1a4];
  Entropy_829BDF70 *entropy;
};

#define ERREXIT4(cinfo,code,p1,p2,p3,p4) \
  ((cinfo)->err->msg_code = (code), \
   (cinfo)->err->msg_parm.i[0] = (p1), \
   (cinfo)->err->msg_parm.i[1] = (p2), \
   (cinfo)->err->msg_parm.i[2] = (p3), \
   (cinfo)->err->msg_parm.i[3] = (p4), \
   (*(cinfo)->err->error_exit) (cinfo))

#define WARNMS2(cinfo,code,p1,p2) \
  ((cinfo)->err->msg_code = (code), \
   (cinfo)->err->msg_parm.i[0] = (p1), \
   (cinfo)->err->msg_parm.i[1] = (p2), \
   (*(cinfo)->err->emit_message) ((cinfo), -1))

extern void fn_829BC7D8(Cinfo_829BDF70 *cinfo, boolean isDC, int tblno, void **pdtbl);
extern int fn_829BD568(void);
extern int fn_829BD7B8(void);
extern int fn_829BDA18(void);
extern int fn_829BDB30(void);

void fn_829BDF70(Cinfo_829BDF70 *cinfo)
{
  Entropy_829BDF70 *entropy = cinfo->entropy;
  boolean is_DC_band, bad;
  int ci, coefi, tbl;
  int *coef_bit_ptr;
  CompInfo_829BDF70 *compptr;

  is_DC_band = (cinfo->Ss == 0);

  bad = 0;
  if (is_DC_band) {
    if (cinfo->Se != 0)
      bad = 1;
  } else {
    if (cinfo->Ss > cinfo->Se || cinfo->Se >= 64)
      bad = 1;
    if (cinfo->comps_in_scan != 1)
      bad = 1;
  }
  if (cinfo->Ah != 0) {
    if (cinfo->Al != cinfo->Ah - 1)
      bad = 1;
  }
  if (cinfo->Al > 13 || bad)
    ERREXIT4(cinfo, 0x10, cinfo->Ss, cinfo->Se, cinfo->Ah, cinfo->Al);

  for (ci = 0; ci < cinfo->comps_in_scan; ci++) {
    int cindex = cinfo->cur_comp_info[ci]->component_index;
    coef_bit_ptr = &cinfo->coef_bits[cindex][0];
    if (!is_DC_band && coef_bit_ptr[0] < 0)
      WARNMS2(cinfo, 0x73, cindex, 0);
    for (coefi = cinfo->Ss; coefi <= cinfo->Se; coefi++) {
      int expected = (coef_bit_ptr[coefi] < 0) ? 0 : coef_bit_ptr[coefi];
      if (cinfo->Ah != expected)
        WARNMS2(cinfo, 0x73, cindex, coefi);
      coef_bit_ptr[coefi] = cinfo->Al;
    }
  }

  if (cinfo->Ah == 0) {
    if (is_DC_band)
      entropy->decode_mcu = (void *)fn_829BD568;
    else
      entropy->decode_mcu = (void *)fn_829BD7B8;
  } else {
    if (is_DC_band)
      entropy->decode_mcu = (void *)fn_829BDA18;
    else
      entropy->decode_mcu = (void *)fn_829BDB30;
  }

  for (ci = 0; ci < cinfo->comps_in_scan; ci++) {
    compptr = cinfo->cur_comp_info[ci];
    if (is_DC_band) {
      if (cinfo->Ah == 0) {
        tbl = compptr->dc_tbl_no;
        fn_829BC7D8(cinfo, 1, tbl, &entropy->derived_tbls[tbl]);
      }
    } else {
      tbl = compptr->ac_tbl_no;
      fn_829BC7D8(cinfo, 0, tbl, &entropy->derived_tbls[tbl]);
      entropy->ac_derived_tbl = entropy->derived_tbls[tbl];
    }
    entropy->last_dc_val[ci] = 0;
  }

  entropy->insufficient_data = 0;
  entropy->EOBRUN = 0;
  entropy->bits_left = 0;
  entropy->get_buffer = 0;
  entropy->restarts_to_go = cinfo->restart_interval;
}
