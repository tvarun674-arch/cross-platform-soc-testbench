#include "hal.h"
int regression(void){
 hal_reset();
 for(u32 i=0;i<64;i++)if(hal_read(i*4)!=0)return 1;
 u32 seed=2026;
 for(u32 pass=0;pass<16;pass++){
 u32 expected[64];
 for(u32 i=0;i<64;i++){seed=seed*1664525u+1013904223u;expected[i]=seed;hal_write(i*4,seed);}
 for(u32 i=0;i<64;i++)if(hal_read(i*4)!=expected[i])return 2;
 }
 hal_reset();for(u32 i=0;i<64;i++)if(hal_read(i*4))return 3;
 return 0;
}
