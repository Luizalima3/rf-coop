// ===== 8022d9f0 FUN_8022d9f0 =====

void FUN_8022d9f0(void)

{
  int *piVar1;
  ushort uVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  byte bVar8;
  int iVar6;
  undefined4 uVar7;
  uint unaff_r29;
  uint uVar9;
  undefined4 *puVar10;
  
  iVar5 = FUN_80255a0c();
  if (iVar5 < 5) {
    if (iVar5 == 0) {
LAB_8022da24:
      bVar3 = false;
      goto LAB_8022da30;
    }
  }
  else if (iVar5 < 7) goto LAB_8022da24;
  bVar3 = true;
LAB_8022da30:
  FUN_8022762c();
  if (!bVar3) {
    bVar8 = FUN_80242b64(1);
    unaff_r29 = (uint)bVar8;
  }
  do {
    uVar9 = 0;
    iVar6 = 0;
    puVar10 = DAT_80571500;
    while ((puVar10 != (undefined4 *)0x0 && ((uVar9 == 0 || (iVar6 == puVar10[1]))))) {
      uVar7 = (*(code *)*puVar10)(0,iVar5);
      uVar4 = countLeadingZeros(uVar7);
      piVar1 = puVar10 + 1;
      puVar10 = (undefined4 *)puVar10[2];
      uVar9 = uVar9 | uVar4 >> 5;
      iVar6 = *piVar1;
    }
    uVar7 = FUN_8022e858();
    uVar4 = countLeadingZeros(uVar7);
  } while (uVar9 != 0 || uVar4 >> 5 != 0);
  do {
    iVar6 = FUN_8022e858();
  } while (iVar6 == 0);
  FUN_8022c2b0();
  uVar9 = 0;
  iVar6 = 0;
  puVar10 = DAT_80571500;
  while ((puVar10 != (undefined4 *)0x0 && ((uVar9 == 0 || (iVar6 == puVar10[1]))))) {
    uVar7 = (*(code *)*puVar10)(1,iVar5);
    uVar4 = countLeadingZeros(uVar7);
    piVar1 = puVar10 + 1;
    puVar10 = (undefined4 *)puVar10[2];
    uVar9 = uVar9 | uVar4 >> 5;
    iVar6 = *piVar1;
  }
  FUN_8022e858();
  FUN_8022794c();
  if (!bVar3) {
    FUN_80242b64(unaff_r29);
  }
  iVar5 = DAT_800000dc;
  while (iVar5 != 0) {
    uVar2 = *(ushort *)(iVar5 + 0x2c8);
    iVar6 = *(int *)(iVar5 + 0x2fc);
    if ((uVar2 == 4) || ((uVar2 < 4 && (uVar2 == 1)))) {
      FUN_8022f8a0(iVar5);
    }
    iVar5 = iVar6;
  }
  FUN_80255a58();
  return;
}
