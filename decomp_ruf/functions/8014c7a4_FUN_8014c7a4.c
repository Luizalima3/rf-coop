// ===== 8014c7a4 FUN_8014c7a4 =====

/* WARNING: Removing unreachable block (ram,0x8014ca58) */
/* WARNING: Removing unreachable block (ram,0x8014ca50) */
/* WARNING: Removing unreachable block (ram,0x8014c7bc) */
/* WARNING: Removing unreachable block (ram,0x8014c7b4) */

void FUN_8014c7a4(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  double in_f30;
  double dVar8;
  double in_f31;
  double dVar9;
  double in_ps30_1;
  double in_ps31_1;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  undefined4 local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  undefined4 local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  undefined4 local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  undefined4 local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  undefined4 local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  undefined4 local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  iVar1 = FUN_80255a04();
  dVar9 = (double)FLOAT_805746e4;
  dVar8 = (double)FLOAT_805746e0;
  iVar4 = 0;
  iVar6 = iVar1;
  iVar7 = iVar1;
  do {
    piVar5 = *(int **)(iVar7 + 0x28);
    if (piVar5 != (int *)0x0) {
      uVar2 = FUN_80320fe4(piVar5);
      if (uVar2 == 0) {
        *(undefined4 *)(iVar7 + 0x28) = 0;
      }
      else {
        local_114 = (float)dVar8;
        local_110 = (float)dVar8;
        local_10c = (float)dVar8;
        if (*(int *)(iVar7 + 0x34) == 0) {
          local_a8 = (float)dVar9;
          local_98 = (float)dVar8;
          local_88 = (float)dVar8;
          local_a4 = (float)dVar8;
          local_94 = (float)dVar9;
          local_84 = (float)dVar8;
          local_a0 = (float)dVar8;
          local_90 = (float)dVar8;
          local_80 = (float)dVar9;
          local_9c = (float)dVar8;
          local_8c = (float)dVar8;
          local_7c = (float)dVar8;
          local_108 = (float)dVar9;
          local_f8 = (float)dVar8;
          local_e8 = (float)dVar8;
          local_104 = (float)dVar8;
          local_f4 = (float)dVar9;
          local_e4 = (float)dVar8;
          local_100 = (float)dVar8;
          local_f0 = (float)dVar8;
          local_e0 = (float)dVar9;
          local_fc = *(undefined4 *)(iVar6 + 0x40);
          local_ec = *(undefined4 *)(iVar6 + 0x44);
          local_dc = *(undefined4 *)(iVar6 + 0x48);
          FUN_802337a0(&local_108,&local_a8,&local_a8);
          FUN_802337a0((float *)(*(int *)(iVar1 + 4) + 0x40),&local_a8,&local_a8);
          FUN_8023411c(&local_a8,&local_114,&local_114);
        }
        else {
          local_78 = (float)dVar9;
          local_68 = (float)dVar8;
          local_58 = (float)dVar8;
          local_74 = (float)dVar8;
          local_64 = (float)dVar9;
          local_54 = (float)dVar8;
          local_70 = (float)dVar8;
          local_60 = (float)dVar8;
          local_50 = (float)dVar9;
          local_6c = (float)dVar8;
          local_5c = (float)dVar8;
          local_4c = (float)dVar8;
          local_d8 = (float)dVar9;
          local_c8 = (float)dVar8;
          local_b8 = (float)dVar8;
          local_d4 = (float)dVar8;
          local_c4 = (float)dVar9;
          local_b4 = (float)dVar8;
          local_d0 = (float)dVar8;
          local_c0 = (float)dVar8;
          local_b0 = (float)dVar9;
          local_cc = *(undefined4 *)(iVar6 + 0x40);
          local_bc = *(undefined4 *)(iVar6 + 0x44);
          local_ac = *(undefined4 *)(iVar6 + 0x48);
          FUN_802337a0(&local_d8,&local_78,&local_78);
          FUN_802337a0(*(float **)(*(int *)(iVar7 + 0x34) + 0x50),&local_78,&local_78);
          FUN_8023411c(&local_78,&local_114,&local_114);
        }
        local_138 = local_114;
        local_134 = local_110;
        local_130 = local_10c;
        FUN_8015811c(*(int **)(iVar7 + 0x28),&local_138);
        iVar3 = FUN_800d91d8(piVar5[2]);
        if (iVar3 != 0) {
          local_118 = (float)dVar8;
          local_11c = (float)dVar8;
          local_120 = (float)dVar8;
          local_124 = (float)dVar8;
          local_128 = (float)dVar8;
          local_12c = (float)dVar8;
          (**(code **)(**(int **)(iVar1 + 4) + 0x34))
                    (*(int **)(iVar1 + 4),&local_120,0xc9,&DAT_804890c8);
          (**(code **)(**(int **)(iVar1 + 4) + 0x34))
                    (*(int **)(iVar1 + 4),&local_12c,200,&DAT_804890c8);
          piVar5[0xf] = (int)local_120;
          piVar5[0x10] = (int)local_11c;
          piVar5[0x11] = (int)local_118;
          piVar5[0x12] = (int)local_12c;
          piVar5[0x13] = (int)local_128;
          piVar5[0x14] = (int)local_124;
        }
      }
    }
    iVar4 = iVar4 + 1;
    iVar6 = iVar6 + 0xc;
    iVar7 = iVar7 + 4;
  } while (iVar4 < 3);
  FUN_80255a50();
  return;
}
