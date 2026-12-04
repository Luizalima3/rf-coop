// ===== 8027dc10 FUN_8027dc10 =====

void FUN_8027dc10(void)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  int *piVar4;
  uint *puVar5;
  undefined4 uVar6;
  uint *puVar7;
  uint uVar8;
  undefined1 uVar9;
  int iVar10;
  uint uVar11;
  undefined8 uVar12;
  longlong lVar13;
  uint local_38 [14];
  
  uVar12 = FUN_802559fc();
  puVar5 = (uint *)uVar12;
  uVar3 = *puVar5;
  uVar2 = *(ushort *)((int)puVar5 + 0x1a);
  uVar8 = uVar3 & 0xff;
  puVar7 = puVar5 + 1;
  FUN_8022c2b0();
  iVar10 = (&DAT_8050b950)[(int)((ulonglong)uVar12 >> 0x20)];
  bVar1 = *(byte *)(iVar10 + 0x8c3);
  uVar6 = *(undefined4 *)(iVar10 + 0x8bc);
  if ((char)bVar1 < '\0') {
    FUN_8022c2d8();
    goto LAB_8027de2c;
  }
  *(undefined4 *)(iVar10 + 0x8bc) = 0xfffffffe;
  uVar11 = *(uint *)(iVar10 + 0x8d4) & DAT_80571afc;
  FUN_8022c2d8();
  uVar9 = (undefined1)uVar3;
  if (uVar8 == 0x10) {
    FUN_8022c2b0();
    *(undefined4 *)(iVar10 + 0x8bc) = uVar6;
    FUN_8022c2d8();
  }
  else if (uVar8 == 0x18) {
    FUN_8022c2b0();
    *(undefined4 *)(iVar10 + 0x8bc) = uVar6;
    *(char *)(iVar10 + 0x8cf) = *(char *)(iVar10 + 0x8cf) + -1;
    FUN_8022c2d8();
  }
  else {
    FUN_8022c2b0();
    if (uVar8 == 0x17) {
      *(undefined4 *)(iVar10 + 0x97c) = 0;
      *(uint *)(iVar10 + 0x978) = puVar5[9];
      *(undefined2 *)(iVar10 + 0x980) = *(undefined2 *)(puVar5 + 8);
      *(uint *)(iVar10 + 0x974) = puVar5[7];
    }
    else if (uVar8 < 0x17) {
      if (uVar8 == 0x15) {
        *(undefined4 *)(iVar10 + 0x8bc) = uVar6;
        *(uint *)(iVar10 + 0x850) = puVar5[10];
        *(undefined1 *)(iVar10 + 0x8c0) = 1;
      }
      else if (uVar8 < 0x15) goto LAB_8027dd60;
    }
    else {
      if (uVar8 == 0xff) {
        FUN_80004338((uint)local_38,(uint)puVar7,4);
        lVar13 = FUN_802302bc();
        *(ulonglong *)(iVar10 + 0x908) = lVar13 + (ulonglong)local_38[0];
        *(undefined1 *)(iVar10 + 0x910) = 1;
        goto LAB_8027de2c;
      }
LAB_8027dd60:
      *(byte *)puVar7 = *(byte *)puVar7 | 2;
    }
    *(uint *)(iVar10 + 0x89c) = puVar5[0xb];
    *(undefined1 *)(iVar10 + 0x987) = uVar9;
    lVar13 = FUN_802302bc();
    *(ulonglong *)(iVar10 + 0x908) = lVar13 + (ulonglong)(DAT_800000f8 >> 1 & 0x7ffffffe);
    *(undefined1 *)(iVar10 + 0x910) = 0;
    FUN_8022c2d8();
  }
  FUN_80284b24();
  piVar4 = FUN_8028a0d4(uVar2 + 0x12 & 0xff);
  *(ushort *)((int)piVar4 + 2) = uVar2 + 1 & 0xff;
  *(undefined2 *)(piVar4 + 1) = 10;
  *(undefined1 *)((int)piVar4 + 0x12) = uVar9;
  FUN_80004338((int)piVar4 + 0x13,(uint)puVar7,(uint)uVar2);
  if (uVar11 == 0) {
    *(byte *)((int)piVar4 + 0x13) = *(byte *)((int)piVar4 + 0x13) & 0xfe;
  }
  else {
    *(byte *)((int)piVar4 + 0x13) = *(byte *)((int)piVar4 + 0x13) | 1;
  }
  FUN_80292678((ushort)bVar1,(int)piVar4);
LAB_8027de2c:
  FUN_80255a48();
  return;
}
