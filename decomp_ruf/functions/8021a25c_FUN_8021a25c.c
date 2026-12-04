// ===== 8021a25c FUN_8021a25c =====

void FUN_8021a25c(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_2 + -1;
  iVar3 = param_1 + iVar2 * 4;
  for (; -1 < iVar2; iVar2 = iVar2 + -1) {
    if (((*(int *)(iVar3 + 0x58) != 0) && (iVar1 = *(int *)(iVar3 + 0x14), iVar1 != -1)) &&
       ((int)(uint)*(ushort *)(*(int *)(iVar3 + 0x58) + iVar1 * 8 + 0x10) <= param_3)) {
      FUN_8021a1f4(param_1,iVar2,iVar1);
    }
    iVar3 = iVar3 + -4;
  }
  return;
}
