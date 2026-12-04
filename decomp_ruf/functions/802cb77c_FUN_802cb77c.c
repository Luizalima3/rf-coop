// ===== 802cb77c FUN_802cb77c =====

undefined4 FUN_802cb77c(int *param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (((param_2 == *param_1) && (*(short *)(param_1 + 1) == -0x101)) &&
     (*(short *)((int)param_1 + 6) == 8)) {
    uVar1 = 1;
  }
  return uVar1;
}
