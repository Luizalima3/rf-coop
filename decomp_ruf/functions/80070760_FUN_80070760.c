// ===== 80070760 FUN_80070760 =====

undefined4 FUN_80070760(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_80031be0(param_2,(char *)(param_4 + 0x14));
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    *(int *)(param_3 + 0x30) = iVar1;
    if (*(float **)(param_3 + 0x48) != (float *)0x0) {
      FUN_800420f4(*(float **)(param_3 + 0x48),(float *)(param_4 + 0x2c));
    }
    if (*(float **)(param_3 + 0x4c) != (float *)0x0) {
      FUN_80041fc4(*(float **)(param_3 + 0x4c),(float *)(param_4 + 0x2c));
    }
    uVar2 = 1;
  }
  return uVar2;
}
