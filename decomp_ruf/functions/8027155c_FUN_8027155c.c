// ===== 8027155c FUN_8027155c =====

void FUN_8027155c(byte *param_1,uint param_2,uint param_3,uint param_4)

{
  byte bVar1;
  
  bVar1 = 0;
  if ((param_2 & 1) != 0) {
    bVar1 = 0x10;
  }
  if ((param_2 & 2) != 0) {
    bVar1 = bVar1 | 0x20;
  }
  if ((param_3 & 1) != 0) {
    bVar1 = bVar1 | 4;
  }
  if ((param_3 & 2) != 0) {
    bVar1 = bVar1 | 8;
  }
  if ((param_4 & 1) != 0) {
    bVar1 = bVar1 | 1;
  }
  if ((param_4 & 2) != 0) {
    bVar1 = bVar1 | 2;
  }
  *param_1 = bVar1;
  return;
}
