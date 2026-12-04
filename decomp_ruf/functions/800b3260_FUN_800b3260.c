// ===== 800b3260 FUN_800b3260 =====

undefined4 FUN_800b3260(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0xe7c);
  iVar1 = iVar3 + -1;
  *(int *)(param_1 + 0xe7c) = iVar1;
  if (iVar1 < 0) {
    *(undefined4 *)(param_1 + 0xe7c) = 4;
  }
  iVar1 = param_1 + iVar3 * 4;
  uVar2 = *(undefined4 *)(iVar1 + 0xe68);
  *(undefined4 *)(iVar1 + 0xe68) = 0xffffffff;
  return uVar2;
}
