typedef struct Set_830B3898 {unsigned count,values[64];} Set_830B3898;
typedef struct Timeout_830B3898 {int seconds,microseconds;} Timeout_830B3898;
extern int select(int,int,Set_830B3898*,Set_830B3898*,Timeout_830B3898*);
extern int __WSAFDIsSet(unsigned,Set_830B3898*);
extern int send(unsigned,unsigned,unsigned,int);
extern unsigned WSAGetLastError(void);
unsigned fn_830B3898(unsigned self,unsigned *sock,unsigned a,unsigned b,int *out){
 Set_830B3898 read,except;Timeout_830B3898 timeout;int r;unsigned err;
 read.values[0]=*sock;timeout.seconds=0;read.count=1;timeout.microseconds=0;except.count=1;except.values[0]=read.values[0];
 r=select(0,0,&read,&except,&timeout);if(r==-1)goto fail;
 if(r!=0){if(r<=0||r>2)goto fail;r=__WSAFDIsSet(*sock,&read);if(r==0){*out=0;return 1;}
 r=send(*sock,a,b,0);if(r==0)goto fail;if(r!=-1){*out=r;return 1;}
 err=WSAGetLastError();if(err<0x2733)goto fail;if(err>0x2734&&err!=0x2747)goto fail;}
 *out=0;return 1;fail:return 0;
}
