// ===== 800311a4 FUN_800311a4 =====

void FUN_800311a4(int param_1)

{
  ushort *puVar1;
  int iVar2;
  uint uVar3;
  
  for (uVar3 = 0; uVar3 < *(uint *)(param_1 + 0x34); uVar3 = uVar3 + 1) {
    iVar2 = *(int *)(param_1 + 0x38) + *(int *)(param_1 + 0x3c) * uVar3;
    if (*(char *)(*(int *)(iVar2 + 0x3c) + 0x62) != '\0') {
      puVar1 = (ushort *)FUN_80031188(param_1);
      FUN_8007c600(param_1,iVar2,puVar1);
    }
  }
  for (uVar3 = 0; uVar3 < *(uint *)(param_1 + 0x34); uVar3 = uVar3 + 1) {
    iVar2 = *(int *)(param_1 + 0x38) + *(int *)(param_1 + 0x3c) * uVar3;
    if (*(int *)(iVar2 + 100) != 0) {
      FUN_8007c76c(param_1,iVar2);
    }
  }
  return;
}
