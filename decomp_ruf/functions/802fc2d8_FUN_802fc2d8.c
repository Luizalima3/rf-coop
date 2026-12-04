// ===== 802fc2d8 FUN_802fc2d8 =====

undefined4 * FUN_802fc2d8(undefined4 *param_1,int param_2)

{
  undefined *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &DAT_8039d420;
    puVar1 = FUN_80306860();
    FUN_8022d56c((int *)(puVar1 + 0x354));
    iVar3 = param_1[3];
    puVar2 = FUN_802f85a0();
    FUN_802f86b8(puVar2,iVar3,param_1[5] - iVar3);
    iVar3 = param_1[3];
    puVar2 = FUN_802f85a0();
    FUN_802f87f4(puVar2,iVar3,param_1[5] - iVar3);
    param_1[5] = param_1[3];
    puVar1 = FUN_80306860();
    FUN_8022d648((int *)(puVar1 + 0x354));
    param_1[5] = 0;
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}
