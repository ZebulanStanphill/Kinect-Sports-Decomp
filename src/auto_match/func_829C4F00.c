/* Corresponds to zlib 1.1.4 inftrees.c inflate_trees_dynamic (open-source zlib 1.1.4). */
typedef unsigned char  Byte;
typedef unsigned int   uInt;
typedef unsigned long  uLong;
typedef Byte   Bytef;
typedef uInt   uIntf;
typedef void  *voidpf;
typedef voidpf (*alloc_func) (voidpf opaque, uInt items, uInt size);
typedef void   (*free_func)  (voidpf opaque, voidpf address);
typedef struct z_stream_s {
    Bytef    *next_in;
    uInt     avail_in;
    uLong    total_in;

    Bytef    *next_out;
    uInt     avail_out;
    uLong    total_out;

    char     *msg;
    struct internal_state  *state;

    alloc_func zalloc;
    free_func  zfree;
    voidpf     opaque;

    int     data_type;
    uLong   adler;
    uLong   reserved;
} z_stream;
typedef z_stream  *z_streamp;
typedef struct inflate_huft_s  inflate_huft;
struct inflate_huft_s {
  union {
    struct {
      Byte Exop;
      Byte Bits;
    } what;
    uInt pad;
  } word;
  uInt base;

};
struct internal_state  {int dummy;};
int d3dx_huft_build ( uIntf *, uInt, uInt, const uIntf *, const uIntf *, inflate_huft * *, uIntf *, inflate_huft *, uInt *, uIntf * );

extern const uInt lbl_82055C68[];
#define cplens (lbl_82055C68)
#define cplext (lbl_82055C68 + 32)
#define cpdist (lbl_82055C68 + 64)
#define cpdext (lbl_82055C68 + 94)

int d3dx_inflate_trees_dynamic(nl, nd, c, bl, bd, tl, td, hp, z)
uInt nl;
uInt nd;
uIntf *c;
uIntf *bl;
uIntf *bd;
inflate_huft *  *tl;
inflate_huft *  *td;
inflate_huft *hp;
z_streamp z;
{
  int r;
  uInt hn = 0;
  uIntf *v;

  if ((v = (uIntf*)(*((z)->zalloc))((z)->opaque, (288), (sizeof(uInt)))) == 0)
    return (-4);

  r = d3dx_huft_build(c, nl, 257, cplens, cplext, tl, bl, hp, &hn, v);
  if (r != 0 || *bl == 0)
  {
    if (r == (-3))
      z->msg = (char*)"oversubscribed literal/length tree";
    else if (r != (-4))
    {
      z->msg = (char*)"incomplete literal/length tree";
      r = (-3);
    }
    (*((z)->zfree))((z)->opaque, (voidpf)(v));
    return r;
  }

  r = d3dx_huft_build(c + nl, nd, 0, cpdist, cpdext, td, bd, hp, &hn, v);
  if (r != 0 || (*bd == 0 && nl > 257))
  {
    if (r == (-3))
      z->msg = (char*)"oversubscribed distance tree";
    else if (r == (-5)) {
      z->msg = (char*)"incomplete distance tree";
      r = (-3);
    }
    else if (r != (-4))
    {
      z->msg = (char*)"empty distance tree with lengths";
      r = (-3);
    }
    (*((z)->zfree))((z)->opaque, (voidpf)(v));
    return r;
  }

  (*((z)->zfree))((z)->opaque, (voidpf)(v));
  return 0;
}
