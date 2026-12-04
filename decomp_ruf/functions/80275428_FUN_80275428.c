// ===== 80275428 FUN_80275428 =====

undefined4 FUN_80275428(int param_1,undefined1 *param_2,uint param_3)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  
  uVar6 = 0x73b5dbfa;
  bVar1 = false;
  uVar7 = 0;
  uVar2 = 0;
  uVar5 = 0;
  iVar8 = 0x80;
  do {
    if (*(byte *)(uVar5 + 0x80003800) != 0) {
      uVar3 = (*(byte *)(uVar5 + 0x80003800) ^ uVar6) & 0xff;
      if ((*(char *)(param_1 + uVar7) == '\0') && (uVar3 == 0x3d)) {
        bVar1 = true;
        break;
      }
      uVar3 = countLeadingZeros((uVar3 ^ (int)*(char *)(param_1 + uVar7)) & 0xdf);
      uVar7 = uVar7 + 1 & -(uVar3 >> 5 & 1);
    }
    uVar3 = uVar6 >> 0x1f | uVar6 << 1;
    if (*(byte *)(uVar5 + 0x80003801) != 0) {
      uVar4 = (*(byte *)(uVar5 + 0x80003801) ^ uVar3) & 0xff;
      if ((*(char *)(param_1 + uVar7) == '\0') && (uVar4 == 0x3d)) {
        bVar1 = true;
        uVar5 = uVar5 + 1;
        uVar6 = uVar3;
        break;
      }
      uVar4 = countLeadingZeros((uVar4 ^ (int)*(char *)(param_1 + uVar7)) & 0xdf);
      uVar7 = uVar7 + 1 & -(uVar4 >> 5 & 1);
    }
    uVar6 = (uVar6 & 0x7fffffff) >> 0x1e | uVar3 << 1;
    uVar5 = uVar5 + 2;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  if (bVar1) {
    while ((uVar5 + 1 < 0x100 && (uVar2 < param_3))) {
      uVar6 = uVar6 >> 0x1f | uVar6 << 1;
      uVar7 = 0;
      if ((*(byte *)(uVar5 + 0x80003801) != 0) &&
         ((uVar7 = (*(byte *)(uVar5 + 0x80003801) ^ uVar6) & 0xff, uVar7 == 0xd || (uVar7 == 10))))
      {
        uVar7 = 0;
      }
      *param_2 = (char)uVar7;
      uVar2 = uVar2 + 1;
      param_2 = param_2 + 1;
      uVar5 = uVar5 + 1;
      if (uVar7 == 0) {
        return 1;
      }
    }
  }
  return 0;
}
