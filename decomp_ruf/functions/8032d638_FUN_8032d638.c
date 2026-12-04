// ===== 8032d638 FUN_8032d638 =====

/* WARNING: Removing unreachable block (ram,0x8032d968) */
/* WARNING: Removing unreachable block (ram,0x8032d960) */
/* WARNING: Removing unreachable block (ram,0x8032d958) */
/* WARNING: Removing unreachable block (ram,0x8032d7c4) */
/* WARNING: Removing unreachable block (ram,0x8032d658) */
/* WARNING: Removing unreachable block (ram,0x8032d650) */
/* WARNING: Removing unreachable block (ram,0x8032d648) */

void FUN_8032d638(undefined4 param_1,undefined4 param_2,uint param_3,float *param_4,float *param_5)

{
  ushort uVar1;
  uint uVar2;
  int *piVar3;
  ushort *puVar4;
  undefined *puVar5;
  code *pcVar6;
  code *pcVar7;
  ushort uVar9;
  byte bVar10;
  int iVar8;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  undefined8 uVar20;
  
  uVar20 = FUN_802559e4();
  piVar3 = (int *)((ulonglong)uVar20 >> 0x20);
  piVar11 = (int *)uVar20;
  iVar16 = *piVar11;
  puVar4 = (ushort *)FUN_8032a308(*(int *)(iVar16 + 0x24));
  puVar5 = (undefined *)(**(code **)(*piVar3 + 0x18))(piVar3,iVar16);
  uVar1 = *puVar4;
  pcVar6 = (code *)(**(code **)(*piVar3 + 0x10))(piVar3,uVar1 & 0x800);
  pcVar7 = (code *)(**(code **)(*piVar3 + 0x14))(piVar3,uVar1 & 0x800);
  uVar9 = FUN_8032d988(piVar3,iVar16);
  uVar13 = (uint)uVar9;
  uVar12 = countLeadingZeros((*(byte *)(puVar4 + 0x59) & 7) - 1);
  uVar2 = countLeadingZeros((*(byte *)(puVar4 + 0x59) & 7) - 2);
  uVar2 = uVar2 >> 5;
  dVar18 = (double)(FLOAT_80577cb0 *
                   (float)((double)(CONCAT44(0x43300000,(int)*(char *)((int)puVar4 + 0xa9)) ^
                                   0x80000000) - DOUBLE_80577cb8));
  if ((uVar12 >> 5 != 0) || (uVar2 != 0)) {
    uVar13 = uVar13 + 1;
  }
  FUN_80250b74(0x98,0,(short)(uVar13 << 1));
  bVar10 = FUN_8032d990(piVar3,(int)puVar4);
  if (bVar10 == 0x40) {
    dVar17 = (double)FLOAT_80577cb4;
  }
  else {
    dVar17 = FUN_8032d99c((double)(float)((double)(CONCAT44(0x43300000,uVar13 - 1) ^ 0x80000000) -
                                         DOUBLE_80577cb8));
  }
  if (((*puVar4 & 0x800) == 1) || ((*puVar4 & 0x800) != 0)) {
    iVar14 = uVar13 - 1;
    iVar15 = -1;
  }
  else {
    iVar14 = 0;
    iVar15 = 1;
  }
  if ((uVar2 != 0) && ((uVar1 & 0x800) == 0)) {
    FUN_8032d9b4(dVar18,(double)(float)(dVar17 * (double)(float)((double)(CONCAT44(0x43300000,iVar14
                                                                                  ) ^ 0x80000000) -
                                                                DOUBLE_80577cb8)),piVar3,piVar11,
                 param_3,0,puVar5,piVar11 + 0x29,param_4,param_5);
    iVar14 = iVar14 + iVar15;
  }
  iVar8 = (*pcVar6)(iVar16);
  dVar19 = DOUBLE_80577cb8;
  while (iVar8 != 0) {
    FUN_8032d9b4(dVar18,(double)(float)(dVar17 * (double)(float)((double)(CONCAT44(0x43300000,iVar14
                                                                                  ) ^ 0x80000000) -
                                                                dVar19)),piVar3,piVar11,param_3,
                 iVar8,puVar5,(undefined4 *)(iVar8 + 0xac),param_4,param_5);
    iVar8 = (*pcVar7)(iVar16,iVar8);
    iVar14 = iVar14 + iVar15;
  }
  if (uVar12 >> 5 != 0) {
    iVar16 = (*pcVar6)(iVar16);
    FUN_8032d9b4(dVar18,(double)(float)(dVar17 * (double)(float)((double)(CONCAT44(0x43300000,iVar14
                                                                                  ) ^ 0x80000000) -
                                                                DOUBLE_80577cb8)),piVar3,piVar11,
                 param_3,iVar16,puVar5,(undefined4 *)(iVar16 + 0xac),param_4,param_5);
  }
  if ((uVar2 != 0) && ((uVar1 & 0x800) != 0)) {
    FUN_8032d9b4(dVar18,(double)(float)(dVar17 * (double)(float)((double)(CONCAT44(0x43300000,iVar14
                                                                                  ) ^ 0x80000000) -
                                                                DOUBLE_80577cb8)),piVar3,piVar11,
                 param_3,0,puVar5,piVar11 + 0x29,param_4,param_5);
  }
  FUN_8032ddf0();
  FUN_80255a30();
  return;
}
