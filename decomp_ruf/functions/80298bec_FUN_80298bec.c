// ===== 80298bec FUN_80298bec =====

void FUN_80298bec(undefined4 param_1,undefined4 param_2,ushort *param_3)

{
  byte bVar1;
  ushort uVar2;
  ushort *puVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint uVar7;
  uint uVar8;
  undefined2 *puVar9;
  ulonglong uVar10;
  
  uVar10 = FUN_80255a08();
  uVar7 = (uint)(uVar10 >> 0x20);
  if (0x1ffffffff < uVar10) {
    uVar7 = 0x80;
  }
  if (param_3 != (ushort *)0x0) {
    bVar1 = *(byte *)(param_3 + 4);
    uVar8 = 0;
    puVar9 = &DAT_8053d98c;
    do {
      if ((*(char *)((int)puVar9 + 0x119) != '\0') &&
         (iVar4 = FUN_802592d8((int)(puVar9 + 4),(int)uVar10,6), iVar4 == 0)) break;
      uVar8 = uVar8 + 1;
      puVar9 = puVar9 + 0x8e;
    } while (uVar8 < 4);
    uVar8 = uVar8 & 0xff;
    if (uVar8 != 4) {
      iVar4 = uVar8 * 0x22;
      uVar5 = bVar1 & 0xef;
      if ((((bVar1 & 0xef) == 0) ||
          (puVar6 = FUN_802966a4(),
          (*(byte *)(uVar5 + 0x8057737b) & puVar6[*(byte *)(uVar5 + 0x80577377)]) != 0)) &&
         (((bVar1 & 0xef) != (uint)(byte)(&DAT_8053de44)[iVar4] ||
          (((bVar1 & 0xef) != 0 &&
           ((*param_3 < *(ushort *)(&DAT_8053de42 + iVar4) ||
            (*(ushort *)(&DAT_8053de42 + iVar4) < param_3[1])))))))) {
        if ((uVar7 != 0x80) && (((&DAT_8053deb0)[(uVar7 & 0xff) * 8] & 1) != 0)) {
          uVar2 = param_3[1];
          puVar3 = (ushort *)(uVar7 * 10 + iVar4 + -0x7fac21dc);
          *puVar3 = *param_3;
          puVar3[1] = uVar2;
          uVar2 = param_3[3];
          puVar3[2] = param_3[2];
          puVar3[3] = uVar2;
          puVar3[4] = param_3[4];
          (&DAT_8053de45)[iVar4] = 1;
        }
        if ((((&DAT_8053de44)[iVar4] != '\x01') && ((&DAT_8053de44)[iVar4] != '\x04')) &&
           (DAT_8053debc == '\x04')) {
          FUN_802992b8(uVar7,uVar8,param_3);
        }
      }
    }
  }
  FUN_80255a54();
  return;
}
