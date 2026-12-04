// ===== 801bffac FUN_801bffac =====

void FUN_801bffac(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  byte bVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined8 uVar15;
  int iStackY_bc;
  undefined4 in_stack_ffffff48;
  int local_b4 [5];
  int aiStack_a0 [3];
  int aiStack_94 [3];
  int aiStack_88 [3];
  int aiStack_7c [3];
  int aiStack_70 [3];
  int aiStack_64 [3];
  int aiStack_58 [6];
  
  *(undefined4 *)(param_9 + 0x4c) = 0;
  puVar3 = (undefined4 *)FUN_801b3a7c(0);
  iVar4 = FUN_801b39d8(puVar3,0x45c0);
  *(int *)(param_9 + 0x48) = iVar4;
  *(undefined4 *)(param_9 + 0xc0) = 0;
  *(undefined4 *)(param_9 + 0xc4) = 0xffffffff;
  uVar8 = 0xc;
  uVar9 = 9;
  uVar15 = FUN_80255624((int)(local_b4 + -1),&LAB_801c07c8,FUN_801c07e8,0xc,9);
  puVar3 = (undefined4 *)FUN_801b3a7c(1);
  piVar5 = (int *)FUN_801b39d8(puVar3,0x7450);
  piVar6 = (int *)0x0;
  if (piVar5 != (int *)0x0) {
    uVar8 = 0x14;
    uVar9 = 0x5d0;
    piVar6 = FUN_80255464(piVar5,&LAB_801c07a8,FUN_801c0840,0x14,0x5d0);
  }
  iVar12 = 0;
  *(undefined4 *)(param_9 + 0x50) = 0;
  *(undefined4 *)(param_9 + 0x54) = 0;
  iVar4 = 0;
  iVar13 = 0;
  *(undefined4 *)(param_9 + 0x58) = 0;
  iVar10 = 0;
  *(undefined4 *)(param_9 + 0x5c) = 0;
  *(undefined4 *)(param_9 + 0x60) = 0;
  *(undefined4 *)(param_9 + 100) = 0;
  *(undefined4 *)(param_9 + 0x68) = 0;
  *(undefined4 *)(param_9 + 0x6c) = 0;
  *(undefined4 *)(param_9 + 0x70) = 0;
  do {
    iVar14 = *(int *)((int)&DAT_80499880 + iVar10);
    bVar1 = (&DAT_80499884)[iVar10];
    if (0 < iVar14) {
      piVar5 = (int *)((int)piVar6 + iVar4);
      piVar5[4] = iVar13;
      piVar5[3] = iVar14;
      piVar5[2] = (uint)bVar1;
      uVar15 = FUN_801bfeb4(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                            local_b4 + -1,piVar5,uVar8,uVar9,in_r8,in_r9,in_r10);
      piVar5 = piVar6 + (iVar12 + 0x2e8) * 5;
      piVar5[4] = iVar13;
      piVar5[3] = iVar14;
      piVar5[2] = (uint)bVar1;
      uVar15 = FUN_801bfeb4(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                            aiStack_58,piVar5,uVar8,uVar9,in_r8,in_r9,in_r10);
      iVar12 = iVar12 + 1;
      iVar4 = iVar4 + 0x14;
    }
    iVar7 = *(int *)(param_9 + 0x4c) + iVar14;
    if (99999999 < iVar7) {
      iVar7 = 99999999;
    }
    *(int *)(param_9 + 0x4c) = iVar7;
    iVar14 = *(int *)(param_9 + 0x50) + iVar14;
    if (99999999 < iVar14) {
      iVar14 = 99999999;
    }
    iVar13 = iVar13 + 1;
    *(int *)(param_9 + 0x50) = iVar14;
    iVar10 = iVar10 + 8;
  } while (iVar13 < 0x55);
  iVar4 = iVar12 * 0x14;
  iVar13 = 0x55;
  iVar10 = 0x2a8;
  do {
    iVar14 = *(int *)((int)&DAT_80499880 + iVar10);
    bVar1 = (&DAT_80499884)[iVar10];
    if (0 < iVar14) {
      piVar5 = (int *)((int)piVar6 + iVar4);
      piVar5[4] = iVar13;
      piVar5[3] = iVar14;
      piVar5[2] = (uint)bVar1;
      uVar15 = FUN_801bfeb4(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                            local_b4 + 2,piVar5,uVar8,uVar9,in_r8,in_r9,in_r10);
      piVar5 = piVar6 + (iVar12 + 0x2e8) * 5;
      piVar5[4] = iVar13;
      piVar5[3] = iVar14;
      piVar5[2] = (uint)bVar1;
      uVar15 = FUN_801bfeb4(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                            aiStack_58,piVar5,uVar8,uVar9,in_r8,in_r9,in_r10);
      iVar12 = iVar12 + 1;
      iVar4 = iVar4 + 0x14;
    }
    iVar7 = *(int *)(param_9 + 0x4c) + iVar14;
    if (99999999 < iVar7) {
      iVar7 = 99999999;
    }
    *(int *)(param_9 + 0x4c) = iVar7;
    iVar14 = *(int *)(param_9 + 0x54) + iVar14;
    if (99999999 < iVar14) {
      iVar14 = 99999999;
    }
    iVar13 = iVar13 + 1;
    *(int *)(param_9 + 0x54) = iVar14;
    iVar10 = iVar10 + 8;
  } while (iVar13 < 0x73);
  iVar4 = iVar12 * 0x14;
  iVar13 = 0x73;
  iVar10 = 0x398;
  do {
    iVar14 = *(int *)((int)&DAT_80499880 + iVar10);
    bVar1 = (&DAT_80499884)[iVar10];
    if (0 < iVar14) {
      piVar5 = (int *)((int)piVar6 + iVar4);
      piVar5[4] = iVar13;
      piVar5[3] = iVar14;
      piVar5[2] = (uint)bVar1;
      uVar15 = FUN_801bfeb4(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                            aiStack_a0,piVar5,uVar8,uVar9,in_r8,in_r9,in_r10);
      piVar5 = piVar6 + (iVar12 + 0x2e8) * 5;
      piVar5[4] = iVar13;
      piVar5[3] = iVar14;
      piVar5[2] = (uint)bVar1;
      uVar15 = FUN_801bfeb4(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                            aiStack_58,piVar5,uVar8,uVar9,in_r8,in_r9,in_r10);
      iVar12 = iVar12 + 1;
      iVar4 = iVar4 + 0x14;
    }
    iVar7 = *(int *)(param_9 + 0x4c) + iVar14;
    if (99999999 < iVar7) {
      iVar7 = 99999999;
    }
    *(int *)(param_9 + 0x4c) = iVar7;
    iVar14 = *(int *)(param_9 + 0x58) + iVar14;
    if (99999999 < iVar14) {
      iVar14 = 99999999;
    }
    iVar13 = iVar13 + 1;
    *(int *)(param_9 + 0x58) = iVar14;
    iVar10 = iVar10 + 8;
  } while (iVar13 < 0x86);
  iVar4 = iVar12 * 0x14;
  iVar13 = 0x86;
  iVar10 = 0x430;
  do {
    iVar14 = *(int *)((int)&DAT_80499880 + iVar10);
    bVar1 = (&DAT_80499884)[iVar10];
    if (0 < iVar14) {
      piVar5 = (int *)((int)piVar6 + iVar4);
      piVar5[4] = iVar13;
      piVar5[3] = iVar14;
      piVar5[2] = (uint)bVar1;
      uVar15 = FUN_801bfeb4(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                            aiStack_94,piVar5,uVar8,uVar9,in_r8,in_r9,in_r10);
      piVar5 = piVar6 + (iVar12 + 0x2e8) * 5;
      piVar5[4] = iVar13;
      piVar5[3] = iVar14;
      piVar5[2] = (uint)bVar1;
      uVar15 = FUN_801bfeb4(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                            aiStack_58,piVar5,uVar8,uVar9,in_r8,in_r9,in_r10);
      iVar12 = iVar12 + 1;
      iVar4 = iVar4 + 0x14;
    }
    iVar7 = *(int *)(param_9 + 0x4c) + iVar14;
    if (99999999 < iVar7) {
      iVar7 = 99999999;
    }
    *(int *)(param_9 + 0x4c) = iVar7;
    iVar14 = *(int *)(param_9 + 0x5c) + iVar14;
    if (99999999 < iVar14) {
      iVar14 = 99999999;
    }
    iVar13 = iVar13 + 1;
    *(int *)(param_9 + 0x5c) = iVar14;
    iVar10 = iVar10 + 8;
  } while (iVar13 < 0x151);
  iVar4 = iVar12 * 0x14;
  iVar13 = 0x151;
  iVar10 = 0xa88;
  do {
    iVar14 = *(int *)((int)&DAT_80499880 + iVar10);
    bVar1 = (&DAT_80499884)[iVar10];
    if (0 < iVar14) {
      piVar5 = (int *)((int)piVar6 + iVar4);
      piVar5[4] = iVar13;
      piVar5[3] = iVar14;
      piVar5[2] = (uint)bVar1;
      uVar15 = FUN_801bfeb4(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                            aiStack_88,piVar5,uVar8,uVar9,in_r8,in_r9,in_r10);
      piVar5 = piVar6 + (iVar12 + 0x2e8) * 5;
      piVar5[4] = iVar13;
      piVar5[3] = iVar14;
      piVar5[2] = (uint)bVar1;
      uVar15 = FUN_801bfeb4(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                            aiStack_58,piVar5,uVar8,uVar9,in_r8,in_r9,in_r10);
      iVar12 = iVar12 + 1;
      iVar4 = iVar4 + 0x14;
    }
    iVar7 = *(int *)(param_9 + 0x4c) + iVar14;
    if (99999999 < iVar7) {
      iVar7 = 99999999;
    }
    *(int *)(param_9 + 0x4c) = iVar7;
    iVar14 = *(int *)(param_9 + 0x60) + iVar14;
    if (99999999 < iVar14) {
      iVar14 = 99999999;
    }
    iVar13 = iVar13 + 1;
    *(int *)(param_9 + 0x60) = iVar14;
    iVar10 = iVar10 + 8;
  } while (iVar13 < 0x169);
  iVar4 = iVar12 * 0x14;
  iVar13 = 0x169;
  iVar10 = 0xb48;
  do {
    iVar14 = *(int *)((int)&DAT_80499880 + iVar10);
    bVar1 = (&DAT_80499884)[iVar10];
    if (0 < iVar14) {
      piVar5 = (int *)((int)piVar6 + iVar4);
      piVar5[4] = iVar13;
      piVar5[3] = iVar14;
      piVar5[2] = (uint)bVar1;
      uVar15 = FUN_801bfeb4(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                            aiStack_7c,piVar5,uVar8,uVar9,in_r8,in_r9,in_r10);
      piVar5 = piVar6 + (iVar12 + 0x2e8) * 5;
      piVar5[4] = iVar13;
      piVar5[3] = iVar14;
      piVar5[2] = (uint)bVar1;
      uVar15 = FUN_801bfeb4(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                            aiStack_58,piVar5,uVar8,uVar9,in_r8,in_r9,in_r10);
      iVar12 = iVar12 + 1;
      iVar4 = iVar4 + 0x14;
    }
    iVar7 = *(int *)(param_9 + 0x4c) + iVar14;
    if (99999999 < iVar7) {
      iVar7 = 99999999;
    }
    *(int *)(param_9 + 0x4c) = iVar7;
    iVar14 = *(int *)(param_9 + 100) + iVar14;
    if (99999999 < iVar14) {
      iVar14 = 99999999;
    }
    iVar13 = iVar13 + 1;
    *(int *)(param_9 + 100) = iVar14;
    iVar10 = iVar10 + 8;
  } while (iVar13 < 0x1ce);
  iVar4 = iVar12 * 0x14;
  iVar13 = 0x1f8;
  iVar10 = 0xfc0;
  do {
    iVar14 = *(int *)((int)&DAT_80499880 + iVar10);
    bVar1 = (&DAT_80499884)[iVar10];
    if (0 < iVar14) {
      piVar5 = (int *)((int)piVar6 + iVar4);
      piVar5[4] = iVar13;
      piVar5[3] = iVar14;
      piVar5[2] = (uint)bVar1;
      uVar15 = FUN_801bfeb4(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                            aiStack_70,piVar5,uVar8,uVar9,in_r8,in_r9,in_r10);
      piVar5 = piVar6 + (iVar12 + 0x2e8) * 5;
      piVar5[4] = iVar13;
      piVar5[3] = iVar14;
      piVar5[2] = (uint)bVar1;
      uVar15 = FUN_801bfeb4(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                            aiStack_58,piVar5,uVar8,uVar9,in_r8,in_r9,in_r10);
      iVar12 = iVar12 + 1;
      iVar4 = iVar4 + 0x14;
    }
    iVar7 = *(int *)(param_9 + 0x4c) + iVar14;
    if (99999999 < iVar7) {
      iVar7 = 99999999;
    }
    *(int *)(param_9 + 0x4c) = iVar7;
    iVar14 = *(int *)(param_9 + 0x68) + iVar14;
    if (99999999 < iVar14) {
      iVar14 = 99999999;
    }
    iVar13 = iVar13 + 1;
    *(int *)(param_9 + 0x68) = iVar14;
    iVar10 = iVar10 + 8;
  } while (iVar13 < 0x287);
  iVar4 = iVar12 * 0x14;
  iVar13 = 0x287;
  iVar10 = 0x1438;
  do {
    iVar14 = *(int *)((int)&DAT_80499880 + iVar10);
    bVar1 = (&DAT_80499884)[iVar10];
    if (0 < iVar14) {
      piVar5 = (int *)((int)piVar6 + iVar4);
      piVar5[4] = iVar13;
      piVar5[3] = iVar14;
      piVar5[2] = (uint)bVar1;
      uVar15 = FUN_801bfeb4(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                            aiStack_64,piVar5,uVar8,uVar9,in_r8,in_r9,in_r10);
      piVar5 = piVar6 + (iVar12 + 0x2e8) * 5;
      piVar5[4] = iVar13;
      piVar5[3] = iVar14;
      piVar5[2] = (uint)bVar1;
      uVar15 = FUN_801bfeb4(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                            aiStack_58,piVar5,uVar8,uVar9,in_r8,in_r9,in_r10);
      iVar12 = iVar12 + 1;
      iVar4 = iVar4 + 0x14;
    }
    iVar7 = *(int *)(param_9 + 0x4c) + iVar14;
    if (99999999 < iVar7) {
      iVar7 = 99999999;
    }
    *(int *)(param_9 + 0x4c) = iVar7;
    iVar14 = *(int *)(param_9 + 0x6c) + iVar14;
    if (99999999 < iVar14) {
      iVar14 = 99999999;
    }
    iVar13 = iVar13 + 1;
    *(int *)(param_9 + 0x6c) = iVar14;
    iVar10 = iVar10 + 8;
  } while (iVar13 < 0x2de);
  iVar13 = 0;
  iVar12 = 0;
  iVar10 = 0;
  iVar4 = 0;
  do {
    puVar11 = (undefined4 *)(*(int *)(param_9 + 0x48) + iVar13 * 0xc);
    *(undefined4 **)(param_9 + iVar4 + 0x74) = puVar11;
    puVar3 = *(undefined4 **)((int)local_b4 + iVar10);
    while( true ) {
      uVar2 = countLeadingZeros((int)local_b4 + (iVar10 - (int)puVar3));
      uVar2 = countLeadingZeros(uVar2 >> 5);
      if (uVar2 >> 5 == 0) break;
      if (puVar3 == (undefined4 *)0x0) {
        uVar15 = FUN_802e41c0(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                              s_LinkList_h_80372f00,0x23d,
                              s_NW4R_Pointer_must_not_be_NULL__p_80372edc,uVar8,uVar9,in_r8,in_r9,
                              in_r10,in_stack_ffffff48);
        uVar15 = FUN_802e41c0(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                              s_LinkList_h_80372ea0,0x193,
                              s_NW4R_Pointer_must_not_be_NULL__p_80372e7c,uVar8,uVar9,in_r8,in_r9,
                              in_r10,in_stack_ffffff48);
      }
      iVar13 = iVar13 + 1;
      puVar11[2] = puVar3[4];
      puVar11[1] = puVar3[3];
      *puVar11 = puVar3[2];
      puVar11 = puVar11 + 3;
      puVar3 = (undefined4 *)*puVar3;
    }
    *(undefined4 *)(param_9 + iVar4 + 0x9c) = *(undefined4 *)((int)local_b4 + iVar10 + -4);
    uVar15 = FUN_802deaf8((int *)((int)local_b4 + iVar10 + -4));
    iVar12 = iVar12 + 1;
    iVar4 = iVar4 + 4;
    iVar10 = iVar10 + 0xc;
  } while (iVar12 < 9);
  FUN_80255794((int)piVar6,FUN_801c0840,FUN_801c0770,0);
  FUN_8025571c((int)(local_b4 + -1),FUN_801c07e8,0xc,9);
  return;
}
