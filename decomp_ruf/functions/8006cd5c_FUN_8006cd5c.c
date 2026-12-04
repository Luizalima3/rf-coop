// ===== 8006cd5c FUN_8006cd5c =====

void FUN_8006cd5c(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  
  bVar1 = false;
  iVar5 = *(int *)(param_1 + 0x5c0);
  if ((-1 < iVar5) && (iVar5 < 0x25)) {
    bVar1 = true;
  }
  if (bVar1) {
    *(undefined4 *)(param_1 + 0x9ec) = 2;
    *(undefined4 *)(param_1 + 0x9e4) = 1;
    *(undefined4 *)(param_1 + 0x9e8) = 2;
    *(undefined4 *)(param_1 + 0x9f0) = 0;
    *(undefined4 *)(param_1 + 0x9f8) = 0;
  }
  else {
    iVar2 = FUN_8007dad4(*(int *)(param_1 + 0xac));
    piVar3 = (int *)FUN_800f2a0c(*(int *)(iVar2 + 0xc));
    if (iVar5 != 0x2e8) {
      bVar1 = false;
      if ((0x160 < iVar5) && (iVar5 < 0x169)) {
        bVar1 = true;
      }
      if (((!bVar1) && ((*(byte *)(*piVar3 + *(int *)(param_1 + 0x100) * 0x24 + 1) & 5) == 0)) &&
         (*(int *)(param_1 + 0xa48) == 0)) {
        uVar4 = FUN_800c70a0();
        if (((uVar4 == 0) || (iVar5 = FUN_800c341c(param_1), iVar5 == 0)) ||
           (iVar5 = FUN_8006cee8(param_1,*(int *)(param_1 + 0x5c0)), iVar5 == 0)) {
          *(undefined4 *)(param_1 + 0x9e4) = 0;
          *(undefined4 *)(param_1 + 0x9ec) = 1;
          *(undefined4 *)(param_1 + 0x9e8) = 0;
          *(undefined4 *)(param_1 + 0x9f0) = 0;
          *(undefined4 *)(param_1 + 0x9f8) = 0;
          return;
        }
        if (*(int *)(param_1 + 0x9e4) == 0) {
          *(undefined4 *)(param_1 + 0x9bc) = *(undefined4 *)(param_1 + 0x99c);
          *(undefined4 *)(param_1 + 0x9c0) = *(undefined4 *)(param_1 + 0x9a0);
          *(undefined4 *)(param_1 + 0x9c4) = *(undefined4 *)(param_1 + 0x9a4);
          return;
        }
        *(undefined4 *)(param_1 + 0x9bc) = *(undefined4 *)(param_1 + 0x990);
        *(undefined4 *)(param_1 + 0x9c0) = *(undefined4 *)(param_1 + 0x994);
        *(undefined4 *)(param_1 + 0x9c4) = *(undefined4 *)(param_1 + 0x998);
        return;
      }
    }
    *(undefined4 *)(param_1 + 0x9e4) = 0;
    *(undefined4 *)(param_1 + 0x9ec) = 1;
    *(undefined4 *)(param_1 + 0x9e8) = 0;
    *(undefined4 *)(param_1 + 0x9f0) = 0;
    *(undefined4 *)(param_1 + 0x9f8) = 0;
  }
  return;
}
