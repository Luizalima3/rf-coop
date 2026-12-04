// ===== 801f3638 FUN_801f3638 =====

undefined4 FUN_801f3638(int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((-1 < param_2) &&
     (param_2 < *(int *)(param_1 + *(int *)(param_1 + 0xfb4) * 0x48 +
                         *(int *)(param_1 + 0xfb8) * 0xc + 0x3c4))) {
    uVar1 = 1;
  }
  return uVar1;
}
