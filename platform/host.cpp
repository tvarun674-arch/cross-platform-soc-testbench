#include "hal.h"
#include <cstdio>
#ifdef RTL
#include "Vbank.h"
static Vbank b;
static void tick(){b.clk=0;b.eval();b.clk=1;b.eval();}
void hal_reset(){b.we=0;b.reset=1;tick();b.reset=0;}
void hal_write(u32 a,u32 v){b.addr=a/4;b.wdata=v;b.we=1;tick();b.we=0;}
u32 hal_read(u32 a){b.addr=a/4;b.eval();return b.rdata;}
#else
static u32 mem[64];
void hal_reset(){for(auto &v:mem)v=0;}
void hal_write(u32 a,u32 v){mem[a/4]=v;}
u32 hal_read(u32 a){return mem[a/4];}
#endif
int main(){int r=regression();if(!r)puts("PASS: 1024 writes, 1152 reads, 2 resets");return r;}
