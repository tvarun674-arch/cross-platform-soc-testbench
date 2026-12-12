#ifndef HAL_H
#define HAL_H
#ifdef __cplusplus
extern "C" {
#endif
typedef unsigned int u32;
void hal_reset(void);
void hal_write(u32 address,u32 value);
u32 hal_read(u32 address);
int regression(void);
#ifdef __cplusplus
}
#endif
#endif
