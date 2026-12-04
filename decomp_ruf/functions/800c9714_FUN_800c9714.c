// ===== 800c9714 FUN_800c9714 =====

void FUN_800c9714(int param_1,int param_2,uint *param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int local_28 [5];
  
  if (param_2 == -2) {
    piVar1 = (int *)FUN_80097da4();
    FUN_800a2b6c(*piVar1,*param_3,local_28);
    FUN_800c9ce8(param_1,local_28[0]);
  }
  else if (param_2 == 4) {
    iVar2 = thunk_FUN_80118c38(6);
    local_28[0] = *(int *)(iVar2 + *param_3 * 8);
    FUN_800c9ce8(param_1,local_28[0]);
    uVar3 = (uint)*(ushort *)(iVar2 + *param_3 * 8 + 4);
    if (uVar3 != 0xffff) {
      FUN_8010a924(-0x7fb46260,uVar3);
      iVar2 = FUN_80097da4();
      *(undefined4 *)(*(int *)(iVar2 + 0x30) + 0x4b4) = 0;
    }
  }
  else {
    if (param_2 != 0x165) {
      return;
    }
    iVar2 = thunk_FUN_80118c38(6);
    for (iVar4 = 0; iVar4 < param_4; iVar4 = iVar4 + 1) {
      local_28[0] = *(int *)(iVar2 + *param_3 * 8);
      FUN_800c9ce8(param_1,local_28[0]);
      param_3 = param_3 + 1;
    }
  }
  iVar2 = *(int *)(param_1 + 0x49c);
  *(undefined4 *)(param_1 + 0x490) = 1;
  if ((((iVar2 != 1) && (iVar2 != 3)) && (iVar2 != 4)) && ((iVar2 != 9 && (iVar2 != 10)))) {
    FUN_800c985c(param_1);
  }
  return;
}
