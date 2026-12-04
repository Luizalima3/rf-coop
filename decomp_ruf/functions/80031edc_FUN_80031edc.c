// ===== 80031edc FUN_80031edc =====

int FUN_80031edc(int param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  
  if (*(int *)(param_1 + 4) != 0) {
    if (*(int *)(param_1 + 0xc) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = param_1 + *(int *)(param_1 + 0xc);
    }
    *(int *)(param_1 + 0xc) = iVar1;
    iVar1 = 0;
    for (uVar4 = 0; uVar4 < *(uint *)(param_1 + 8); uVar4 = uVar4 + 1) {
      if ((int)uVar4 < 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(param_1 + 0xc) + iVar1;
      }
      if (*(int *)(iVar3 + 4) == 0) {
        pcVar2 = (char *)0x0;
      }
      else {
        pcVar2 = (char *)(param_1 + *(int *)(iVar3 + 4));
      }
      *(char **)(iVar3 + 4) = pcVar2;
      FUN_80031ddc(pcVar2,param_1);
      iVar1 = iVar1 + 0xc;
    }
    if (*(int *)(param_1 + 0x10) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = param_1 + *(int *)(param_1 + 0x10);
    }
    *(int *)(param_1 + 0x10) = iVar1;
    if (*(int *)(param_1 + 0x2c) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = param_1 + *(int *)(param_1 + 0x2c);
    }
    *(int *)(param_1 + 0x2c) = iVar1;
    *(undefined4 *)(param_1 + 4) = 0;
  }
  return param_1;
}
