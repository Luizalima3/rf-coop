// ===== 800932f8 FUN_800932f8 =====

undefined4 FUN_800932f8(float *param_1,float *param_2)

{
  byte bVar1;
  byte bVar2;
  
  bVar1 = *param_2 < *param_1;
  if (param_1[3] < *param_2) {
    bVar1 = bVar1 | 2;
  }
  if (param_2[1] < param_1[1]) {
    bVar1 = bVar1 | 4;
  }
  if (param_1[4] < param_2[1]) {
    bVar1 = bVar1 | 8;
  }
  if (param_2[2] < param_1[2]) {
    bVar1 = bVar1 | 0x10;
  }
  if (param_1[5] < param_2[2]) {
    bVar1 = bVar1 | 0x20;
  }
  bVar2 = param_2[3] < *param_1;
  if (param_1[3] < param_2[3]) {
    bVar2 = bVar2 | 2;
  }
  if (param_2[4] < param_1[1]) {
    bVar2 = bVar2 | 4;
  }
  if (param_1[4] < param_2[4]) {
    bVar2 = bVar2 | 8;
  }
  if (param_2[5] < param_1[2]) {
    bVar2 = bVar2 | 0x10;
  }
  if (param_1[5] < param_2[5]) {
    bVar2 = bVar2 | 0x20;
  }
  if ((bVar1 == 0) && (bVar2 == 0)) {
    return 2;
  }
  if (((bVar1 & 0x2a) == 0) && ((bVar2 & 0x15) == 0)) {
    return 1;
  }
  return 0;
}
