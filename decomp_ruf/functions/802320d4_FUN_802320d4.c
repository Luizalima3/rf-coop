// ===== 802320d4 FUN_802320d4 =====

void FUN_802320d4(void)

{
  undefined4 *puVar1;
  int iVar2;
  float fVar3;
  double dVar4;
  uint uVar5;
  uint uVar6;
  undefined2 *puVar7;
  undefined2 *puVar8;
  
  if (*(code **)(DAT_80571578 + 0x490) != (code *)0x0) {
    (**(code **)(DAT_80571578 + 0x490))();
  }
  if (*(int *)(DAT_80571578 + 0x488) == 0) {
    uVar5 = FUN_80242cb8();
    *(uint *)(DAT_80571578 + 0x484) = uVar5 + 0x80000000;
  }
  if (*(int *)(DAT_80571578 + 0x488) == 1) {
    FUN_8022770c(*(uint *)(DAT_80571578 + 0x484),4);
    iVar2 = DAT_80571578;
    puVar1 = (undefined4 *)(DAT_80571578 + 0x484);
    *(undefined2 *)(DAT_80571578 + 0x48c) = *(undefined2 *)*puVar1;
    *(undefined2 **)(iVar2 + 0x484) = (undefined2 *)*puVar1 + 1;
    *(undefined2 *)(DAT_80571578 + 0x48e) = **(undefined2 **)(DAT_80571578 + 0x484);
  }
  if (*(int *)(DAT_80571578 + 0x488) != 0) {
    puVar8 = (undefined2 *)(DAT_80571578 + *(int *)(DAT_80571578 + 0x480) * 0x240);
    uVar6 = FUN_80242cd0();
    dVar4 = DOUBLE_80576b48;
    fVar3 = FLOAT_80576b40;
    puVar7 = puVar8;
    for (uVar5 = uVar6; uVar5 != 0; uVar5 = uVar5 - 4) {
      *puVar7 = *(undefined2 *)(DAT_80571578 + 0x48c);
      puVar7[1] = *(undefined2 *)(DAT_80571578 + 0x48e);
      puVar7 = puVar7 + 2;
      *(short *)(DAT_80571578 + 0x48c) =
           (short)(int)((float)((double)CONCAT44(0x43300000,
                                                 (int)*(short *)(DAT_80571578 + 0x48c) ^ 0x80000000)
                               - dVar4) * fVar3);
      *(short *)(DAT_80571578 + 0x48e) =
           (short)(int)((float)((double)CONCAT44(0x43300000,
                                                 (int)*(short *)(DAT_80571578 + 0x48e) ^ 0x80000000)
                               - dVar4) * fVar3);
    }
    FUN_80227738((uint)puVar8,uVar6);
    FUN_80242c04(puVar8,uVar6);
    *(int *)(DAT_80571578 + 0x480) = *(int *)(DAT_80571578 + 0x480) + 1;
    *(uint *)(DAT_80571578 + 0x480) = *(uint *)(DAT_80571578 + 0x480) & 1;
  }
  *(int *)(DAT_80571578 + 0x488) = *(int *)(DAT_80571578 + 0x488) + 1;
  return;
}
