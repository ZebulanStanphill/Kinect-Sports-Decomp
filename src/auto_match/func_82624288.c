typedef struct
{
    char p[8];
    int index;
    char q[16];
    float scale;
}
Settings_82624288;
extern Settings_82624288 lbl_83274AE0;
extern void *lbl_831E7984[];
extern void fn_825541F8(unsigned short *,const char *,int);
extern float fn_82588058(unsigned short *,void *,float);
int fn_82624288(const char *s)
{
    unsigned short buf[0x800];
    fn_825541F8(buf,s,0x800);
    {
        int i=lbl_83274AE0.index;
        return (int)fn_82588058(buf,lbl_831E7984[i],lbl_83274AE0.scale);
    }
}
