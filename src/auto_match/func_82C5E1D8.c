/* Selects the frame-size, sample-rate and rate-index table entries for a format code. With apply set they are
   stored; otherwise they are compared with the stored ones. Returns 1 when any entry differs. */

extern const int lbl_820FC098[7];  /* basic formats: first entry */
extern const int lbl_820FC0B4[7];  /* basic formats: second entry */
extern const int lbl_820FC0D0[14]; /* extended formats (code 0x70 up): first entry */
extern const int lbl_820FC108[14]; /* extended formats (code 0x70 up): second entry */
extern const int lbl_820FC288[8];  /* indexed by the second entry, from 1 */

typedef struct Decoder_82C5E1D8 {
    char pad0[0xd60];
    int second; /* 0xd60 */
    int first;  /* 0xd64 */
    char pad1[0x39f4 - 0xd68];
    int applied; /* 0x39f4 */
    int third;   /* 0x39f8 */
} Decoder_82C5E1D8;

int fn_82C5E1D8(Decoder_82C5E1D8 *decoder, int format, int extended, int apply)
{
    int changed = 0;

    if (extended) {
        if (apply) {
            decoder->first = lbl_820FC0D0[format - 0x70];
        } else if (decoder->first != lbl_820FC0D0[format - 0x70]) {
            changed = 1;
        }
        if (apply) {
            decoder->second = lbl_820FC108[format - 0x70];
        } else if (decoder->second != lbl_820FC108[format - 0x70]) {
            changed = 1;
        }
    } else {
        if (apply) {
            decoder->first = lbl_820FC098[format];
        } else if (decoder->first != lbl_820FC098[format]) {
            changed = 1;
        }
        if (apply) {
            decoder->second = lbl_820FC0B4[format];
        } else if (decoder->second != lbl_820FC0B4[format]) {
            changed = 1;
        }
    }
    if (apply) {
        decoder->third = lbl_820FC288[decoder->second - 1];
    } else if (decoder->third != lbl_820FC288[decoder->second - 1]) {
        changed = 1;
    }
    if (decoder->applied == 0 && apply) {
        decoder->applied = 1;
    }
    return changed;
}
