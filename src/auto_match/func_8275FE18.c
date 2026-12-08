typedef struct State_8275FE18 {
    unsigned char *data;
    unsigned position,count;
    int first,last;
    unsigned flags,status;
    short *shorts;
    unsigned *words;
    float scale;
} State_8275FE18;
typedef struct Input_8275FE18 { unsigned unused; unsigned data; unsigned pad[6]; float scale; } Input_8275FE18;
extern unsigned lbl_8201482C[];
void fn_8275FE18(State_8275FE18 *self,Input_8275FE18 *input) {
    unsigned char *data=(unsigned char *)input->data;
    unsigned char h;
    unsigned alignment,stride,offset;
    self->position=0;
    self->data=data;
    self->scale=input->scale;
    self->status=1;
    if (!self->data) {
        self->count=0;
        self->flags=0;
        self->words=0;
    } else {
        h=*self->data;
        if (h&1) {
            self->count=((h>>1)&3)+1;
            self->shorts=(short *)((unsigned)(data+5)&~1u);
            self->flags=(h>>3)&15;
            self->first=*self->shorts++;
            self->last=*self->shorts++;
            return;
        }
        alignment=(h>>1)&3;
        stride=((h&8)!=0)?4:2;
        if (alignment==0) {
            self->count=0;
            return;
        }
        offset=lbl_8201482C[alignment];
        self->count=h>>4;
        data=(unsigned char *)((((unsigned)(data+alignment)&~(alignment-1))+offset*3+stride-1)&~(stride-1));
        if (stride==2) {
            self->shorts=(short *)data;
            if (self->count==0) self->count=(unsigned short)*self->shorts++;
            self->first=*self->shorts++;
            self->last=*self->shorts++;
            self->flags=(unsigned short)*self->shorts++;
            self->words=0;
            return;
        }
        self->words=(unsigned *)data;
        if (self->count==0) self->count=*self->words++;
        self->first=*self->words++;
        self->last=*self->words;
        self->words++;
        self->flags=*self->words++;
    }
    self->shorts=0;
}
