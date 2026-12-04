// ===== 800d6d98 FUN_800d6d98 =====

undefined4
FUN_800d6d98(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  bool bVar7;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  int *piVar8;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 extraout_f1_01;
  undefined8 extraout_f1_02;
  undefined8 extraout_f1_03;
  undefined8 uVar9;
  undefined4 in_stack_ffffff08;
  
  piVar1 = (int *)FUN_800d74f0();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      uVar2 = FUN_80040cd8(*piVar1,0xfefa0,piVar1[3],piVar1 + 6);
      param_1 = extraout_f1_00;
    }
    else {
      uVar2 = FUN_80094e80((int)(piVar1 + 9),0x20,0xfefa0);
    }
  }
  else {
    uVar2 = FUN_80040db8(*piVar1,0xfefa0,piVar1[3],piVar1 + 6);
    param_1 = extraout_f1;
  }
  piVar1 = (int *)FUN_800d74f0();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x3c,piVar1[3],piVar1 + 6);
      param_1 = extraout_f1_02;
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x3c);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x3c,piVar1[3],piVar1 + 6);
    param_1 = extraout_f1_01;
  }
  if (piVar1 != (int *)0x0) {
    *piVar1 = (int)&DAT_80356578;
    if ((uVar2 & 0x1f) != 0) {
      param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             s_memorymanagertmp_h_80356704,0x10b,
                             s_NW4R_Alignment_Error_0x_x__start_803566b4,uVar2,in_r7,in_r8,in_r9,
                             in_r10,in_stack_ffffff08);
    }
    piVar1[1] = 0x140;
    piVar1[3] = 800;
    uVar3 = uVar2 + 0xfefa0;
    uVar2 = uVar2 + 0x1f & 0xffffffe0;
    piVar1[5] = 800;
    bVar7 = false;
    piVar1[7] = 0x9c4;
    piVar1[2] = 0;
    piVar1[4] = 0;
    piVar1[6] = 0;
    piVar1[8] = 0;
    piVar1[0xb] = 0;
    piVar1[0xc] = 0;
    piVar1[0xd] = 0;
    piVar1[0xe] = 0;
    piVar1[10] = uVar3;
    piVar1[9] = uVar2;
    if ((uVar2 < uVar3) && (0x20 < uVar3 - uVar2)) {
      bVar7 = true;
    }
    if (!bVar7) {
      FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   s_memorymanagertmp_h_803566a0,0x123,s_NW4R_Failed_assertion_mHeapStart_80356610,0
                   ,in_r7,in_r8,in_r9,in_r10,in_stack_ffffff08);
    }
    piVar8 = (int *)0x0;
    piVar1[0xc] = piVar1[9];
    *(undefined4 *)piVar1[9] = 0;
    *(undefined4 *)(piVar1[0xc] + 4) = 0;
    *(undefined4 *)(piVar1[0xc] + 8) = 0;
    *(undefined4 *)(piVar1[0xc] + 0xc) = 0;
    *(undefined1 *)(piVar1[0xc] + 0x14) = 0;
    *(int *)(piVar1[0xc] + 0x10) = (piVar1[10] - piVar1[9]) + -0x20;
    piVar1[0xe] = piVar1[0xc];
    piVar1[0xb] = 0;
    uVar2 = piVar1[1];
    if (0 < (int)uVar2) {
      piVar4 = (int *)(**(code **)(*piVar1 + 0x60))(piVar1,uVar2 * 0xa0 + 0x20);
      piVar8 = (int *)0x0;
      if (piVar4 != (int *)0x0) {
        piVar8 = FUN_80255464(piVar4,FUN_803107b4,FUN_80310818,0xa0,uVar2);
      }
    }
    puVar5 = (undefined4 *)(**(code **)(*piVar1 + 0x60))(piVar1,0x24);
    if (puVar5 != (undefined4 *)0x0) {
      uVar2 = piVar1[1];
      puVar5[8] = &DAT_80356604;
      FUN_802de7dc(puVar5 + 1,0);
      FUN_802de7dc(puVar5 + 4,0);
      puVar5[7] = 0xa0;
      *puVar5 = piVar8;
      for (uVar3 = 0; uVar3 < uVar2; uVar3 = uVar3 + 1) {
        piVar8[2] = uVar3;
        FUN_802de7f4(puVar5 + 1,(int)piVar8);
        piVar8 = piVar8 + 0x28;
      }
    }
    piVar1[2] = (int)puVar5;
    piVar8 = (int *)0x0;
    uVar2 = piVar1[3];
    if (0 < (int)uVar2) {
      piVar4 = (int *)(**(code **)(*piVar1 + 0x60))(piVar1,uVar2 * 0x154 + 0x20);
      piVar8 = (int *)0x0;
      if (piVar4 != (int *)0x0) {
        piVar8 = FUN_80255464(piVar4,FUN_80311d24,FUN_80311d7c,0x154,uVar2);
      }
    }
    puVar5 = (undefined4 *)(**(code **)(*piVar1 + 0x60))(piVar1,0x24);
    if (puVar5 != (undefined4 *)0x0) {
      uVar3 = piVar1[3];
      puVar5[8] = &DAT_803565f8;
      FUN_802de7dc(puVar5 + 1,0);
      FUN_802de7dc(puVar5 + 4,0);
      puVar5[7] = 0x154;
      *puVar5 = piVar8;
      for (uVar2 = 0; uVar2 < uVar3; uVar2 = uVar2 + 1) {
        piVar8[2] = uVar2;
        FUN_802de7f4(puVar5 + 1,(int)piVar8);
        piVar8 = piVar8 + 0x55;
      }
    }
    piVar1[4] = (int)puVar5;
    piVar8 = (int *)0x0;
    uVar2 = piVar1[5];
    if (0 < (int)uVar2) {
      piVar4 = (int *)(**(code **)(*piVar1 + 0x60))(piVar1,uVar2 * 0xbc + 0x20);
      piVar8 = (int *)0x0;
      if (piVar4 != (int *)0x0) {
        piVar8 = FUN_80255464(piVar4,FUN_8031d344,FUN_8031d648,0xbc,uVar2);
      }
    }
    puVar5 = (undefined4 *)(**(code **)(*piVar1 + 0x60))(piVar1,0x24);
    if (puVar5 != (undefined4 *)0x0) {
      uVar3 = piVar1[5];
      puVar5[8] = &DAT_803565ec;
      FUN_802de7dc(puVar5 + 1,0);
      FUN_802de7dc(puVar5 + 4,0);
      puVar5[7] = 0xbc;
      *puVar5 = piVar8;
      for (uVar2 = 0; uVar2 < uVar3; uVar2 = uVar2 + 1) {
        piVar8[2] = uVar2;
        FUN_802de7f4(puVar5 + 1,(int)piVar8);
        piVar8 = piVar8 + 0x2f;
      }
    }
    piVar1[6] = (int)puVar5;
    piVar8 = (int *)0x0;
    uVar2 = piVar1[7];
    if (0 < (int)uVar2) {
      piVar4 = (int *)(**(code **)(*piVar1 + 0x60))(piVar1,uVar2 * 0xe4 + 0x20);
      piVar8 = (int *)0x0;
      if (piVar4 != (int *)0x0) {
        piVar8 = FUN_80255464(piVar4,&LAB_8031c524,FUN_8031c534,0xe4,uVar2);
      }
    }
    puVar5 = (undefined4 *)(**(code **)(*piVar1 + 0x60))(piVar1,0x24);
    param_1 = extraout_f1_03;
    if (puVar5 != (undefined4 *)0x0) {
      uVar2 = piVar1[7];
      puVar5[8] = &DAT_803565e0;
      FUN_802de7dc(puVar5 + 1,0);
      param_1 = FUN_802de7dc(puVar5 + 4,0);
      puVar5[7] = 0xe4;
      *puVar5 = piVar8;
      for (uVar3 = 0; uVar3 < uVar2; uVar3 = uVar3 + 1) {
        piVar8[2] = uVar3;
        param_1 = FUN_802de7f4(puVar5 + 1,(int)piVar8);
        piVar8 = piVar8 + 0x39;
      }
    }
    piVar1[8] = (int)puVar5;
  }
  puVar5 = FUN_80311554();
  *puVar5 = piVar1;
  if (piVar1 == (int *)0x0) {
    puVar5[0x3005] = 0;
    puVar5[0x3006] = 0;
  }
  else {
    param_1 = FUN_80311560();
  }
  uVar9 = FUN_800d76c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  piVar1 = (int *)FUN_800545e4();
  uVar2 = FUN_80050dd4(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,0x38f,1,
                       0,0xffffffff);
  iVar6 = FUN_800510bc(uVar2,(undefined4 *)0x0);
  FUN_8000443c(-0x7fb4ea30,0,0x818);
  FUN_80004338(0x804b15d0,uVar2,iVar6 << 3);
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      FUN_80040e98(*piVar1,uVar2);
    }
    else {
      FUN_80094ec0((int)(piVar1 + 9),uVar2);
    }
  }
  else {
    FUN_80040e98(*piVar1,uVar2);
  }
  return 1;
}
