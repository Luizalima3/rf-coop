// ===== 802000a4 FUN_802000a4 =====

void FUN_802000a4(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  piVar1 = (int *)FUN_8020012c(param_1);
  iVar2 = FUN_80200098(param_1);
  iVar4 = *(int *)(param_1 + 0x1c);
  uVar3 = FUN_801894d8(piVar1,*(int *)(iVar2 + 0x3ec));
  FUN_80119ffc(iVar4 + 0x44,uVar3);
  return;
}
