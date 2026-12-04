// ===== 8010bb4c FUN_8010bb4c =====

uint FUN_8010bb4c(undefined4 param_1,int *param_2)

{
  uint uVar1;
  
  if (*param_2 < 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = FUN_800a756c(*param_2);
    uVar1 = (-uVar1 | uVar1) >> 0x1f;
  }
  return uVar1;
}
