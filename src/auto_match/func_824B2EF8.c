typedef struct Elem_824B2EF8 {
  unsigned char data[400];
} Elem_824B2EF8;

typedef struct Ring_824B2EF8 {
  Elem_824B2EF8 *begin; /* 0x04 */
  Elem_824B2EF8 *end;   /* 0x08 */
  Elem_824B2EF8 *cur;   /* 0x0c */
  int pad10;            /* 0x10 */
  unsigned int count;   /* 0x14 */
} Ring_824B2EF8;

typedef struct State_824B2EF8 {
  int pad00;               /* 0x00 */
  Ring_824B2EF8 ring;      /* 0x04 */
  int pad18;               /* 0x18 */
  float f1c;               /* 0x1c */
  int pad20;               /* 0x20 */
  int i24;                 /* 0x24 */
  int i28;                 /* 0x28 */
  int pad2c[15];           /* 0x2c..0x67 */
  float f68;               /* 0x68 */
  float f6c;               /* 0x6c */
  float f70;               /* 0x70 */
  int i74;                 /* 0x74 */
  int i78;                 /* 0x78 */
} State_824B2EF8;

typedef struct Obj_824B2EF8 {
  int pad[15];             /* 0x00..0x3b */
  State_824B2EF8 *state;   /* 0x3c */
} Obj_824B2EF8;

extern float lbl_821CC160;

int fn_824B2EF8(Obj_824B2EF8 *o)
{
  Ring_824B2EF8 *r = &o->state->ring;
  unsigned int i;
  float f;

  for (i = 0; i < r->count; i++) {
    r->cur++;
    if (r->cur == r->end) {
      r->cur = r->begin;
    }
  }
  r->count = 0;
  f = lbl_821CC160;
  o->state->f1c = f;
  o->state->i24 = 0;
  o->state->i28 = 1;
  o->state->f68 = f;
  o->state->f6c = f;
  o->state->f70 = f;
  o->state->i74 = 0;
  o->state->i78 = 0;
  return 0;
}
