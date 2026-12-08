struct Entry_828DAB70 {unsigned id;unsigned char done,active;char pad[2];};
struct State_828DAB70 {char pad[8];unsigned service;char pad2[12];Entry_828DAB70 *first,*last;};
extern "C" {unsigned char fn_828ACCE8(unsigned);void fn_828D2F28(State_828DAB70*);unsigned __int64 fn_828D2EE0(State_828DAB70*);unsigned fn_8289F350(unsigned,unsigned);void fn_828EDEB8(unsigned,unsigned __int64);void fn_828D2DB8(State_828DAB70*,unsigned);}
extern "C" void fn_828DAB70(State_828DAB70 *p){
 if(!fn_828ACCE8(p->service)){fn_828D2F28(p);}else{
 bool expired=fn_828D2EE0(p)>10000;bool done=true;
 for(Entry_828DAB70 *it=p->first;it!=p->last;++it){
 if(!it->done && (!fn_8289F350(p->service,it->id)||expired)){it->active=0;it->done=1;}
 done=it->done?done:false;
 }
 if(done){unsigned service=*(unsigned *)(p->service+0x8c);fn_828EDEB8(service,*(unsigned __int64 *)(service+0x50));fn_828D2DB8(p,6);}
 }
}
