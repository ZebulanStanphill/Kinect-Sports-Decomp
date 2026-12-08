typedef struct Outer_828DAC60 { struct Outer_828DAC60 *next; unsigned pad[3]; void *value; } Outer_828DAC60;
typedef struct Inner_828DAC60 { struct Inner_828DAC60 *next; unsigned pad[2]; unsigned *value; } Inner_828DAC60;
typedef struct Tree_828DAC60 { unsigned count; Inner_828DAC60 *head; } Tree_828DAC60;
typedef struct Group_828DAC60 { unsigned pad[3]; unsigned count; unsigned __int64 *ids; unsigned extra; } Group_828DAC60;
typedef struct Groups_828DAC60 { unsigned count; Group_828DAC60 *data; } Groups_828DAC60;
typedef unsigned __int64 (*Id_828DAC60)(void *);
typedef void *(*Object_828DAC60)(void *);
extern unsigned char fn_828ACCE8(void *);
extern unsigned __int64 fn_828D2EE0(void *);
extern unsigned char fn_828D3188(void *);
extern void fn_82BA02A8(void *);
extern unsigned char fn_828D31A8(void *);
extern void fn_828D2F28(void *);
extern Groups_828DAC60 *fn_828EDED8(void *);
extern void fn_82381BC0(void *);
extern void fn_828A0E20(void *);
extern int fn_82A4AAA8(void);
extern void *fn_8265C9E0(unsigned);
extern unsigned fn_823AA970(void *);
extern void *fn_828C8008(void *,unsigned,unsigned,unsigned);
extern void fn_82886518(void *,int,int);
extern unsigned fn_82897BD0(void *);
extern void fn_828BE158(void *,void *,unsigned,unsigned);
extern void fn_828AECC0(void *,unsigned);
extern void fn_828D2DB8(void *,unsigned);
void fn_828DAC60(char *self) {
    unsigned char bad=!fn_828ACCE8(*(void **)(self+8)) || fn_828D2EE0(self)>10000;
    unsigned char changed;
    Groups_828DAC60 *groups;
    Outer_828DAC60 *it;
    Inner_828DAC60 *subit;
    if (bad) goto cancel;
    if (!fn_828D3188(self)) return;
    fn_82BA02A8(self);
    if (fn_828D31A8(self)) goto process;
cancel:
    fn_828D2F28(self);
    return;
process:
    changed=0;
    groups=fn_828EDED8(*(void **)(*(char **)(self+8)+0x8c));
    it=(*(Outer_828DAC60 ***)(*(char **)(self+8)+0x200))[0];
    if (it!=*(Outer_828DAC60 **)(*(char **)(self+8)+0x200)) do {
        unsigned *entry=(unsigned *)it->value;
        Tree_828DAC60 *tree;
        unsigned char all=1;
        fn_82381BC0(&it);
        tree=(Tree_828DAC60 *)(entry+0x15);
        subit=tree->head->next;
        if (subit!=tree->head) do {
            unsigned char found=0;
            unsigned *obj=subit->value;
            unsigned i;
            for (i=0;i<groups->count;i++) {
                Group_828DAC60 *group=&groups->data[i];
                unsigned j;
                for (j=0;j<group->count;j++) {
                    unsigned __int64 *ids=group->ids;
                    if (ids[j]==(*(Id_828DAC60 *)(*obj+0x48))(obj)) found=1;
                }
            }
            all=all && found;
            fn_828A0E20(&subit);
        } while(subit!=tree->head);
        if (!all) {
            void *obj;
            changed=1;
            obj=(*(Object_828DAC60 *)(*entry+0xc))(entry);
            if (!obj) goto cancel;
            if (fn_82A4AAA8()!=2) {
                subit=(*(Inner_828DAC60 ***)(*(char **)(self+8)+0x230))[0];
                if (subit!=*(Inner_828DAC60 **)(*(char **)(self+8)+0x230)) do {
                    void *value=*(void **)((char *)subit+0x10);
                    void *mem=fn_8265C9E0(0x90);
                    void *message;
                    if (mem) message=fn_828C8008(mem,3,fn_823AA970(obj),0x10);
                    else message=0;
                    fn_82886518(message,-1,-1);
                    fn_828BE158(*(void **)(self+8),message,fn_82897BD0(value),0);
                    fn_82381BC0(&subit);
                } while (subit!=*(Inner_828DAC60 **)(*(char **)(self+8)+0x230));
                fn_828AECC0(obj,2);
            }
        }
    } while(it!=*(Outer_828DAC60 **)(*(char **)(self+8)+0x200));
    fn_828D2DB8(self,changed?7:8);
}
