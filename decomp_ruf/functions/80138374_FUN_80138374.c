// ===== 80138374 FUN_80138374 =====

void FUN_80138374(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  iVar1 = 0;
  iVar2 = 0;
  iVar4 = 5;
  do {
    if (*(int *)(param_1 + 0x34) + iVar3 < *(int *)(param_1 + 0x110)) {
      *(int *)(DAT_80571398 + iVar2 + 0xe8) =
           *(int *)(param_1 + 0x34) * 0x24 + iVar1 + *(int *)(param_1 + 0x10c);
    }
    else {
      *(undefined4 *)(DAT_80571398 + iVar2 + 0xe8) = 0;
    }
    iVar1 = iVar1 + 0x24;
    iVar2 = iVar2 + 4;
    iVar3 = iVar3 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return;
}
