// ===== 8008fca8 FUN_8008fca8 =====

void FUN_8008fca8(undefined4 param_1,int param_2,float *param_3)

{
  uint uVar1;
  undefined *puVar2;
  
  puVar2 = FUN_8007d150(DAT_805706e8);
  uVar1 = countLeadingZeros(*(int *)(puVar2 + 4) + -2);
  if ((uVar1 >> 5 != 0) && (param_2 != -1)) {
    param_2 = param_2 + 1000;
  }
  if (param_2 != -1) {
    FUN_8010a794(-0x7fb46260,param_2,param_3);
  }
  return;
}
