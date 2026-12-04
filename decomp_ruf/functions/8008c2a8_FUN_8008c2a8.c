// ===== 8008c2a8 FUN_8008c2a8 =====

undefined4 FUN_8008c2a8(int param_1,float *param_2,float *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int local_18;
  undefined4 local_14 [4];
  
  iVar1 = FUN_80088abc(param_1 + *(int *)(param_1 + 0x4150) * 0x4150,param_2,param_3,local_14,
                       &local_18);
  if ((iVar1 == 0) || (local_18 != 2)) {
    uVar2 = 0;
  }
  else {
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = local_14[0];
    }
    uVar2 = 1;
  }
  return uVar2;
}
