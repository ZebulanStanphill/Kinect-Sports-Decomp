#include <ctype.h>
#include <string.h>

extern unsigned int fn_82F65B18(const char *text);
extern const char lbl_8202C540[]; /* "POSITION" */
extern const char lbl_8202C534[]; /* "BLENDWEIGHT" */
extern const char lbl_8202C524[]; /* "BLENDINDICES" */
extern const char lbl_821B87E0[]; /* "NORMAL" */
extern const char lbl_8202C51C[]; /* "PSIZE" */
extern const char lbl_8202C510[]; /* "TEXCOORD" */
extern const char lbl_8202C508[]; /* "TANGENT" */
extern const char lbl_8202C4FC[]; /* "BINORMAL" */
extern const char lbl_8202C4F0[]; /* "TESSFACTOR" */
extern const char lbl_8202C4E4[]; /* "POSITIONT" */
extern const char lbl_82015A68[]; /* "COLOR" */
extern const char lbl_8202C4E0[]; /* "FOG" */
extern const char lbl_8202C4D8[]; /* "DEPTH" */
extern const char lbl_8202C4D0[]; /* "SAMPLE" */
extern const char lbl_8202C4C8[]; /* "VFACE" */
extern const char lbl_8202C4C0[]; /* "VPOS" */
extern const char lbl_8202C4B8[]; /* "DIFFUSE" */
extern const char lbl_8202C4AC[]; /* "SPECULAR" */

/* Parses a semantic name such as "TEXCOORD3" into its usage and usage index. */
long fn_828FBE30(const char *semantic, unsigned char *usage, unsigned char *usageIndex)
{
    char name[32];
    const char *p;
    unsigned int length;
    unsigned char index;
    unsigned char kind;

    p = semantic;
    while (*p != '\0' && isalpha(*p)) {
        p++;
    }
    index = (*p != '\0') ? fn_82F65B18(p) : 0;
    if (index > 15) {
        *usage = 0;
        *usageIndex = 0xff;
        return 0x80004005;
    }
    length = p - semantic;
    if (length == 0 || length > 20) {
        return 0x80004005;
    }
    while (*p != '\0' && isdigit(*p)) {
        p++;
    }
    if (*p != '\0') {
        return 0x80004005;
    }
    for (p = semantic; *p != '\0' && isalpha(*p); p++) {
        name[p - semantic] = toupper(*p);
    }
    name[length] = '\0';
    if (strcmp(name, lbl_8202C540) == 0) {
        kind = 0;
    } else if (strcmp(name, lbl_8202C534) == 0) {
        kind = 1;
    } else if (strcmp(name, lbl_8202C524) == 0) {
        kind = 2;
    } else if (strcmp(name, lbl_821B87E0) == 0) {
        kind = 3;
    } else if (strcmp(name, lbl_8202C51C) == 0) {
        kind = 4;
    } else if (strcmp(name, lbl_8202C510) == 0) {
        kind = 5;
    } else if (strcmp(name, lbl_8202C508) == 0) {
        kind = 6;
    } else if (strcmp(name, lbl_8202C4FC) == 0) {
        kind = 7;
    } else if (strcmp(name, lbl_8202C4F0) == 0) {
        kind = 8;
    } else if (strcmp(name, lbl_8202C4E4) == 0) {
        kind = 9;
    } else if (strcmp(name, lbl_82015A68) == 0) {
        kind = 10;
    } else if (strcmp(name, lbl_8202C4E0) == 0) {
        kind = 11;
    } else if (strcmp(name, lbl_8202C4D8) == 0) {
        kind = 12;
    } else if (strcmp(name, lbl_8202C4D0) == 0) {
        kind = 13;
    } else if (strcmp(name, lbl_8202C4C8) == 0) {
        kind = 14;
    } else if (strcmp(name, lbl_8202C4C0) == 0) {
        kind = 15;
    } else if (strcmp(name, lbl_8202C4B8) == 0) {
        kind = 10;
        index = 0;
    } else if (strcmp(name, lbl_8202C4AC) == 0) {
        kind = 10;
        index = 1;
    } else {
        return 0x80004005;
    }
    *usage = kind;
    *usageIndex = index;
    return 0;
}
