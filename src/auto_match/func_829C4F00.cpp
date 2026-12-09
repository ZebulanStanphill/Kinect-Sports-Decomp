/* zlib 1.1.4 inftrees.c inflate_trees_dynamic (open-source; licence in docs/licenses/), as
   built into D3DX's zlib 1.1.4 (/O1, as C++, so the definition's K&R parameter list is
   written as a prototype). The tables cplens, cplext, cpdist and cpdext are one block of
   data in the game, lbl_82055C68. Names carry the d3dx_ prefix of the game's second zlib copy. */
#define huft_build d3dx_huft_build
#define inflate_trees_dynamic d3dx_inflate_trees_dynamic

extern "C" {
#include "zlib-1.1.4/zutil.h"
#include "zlib-1.1.4/inftrees.h"

struct internal_state {
    int dummy;
}; /* for buggy compilers */

int huft_build(uIntf *, uInt, uInt, const uIntf *, const uIntf *, inflate_huft * FAR *, uIntf *,
               inflate_huft *, uInt *, uIntf *);

local const uInt cplens[31] = {/* Copy lengths for literal codes 257..285 */
                               3,  4,  5,  6,  7,  8,  9,  10,  11,  13,  15,  17,  19,  23, 27, 31,
                               35, 43, 51, 59, 67, 83, 99, 115, 131, 163, 195, 227, 258, 0,  0};
/* see note #13 above about 258 */
local const uInt cplext[31] = {/* Extra bits for literal codes 257..285 */
                               0, 0, 0, 0, 0, 0, 0, 0, 1, 1, 1, 1, 2, 2,   2,  2,
                               3, 3, 3, 3, 4, 4, 4, 4, 5, 5, 5, 5, 0, 112, 112}; /* 112==invalid */
local const uInt cpdist[30] = {/* Copy offsets for distance codes 0..29 */
                               1,    2,    3,    4,    5,    7,    9,    13,    17,    25,
                               33,   49,   65,   97,   129,  193,  257,  385,   513,   769,
                               1025, 1537, 2049, 3073, 4097, 6145, 8193, 12289, 16385, 24577};
local const uInt cpdext[30] = {/* Extra bits for distance codes */
                               0, 0, 0, 0, 1, 1, 2, 2,  3,  3,  4,  4,  5,  5,  6,
                               6, 7, 7, 8, 8, 9, 9, 10, 10, 11, 11, 12, 12, 13, 13};

int inflate_trees_dynamic(uInt nl, uInt nd, uIntf *c, uIntf *bl, uIntf *bd, inflate_huft * FAR * tl,
                          inflate_huft * FAR * td, inflate_huft *hp, z_streamp z)
{
    int r;
    uInt hn = 0; /* hufts used in space */
    uIntf *v;    /* work area for huft_build */

    /* allocate work area */
    if ((v = (uIntf *)ZALLOC(z, 288, sizeof(uInt))) == Z_NULL)
        return Z_MEM_ERROR;

    /* build literal/length tree */
    r = huft_build(c, nl, 257, cplens, cplext, tl, bl, hp, &hn, v);
    if (r != Z_OK || *bl == 0) {
        if (r == Z_DATA_ERROR)
            z->msg = (char *)"oversubscribed literal/length tree";
        else if (r != Z_MEM_ERROR) {
            z->msg = (char *)"incomplete literal/length tree";
            r = Z_DATA_ERROR;
        }
        ZFREE(z, v);
        return r;
    }

    /* build distance tree */
    r = huft_build(c + nl, nd, 0, cpdist, cpdext, td, bd, hp, &hn, v);
    if (r != Z_OK || (*bd == 0 && nl > 257)) {
        if (r == Z_DATA_ERROR)
            z->msg = (char *)"oversubscribed distance tree";
        else if (r == Z_BUF_ERROR) {
#ifdef PKZIP_BUG_WORKAROUND
            r = Z_OK;
        }
#else
            z->msg = (char *)"incomplete distance tree";
            r = Z_DATA_ERROR;
        } else if (r != Z_MEM_ERROR) {
            z->msg = (char *)"empty distance tree with lengths";
            r = Z_DATA_ERROR;
        }
        ZFREE(z, v);
        return r;
#endif
    }

    /* done */
    ZFREE(z, v);
    return Z_OK;
}
}
