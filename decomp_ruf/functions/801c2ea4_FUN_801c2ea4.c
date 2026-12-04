// ===== 801c2ea4 FUN_801c2ea4 =====

void FUN_801c2ea4(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if ((0 < *(int *)(param_1 + 0xd40)) && (*(int *)(param_1 + 0xd44) != 0)) {
    iVar3 = 0;
    iVar4 = param_1;
    for (iVar2 = 0; iVar2 < *(int *)(param_1 + 0xd40); iVar2 = iVar2 + 1) {
      if ((*(int *)(iVar4 + 0xd48) != 0) &&
         (iVar1 = FUN_80031be0(*(int *)(param_1 + 0x70),
                               *(char **)(*(int *)(param_1 + 0xd44) + iVar3)), iVar1 != 0)) {
        iVar1 = *(int *)(iVar1 + 0x50);
        local_20 = *(undefined4 *)(iVar1 + 0x2c);
        local_24 = *(undefined4 *)(iVar1 + 0x1c);
        local_28 = *(undefined4 *)(iVar1 + 0xc);
        local_1c = local_28;
        local_18 = local_24;
        local_14 = local_20;
        FUN_8015811c(*(int **)(iVar4 + 0xd48),&local_28);
      }
      iVar4 = iVar4 + 4;
      iVar3 = iVar3 + 4;
    }
  }
  return;
}
