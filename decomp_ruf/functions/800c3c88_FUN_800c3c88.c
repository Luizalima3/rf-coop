// ===== 800c3c88 FUN_800c3c88 =====

undefined4 FUN_800c3c88(int param_1)

{
  uint uVar1;
  sbyte sVar2;
  int iVar3;
  bool bVar5;
  int iVar4;
  
  bVar5 = true;
  if (((DAT_80499094 & 0x20) == 0) && (uVar1 = FUN_801a8f18(-0x7fb61ec0,0x20), uVar1 == 0)) {
    bVar5 = false;
  }
  if (((((!bVar5) && (*(int *)(param_1 + 0xab4) == 0xb)) &&
       (iVar3 = *(int *)(param_1 + 0xa48), DAT_805711ec == 0)) &&
      (uVar1 = countLeadingZeros(DAT_80571188 & 1), uVar1 >> 5 != 0)) &&
     (((*(int *)(param_1 + 0x290) == 0 || (*(int *)(param_1 + 0x290) == 1)) &&
      ((iVar3 != 0 &&
       (sVar2 = FUN_8015f2b0(-0x7fb60e50,*(int *)(iVar3 + 0x74)), (1 << sVar2 & 0x180000U) != 0)))))
     ) {
    iVar3 = *(int *)(iVar3 + 0x74);
    if ((iVar3 < 0x25) || (0x54 < iVar3)) {
      if ((iVar3 < 0x73) || (0x85 < iVar3)) {
        if ((iVar3 < 0x86) || (0x150 < iVar3)) {
          iVar4 = 0;
          if ((0x150 < iVar3) && (iVar3 < 0x161)) {
            iVar4 = iVar3 + -0x43;
          }
        }
        else {
          iVar4 = iVar3 + -0x43;
        }
      }
      else {
        iVar4 = iVar3 + -0x43;
      }
    }
    else {
      iVar4 = iVar3 + -0x25;
    }
    if ((&DAT_804a045e)[iVar4 * 0x10] == '\x01') {
      return 1;
    }
  }
  return 0;
}
