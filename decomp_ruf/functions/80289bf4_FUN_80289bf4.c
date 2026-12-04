// ===== 80289bf4 FUN_80289bf4 =====

void FUN_80289bf4(undefined4 param_1,undefined4 param_2,uint param_3,int *param_4)

{
  uint uVar1;
  undefined1 uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined8 uVar15;
  
  uVar15 = FUN_802559e8();
  uVar4 = (uint)((ulonglong)uVar15 >> 0x20);
  uVar7 = (int)uVar15 + 3;
  uVar6 = uVar7 & 0xfffffffc;
  uVar5 = uVar6 + 0xc & 0xffff;
  uVar1 = uVar4 & 0xff;
  (&DAT_80539b18)[uVar4 & 0xff] = param_4;
  piVar3 = (int *)0x0;
  (&DAT_80539b3c)[uVar4 & 0xff] = (int *)((int)param_4 + uVar5 * param_3);
  (&DAT_80539b60)[uVar4 & 0xff] = (short)(uVar6 + 0xc);
  uVar4 = 0;
  (&DAT_80539a90)[uVar1 * 8] = (ushort)uVar7 & 0xfffc;
  (&DAT_80539a92)[uVar1 * 8] = (short)param_3;
  (&DAT_80539a94)[uVar1 * 8] = 0;
  (&DAT_80539a96)[uVar1 * 8] = 0;
  (&DAT_80539a88)[uVar1 * 4] = param_4;
  if (param_3 != 0) {
    uVar2 = (undefined1)((ulonglong)uVar15 >> 0x20);
    if (8 < param_3) {
      uVar8 = param_3 + 0xfff8 & 0xffff;
      uVar7 = uVar8 + 7 >> 3;
      while (uVar8 != 0) {
        *(undefined1 *)((int)param_4 + 5) = 0xf0;
        piVar9 = (int *)((int)param_4 + uVar5);
        iVar10 = (int)piVar9 + uVar5;
        *(undefined1 *)(param_4 + 1) = uVar2;
        iVar11 = iVar10 + uVar5;
        iVar12 = iVar11 + uVar5;
        *(undefined1 *)((int)param_4 + 6) = 0;
        iVar13 = iVar12 + uVar5;
        iVar14 = iVar13 + uVar5;
        *(undefined4 *)((int)param_4 + uVar6 + 8) = 0xddbaddba;
        piVar3 = (int *)(iVar14 + uVar5);
        *param_4 = (int)piVar9;
        *(undefined1 *)((int)piVar9 + 5) = 0xf0;
        param_4 = (int *)((int)piVar3 + uVar5);
        uVar4 = uVar4 + 8;
        *(undefined1 *)(piVar9 + 1) = uVar2;
        *(undefined1 *)((int)piVar9 + 6) = 0;
        *(undefined4 *)((int)piVar9 + uVar6 + 8) = 0xddbaddba;
        *piVar9 = iVar10;
        *(undefined1 *)(iVar10 + 5) = 0xf0;
        *(undefined1 *)(iVar10 + 4) = uVar2;
        *(undefined1 *)(iVar10 + 6) = 0;
        *(undefined4 *)(iVar10 + uVar6 + 8) = 0xddbaddba;
        *(int *)((int)piVar9 + uVar5) = iVar11;
        *(undefined1 *)(iVar11 + 5) = 0xf0;
        *(undefined1 *)(iVar11 + 4) = uVar2;
        *(undefined1 *)(iVar11 + 6) = 0;
        *(undefined4 *)(iVar11 + uVar6 + 8) = 0xddbaddba;
        *(int *)(iVar10 + uVar5) = iVar12;
        *(undefined1 *)(iVar12 + 5) = 0xf0;
        *(undefined1 *)(iVar12 + 4) = uVar2;
        *(undefined1 *)(iVar12 + 6) = 0;
        *(undefined4 *)(iVar12 + uVar6 + 8) = 0xddbaddba;
        *(int *)(iVar11 + uVar5) = iVar13;
        *(undefined1 *)(iVar13 + 5) = 0xf0;
        *(undefined1 *)(iVar13 + 4) = uVar2;
        *(undefined1 *)(iVar13 + 6) = 0;
        *(undefined4 *)(iVar13 + uVar6 + 8) = 0xddbaddba;
        *(int *)(iVar12 + uVar5) = iVar14;
        *(undefined1 *)(iVar14 + 5) = 0xf0;
        *(undefined1 *)(iVar14 + 4) = uVar2;
        *(undefined1 *)(iVar14 + 6) = 0;
        *(undefined4 *)(iVar14 + uVar6 + 8) = 0xddbaddba;
        *(int **)(iVar13 + uVar5) = piVar3;
        *(undefined1 *)((int)piVar3 + 5) = 0xf0;
        *(undefined1 *)(piVar3 + 1) = uVar2;
        *(undefined1 *)((int)piVar3 + 6) = 0;
        *(undefined4 *)((int)piVar3 + uVar6 + 8) = 0xddbaddba;
        *(int **)(iVar14 + uVar5) = param_4;
        uVar7 = uVar7 - 1;
        uVar8 = uVar7;
      }
    }
    iVar10 = param_3 - (uVar4 & 0xffff);
    if ((uVar4 & 0xffff) < param_3) {
      do {
        piVar3 = param_4;
        *(undefined1 *)((int)piVar3 + 5) = 0xf0;
        *(undefined1 *)(piVar3 + 1) = uVar2;
        *(undefined1 *)((int)piVar3 + 6) = 0;
        *(undefined4 *)((int)piVar3 + uVar6 + 8) = 0xddbaddba;
        *piVar3 = (int)((int)piVar3 + uVar5);
        iVar10 = iVar10 + -1;
        param_4 = (int *)((int)piVar3 + uVar5);
      } while (iVar10 != 0);
    }
  }
  *piVar3 = 0;
  (&DAT_80539a8c)[uVar1 * 4] = piVar3;
  FUN_80255a34();
  return;
}
