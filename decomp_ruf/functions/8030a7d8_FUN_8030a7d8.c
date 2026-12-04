// ===== 8030a7d8 FUN_8030a7d8 =====

void FUN_8030a7d8(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  FUN_802f6b64(param_1);
  iVar2 = 0;
  iVar3 = param_1;
  do {
    iVar1 = FUN_8030a014(param_1 + 0x100,iVar2);
    if ((iVar1 != 0) && (*(int *)(iVar3 + 0xe48) < *(int *)(iVar3 + 0xe44))) {
      *(int *)(iVar3 + 0xe48) = *(int *)(iVar3 + 0xe48) + 1;
    }
    iVar2 = iVar2 + 1;
    iVar3 = iVar3 + 0x10;
  } while (iVar2 < 8);
  return;
}
