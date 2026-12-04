// ===== 8022d8b8 FUN_8022d8b8 =====

void FUN_8022d8b8(int param_1)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = DAT_80571500; (iVar2 != 0 && (*(uint *)(iVar2 + 4) <= *(uint *)(param_1 + 4)));
      iVar2 = *(int *)(iVar2 + 8)) {
  }
  if (iVar2 != 0) {
    *(int *)(param_1 + 8) = iVar2;
    iVar1 = *(int *)(iVar2 + 0xc);
    *(int *)(iVar2 + 0xc) = param_1;
    *(int *)(param_1 + 0xc) = iVar1;
    if (iVar1 == 0) {
      DAT_80571500 = param_1;
      return;
    }
    *(int *)(iVar1 + 8) = param_1;
    return;
  }
  if (iRam80571504 == 0) {
    DAT_80571500 = param_1;
  }
  else {
    *(int *)(iRam80571504 + 8) = param_1;
  }
  *(int *)(param_1 + 0xc) = iRam80571504;
  *(undefined4 *)(param_1 + 8) = 0;
  iRam80571504 = param_1;
  return;
}
