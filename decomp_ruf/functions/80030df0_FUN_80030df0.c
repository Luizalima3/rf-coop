// ===== 80030df0 FUN_80030df0 =====

void FUN_80030df0(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  
  uVar3 = 0;
  do {
    FUN_80030d1c(param_1,param_2,uVar3);
    uVar3 = uVar3 + 1;
  } while ((int)uVar3 < 3);
  puVar4 = (uint *)(param_2 + 0x78);
  iVar2 = 0;
  do {
    FUN_80030c18(puVar4);
    iVar2 = iVar2 + 1;
    puVar4 = puVar4 + 2;
  } while (iVar2 < 3);
  iVar2 = 0;
  for (uVar3 = 0; uVar3 < *(uint *)(param_2 + 0x34); uVar3 = uVar3 + 1) {
    iVar1 = *(int *)(param_2 + 0x38) + *(int *)(param_2 + 0x3c) * uVar3;
    if (*(short *)(*(int *)(iVar1 + 0x3c) + 0x66) != -1) {
      *(int *)(*(int *)(param_2 + 0x68) + iVar2) = iVar1;
      iVar2 = iVar2 + 4;
    }
  }
  return;
}
