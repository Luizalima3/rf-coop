// ===== 8015cf3c FUN_8015cf3c =====

void FUN_8015cf3c(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  
  FUN_8015c988((int *)(param_1 + 0xc));
  FUN_8015c0d0((undefined4 *)(param_1 + 0x10));
  iVar5 = *(int *)(param_1 + 0x46c);
  if (iVar5 != 0) {
    iVar2 = FUN_800d50c4(iVar5);
    bVar1 = iVar2 != 0;
    iVar2 = FUN_800d5140(iVar5);
    if ((iVar2 != 0) &&
       (-1 < (int)(*(uint *)(iVar5 + 0x72c) << 4 | *(uint *)(iVar5 + 0x72c) >> 0x1c))) {
      bVar1 = true;
    }
    if (bVar1) {
      uVar3 = FUN_800d57b4(iVar5);
      *(undefined4 *)(param_1 + 0x484) = uVar3;
      uVar4 = FUN_8015ce8c();
      if (uVar4 != 0) {
        FUN_8015d874(param_1,1);
        FUN_8011ea94(-0x7fb461ec,1);
        FUN_8015cef0();
      }
    }
  }
  return;
}
