#include <ctype.h>
#include <string.h>

typedef struct Token_82935720 {
    int kind;
    int unk4;
    const char *text; /* 0x08 */
} Token_82935720;

extern unsigned int fn_82F65B18(const char *text);
extern const char lbl_821C44AC[]; /* "position" */
extern const char lbl_821CDB3C[]; /* "blendweight" */
extern const char lbl_821CDB2C[]; /* "blendindices" */
extern const char lbl_821AE24C[]; /* "normal" */
extern const char lbl_821CDB24[]; /* "psize" */
extern const char lbl_821CDB18[]; /* "texcoord" */
extern const char lbl_821CDB10[]; /* "tangent" */
extern const char lbl_821CDB04[]; /* "binormal" */
extern const char lbl_821CDAF8[]; /* "tessfactor" */
extern const char lbl_821CDAEC[]; /* "positiont" */
extern const char lbl_821CDAE4[]; /* "color" */
extern const char lbl_821CDAE0[]; /* "fog" */
extern const char lbl_821CDAD8[]; /* "depth" */
extern const char lbl_821CDAD0[]; /* "sample" */

/* Parses a vertex semantic such as "texcoord3" into its usage and usage index. */
int fn_82935720(Token_82935720 *token, int *usage, unsigned int *usageIndex)
{
    char name[20];
    char *p;
    unsigned int length;
    unsigned int index;

    if (token->kind != 9) {
        return 0;
    }
    length = strlen(token->text);
    if (length >= 20) {
        return 0;
    }
    memcpy(name, token->text, length + 1);
    p = name;
    while (*p != '\0' && isalpha(*p)) {
        p++;
    }
    if (*p != '\0') {
        index = fn_82F65B18(p);
    } else {
        index = 0;
    }
    *usageIndex = index;
    if (index > 15) {
        return 0;
    }
    if (*p != '\0') {
        *p = '\0';
        p++;
    }
    while (*p != '\0' && isdigit(*p)) {
        p++;
    }
    if (*p != '\0') {
        return 0;
    }
    *usage = 0;
    if (strcmp(name, lbl_821C44AC) == 0) {
        *usage = 0;
    } else if (strcmp(name, lbl_821CDB3C) == 0) {
        *usage = 1;
    } else if (strcmp(name, lbl_821CDB2C) == 0) {
        *usage = 2;
    } else if (strcmp(name, lbl_821AE24C) == 0) {
        *usage = 3;
    } else if (strcmp(name, lbl_821CDB24) == 0) {
        *usage = 4;
    } else if (strcmp(name, lbl_821CDB18) == 0) {
        *usage = 5;
    } else if (strcmp(name, lbl_821CDB10) == 0) {
        *usage = 6;
    } else if (strcmp(name, lbl_821CDB04) == 0) {
        *usage = 7;
    } else if (strcmp(name, lbl_821CDAF8) == 0) {
        *usage = 8;
    } else if (strcmp(name, lbl_821CDAEC) == 0) {
        return 0;
    } else if (strcmp(name, lbl_821CDAE4) == 0) {
        *usage = 10;
    } else if (strcmp(name, lbl_821CDAE0) == 0) {
        *usage = 11;
    } else if (strcmp(name, lbl_821CDAD8) == 0) {
        *usage = 12;
    } else if (strcmp(name, lbl_821CDAD0) == 0) {
        *usage = 13;
    } else {
        return 0;
    }
    return 1;
}
