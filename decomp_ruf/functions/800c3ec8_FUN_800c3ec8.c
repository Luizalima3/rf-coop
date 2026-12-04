// ===== 800c3ec8 FUN_800c3ec8 =====

undefined4 FUN_800c3ec8(int *param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  
  bVar1 = true;
  if (((DAT_80499094 & 0x20) == 0) && (uVar2 = FUN_801a8f18(-0x7fb61ec0,0x20), uVar2 == 0)) {
    bVar1 = false;
  }
  if ((((bVar1) || (param_1[0x2ad] != 0xb)) ||
      (iVar3 = (**(code **)(*param_1 + 0x94))(param_1), iVar3 != 0)) ||
     (((DAT_805711ec != 0 || (uVar2 = countLeadingZeros(DAT_80571188 & 0x20), uVar2 >> 5 == 0)) ||
      ((param_1[0xa4] != 0 ||
       (uVar2 = countLeadingZeros(*(ushort *)(param_1 + 0x50) & 0x10), uVar2 >> 5 == 0)))))) {
    return 0;
  }
  return 1;
}
