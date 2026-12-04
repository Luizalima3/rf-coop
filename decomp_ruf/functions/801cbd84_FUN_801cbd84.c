// ===== 801cbd84 FUN_801cbd84 =====

void FUN_801cbd84(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  float *pfVar4;
  
  iVar3 = param_1 + param_2 * 0x2c8;
  *(int *)(param_1 + param_2 * 0x2c8) = param_3;
  pfVar4 = (float *)(*(int *)(param_1 + 0x858) + param_3 * 0x50);
  iVar1 = FUN_801cbe6c(param_1,pfVar4,(int *)(iVar3 + 0x40));
  *(int *)(iVar3 + 700) = iVar1;
  iVar1 = FUN_801cbf9c(param_1,pfVar4 + 10,(int *)(iVar3 + 0x168));
  *(int *)(iVar3 + 0x2c0) = iVar1;
  iVar1 = FUN_801cc080(param_1,pfVar4 + 0xf,(int *)(iVar3 + 0x1ec));
  *(int *)(iVar3 + 0x2c4) = iVar1;
  if (*(int *)(iVar3 + 700) != 0) {
    puVar2 = FUN_802f08cc();
    FUN_802f11f0(puVar2,param_2,(int *)(iVar3 + 0x40));
  }
  if (*(int *)(iVar3 + 0x2c0) != 0) {
    puVar2 = FUN_802f08cc();
    FUN_802f11f0(puVar2,param_2,(int *)(iVar3 + 0x168));
  }
  if (*(int *)(iVar3 + 0x2c4) != 0) {
    puVar2 = FUN_802f08cc();
    FUN_802f11f0(puVar2,param_2,(int *)(iVar3 + 0x1ec));
  }
  return;
}
