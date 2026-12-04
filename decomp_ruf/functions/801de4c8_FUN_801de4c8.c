// ===== 801de4c8 FUN_801de4c8 =====

/* WARNING: Removing unreachable block (ram,0x801ded68) */
/* WARNING: Removing unreachable block (ram,0x801de4d8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801de4c8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,int param_11,int *param_12,int param_13)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  int *piVar10;
  int *piVar11;
  float *pfVar12;
  float *pfVar13;
  float fVar14;
  uint uVar15;
  float fVar16;
  undefined4 *puVar17;
  undefined8 extraout_f1;
  double in_f31;
  double dVar18;
  double in_ps31_1;
  undefined8 uVar19;
  undefined4 local_e0 [4];
  undefined4 local_d0 [4];
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  undefined4 local_b0;
  undefined1 local_ac;
  undefined1 local_ab;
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
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  uVar19 = FUN_802559ec();
  piVar7 = (int *)((ulonglong)uVar19 >> 0x20);
  iVar8 = FUN_801e7148(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar7,
                       (int)uVar19,param_11,(int)param_12,param_13);
  if (iVar8 != 0) {
    DAT_8057118c = DAT_8057118c & 0xfffdffff;
    (**(code **)(*piVar7 + 0xd4))(piVar7,0xffffffff);
    fVar2 = FLOAT_80576238;
    piVar7[0x27] = piVar7[0x27] | 0xa000000;
    piVar7[0x52] = piVar7[0x52] | 0x800000;
    bVar1 = DAT_805713b0 == '\0';
    *(float *)(&DAT_803d1a98 + DAT_805710e0 * 0x6d0) = fVar2;
    if (bVar1) {
      DAT_803752c0 = FLOAT_805761f0;
      DAT_803752c4 = FLOAT_805761f0;
      DAT_803752c8 = FLOAT_805761f0;
      DAT_805713b0 = '\x01';
    }
    piVar7[0xa7] = 1;
    fVar6 = FLOAT_8057623c;
    piVar7[0xa6] = (int)&PTR_s_BIP01_PELVIS_803752bc;
    piVar7[0x7b] = *param_12;
    fVar2 = (float)param_12[1];
    piVar7[0x7c] = (int)fVar2;
    piVar7[0x7d] = param_12[2];
    piVar7[0x7c] = (int)(fVar2 + fVar6);
    puVar9 = FUN_801ddb88(0);
    piVar7[0x343] = (int)puVar9;
    *puVar9 = piVar7;
    FUN_801dd8bc((int *)piVar7[0x343]);
    fVar2 = FLOAT_805761f0;
    piVar7[0x355] = 1;
    piVar7[0x356] = 1;
    piVar7[0x357] = 1;
    piVar7[0x348] = (int)fVar2;
    piVar7[0x358] = -1;
    piVar7[0x359] = (int)fVar2;
    FUN_801dc614(piVar7 + 0x6f,piVar7[0x54]);
    FUN_801e79bc((int)piVar7,piVar7[0x54]);
    dVar18 = (double)FLOAT_805761f0;
    pfVar13 = &local_78;
    puVar17 = local_d0;
    puVar9 = local_e0;
    pfVar12 = &local_a8;
    iVar8 = 0;
    local_78 = FLOAT_80576240;
    local_74 = FLOAT_805761f0;
    local_70 = FLOAT_80576244;
    local_6c = FLOAT_80576248;
    local_68 = FLOAT_805761f0;
    local_64 = FLOAT_8057624c;
    local_60 = FLOAT_80576250;
    local_5c = FLOAT_805761f0;
    local_58 = FLOAT_80576254;
    local_54 = FLOAT_80576258;
    local_50 = FLOAT_805761f0;
    local_4c = FLOAT_8057625c;
    local_a8 = FLOAT_805761f0;
    local_a4 = FLOAT_80576260;
    local_a0 = FLOAT_805761f0;
    local_9c = FLOAT_805761f0;
    local_98 = FLOAT_80576264;
    local_94 = FLOAT_805761f0;
    local_90 = FLOAT_805761f0;
    local_8c = FLOAT_80576268;
    local_88 = FLOAT_805761f0;
    local_84 = FLOAT_805761f0;
    local_80 = FLOAT_8057626c;
    local_7c = FLOAT_805761f0;
    local_d0[0] = DAT_8033c0d8;
    local_d0[1] = DAT_8033c0dc;
    local_d0[2] = DAT_8033c0e0;
    local_d0[3] = DAT_8033c0e4;
    local_e0[0] = DAT_8033c0e8;
    local_e0[1] = DAT_8033c0ec;
    local_e0[2] = DAT_8033c0f0;
    local_e0[3] = _DAT_8033c0f4;
    piVar11 = piVar7;
    do {
      local_b0 = 0;
      local_b8 = pfVar13[2];
      local_c0 = (float)dVar18;
      local_bc = pfVar13[1];
      local_b4 = (float)dVar18;
      local_ac = 0;
      local_ab = 0;
      local_b0 = 0xffffffff;
      local_c0 = *pfVar13;
      piVar10 = (int *)FUN_800545e4();
      if (piVar10[4] == 0) {
        if (piVar10[8] == 0) {
          piVar10 = (int *)FUN_80040cd8(*piVar10,0x334,piVar10[3],piVar10 + 6);
        }
        else {
          piVar10 = (int *)FUN_80094e80((int)(piVar10 + 9),0x20,0x334);
        }
      }
      else {
        piVar10 = (int *)FUN_80040db8(*piVar10,0x334,piVar10[3],piVar10 + 6);
      }
      if (piVar10 != (int *)0x0) {
        FUN_8007dde4(piVar10);
        *piVar10 = (int)&DAT_8037577c;
      }
      piVar11[0x33f] = (int)piVar10;
      (**(code **)(*piVar10 + 0xc4))(piVar10,*puVar9,*puVar17,iVar8,&local_c0,0);
      fVar2 = pfVar12[1];
      piVar10[4] = (int)*pfVar12;
      fVar6 = pfVar12[2];
      piVar10[5] = (int)fVar2;
      piVar10[6] = (int)fVar6;
      FUN_801dc7f8((int)piVar10,piVar7);
      FUN_8007b03c(&DAT_8046ad74,piVar10);
      iVar8 = iVar8 + 1;
      piVar11 = piVar11 + 1;
      piVar10[0x57] = DAT_8046ad78;
      puVar17 = puVar17 + 1;
      puVar9 = puVar9 + 1;
      pfVar12 = pfVar12 + 3;
      pfVar13 = pfVar13 + 3;
    } while (iVar8 < 4);
    iVar8 = FUN_801dfcbc((int)piVar7);
    (**(code **)(*piVar7 + 0xd8))(piVar7,iVar8);
    (**(code **)(*piVar7 + 0xd4))(piVar7,iVar8);
    piVar11 = (int *)FUN_800545e4();
    if (piVar11[4] == 0) {
      if (piVar11[8] == 0) {
        puVar9 = (undefined4 *)FUN_80040cd8(*piVar11,0xa00,piVar11[3],piVar11 + 6);
      }
      else {
        puVar9 = (undefined4 *)FUN_80094e80((int)(piVar11 + 9),0x20,0xa00);
      }
    }
    else {
      puVar9 = (undefined4 *)FUN_80040db8(*piVar11,0xa00,piVar11[3],piVar11 + 6);
    }
    if (puVar9 != (undefined4 *)0x0) {
      FUN_801dcb9c(puVar9);
    }
    piVar7[0x344] = (int)puVar9;
    piVar11 = (int *)FUN_800545e4();
    if (piVar11[4] == 0) {
      if (piVar11[8] == 0) {
        iVar8 = FUN_80040cd8(*piVar11,0xe200,piVar11[3],piVar11 + 6);
      }
      else {
        iVar8 = FUN_80094e80((int)(piVar11 + 9),0x20,0xe200);
      }
    }
    else {
      iVar8 = FUN_80040db8(*piVar11,0xe200,piVar11[3],piVar11 + 6);
    }
    if (iVar8 != 0) {
      FUN_801dcec4(iVar8);
    }
    piVar7[0x345] = iVar8;
    piVar11 = (int *)FUN_800545e4();
    if (piVar11[4] == 0) {
      if (piVar11[8] == 0) {
        piVar11 = (int *)FUN_80040cd8(*piVar11,0xc10,piVar11[3],piVar11 + 6);
      }
      else {
        piVar11 = (int *)FUN_80094e80((int)(piVar11 + 9),0x20,0xc10);
      }
    }
    else {
      piVar11 = (int *)FUN_80040db8(*piVar11,0xc10,piVar11[3],piVar11 + 6);
    }
    piVar10 = (int *)0x0;
    if (piVar11 != (int *)0x0) {
      piVar10 = FUN_80255464(piVar11,&LAB_801dee90,(undefined *)0x0,0x30,0x40);
    }
    piVar7[0x346] = (int)piVar10;
    piVar11 = (int *)FUN_800545e4();
    if (piVar11[4] == 0) {
      if (piVar11[8] == 0) {
        pfVar12 = (float *)FUN_80040cd8(*piVar11,0x24,piVar11[3],piVar11 + 6);
      }
      else {
        pfVar12 = (float *)FUN_80094e80((int)(piVar11 + 9),0x20,0x24);
      }
    }
    else {
      pfVar12 = (float *)FUN_80040db8(*piVar11,0x24,piVar11[3],piVar11 + 6);
    }
    fVar6 = FLOAT_80576200;
    fVar2 = FLOAT_805761f0;
    if (pfVar12 != (float *)0x0) {
      pfVar12[2] = FLOAT_805761f0;
      pfVar12[1] = fVar2;
      *pfVar12 = fVar2;
      pfVar12[5] = fVar2;
      pfVar12[4] = fVar2;
      pfVar12[3] = fVar2;
      pfVar12[7] = 0.0;
      pfVar12[8] = 0.0;
      *pfVar12 = DAT_804890c8;
      pfVar12[1] = DAT_804890cc;
      pfVar12[2] = DAT_804890d0;
      pfVar12[3] = DAT_804890c8;
      pfVar12[4] = DAT_804890cc;
      pfVar12[5] = DAT_804890d0;
      pfVar12[7] = 0.0;
      pfVar12[6] = fVar6;
    }
    piVar7[0x347] = (int)pfVar12;
    fVar2 = FLOAT_80576200;
    pfVar12[8] = 0.0;
    *pfVar12 = DAT_804890c8;
    pfVar12[1] = DAT_804890cc;
    pfVar12[2] = DAT_804890d0;
    pfVar12[3] = DAT_804890c8;
    pfVar12[4] = DAT_804890cc;
    pfVar12[5] = DAT_804890d0;
    pfVar12[7] = 0.0;
    pfVar12[6] = fVar2;
    pfVar12[8] = (float)piVar7;
    pfVar13 = (float *)(**(code **)(*piVar7 + 0x28))(piVar7);
    fVar16 = *pfVar13;
    fVar6 = pfVar13[2];
    fVar2 = pfVar13[1] + FLOAT_80576220;
    *pfVar12 = fVar16;
    pfVar12[1] = fVar2;
    pfVar12[2] = fVar6;
    uVar19 = FUN_801e00fc((int)pfVar12[8]);
    fVar14 = (float)((ulonglong)uVar19 >> 0x20);
    if (fVar14 == 0.0) {
      pfVar12[8] = 0.0;
      fVar2 = FLOAT_80576200;
      *pfVar12 = DAT_804890c8;
      pfVar12[1] = DAT_804890cc;
      pfVar12[2] = DAT_804890d0;
      pfVar12[3] = DAT_804890c8;
      pfVar12[4] = DAT_804890cc;
      pfVar12[5] = DAT_804890d0;
      pfVar12[7] = 0.0;
      pfVar12[6] = fVar2;
    }
    else {
      dVar18 = (double)pfVar12[6];
      if ((*(int **)((int)fVar14 + 0x114) != (int *)0x0) &&
         (uVar15 = FUN_80320fe4(*(int **)((int)fVar14 + 0x114)), uVar15 != 0)) {
        FUN_80157f30(*(int **)((int)fVar14 + 0x114));
      }
      *(undefined4 *)((int)fVar14 + 0x114) = 0;
      fVar3 = FLOAT_80576200;
      *(undefined4 *)((int)fVar14 + 0x118) = 0xffffffff;
      fVar4 = FLOAT_8057621c;
      *(float *)((int)fVar14 + 0x11c) = fVar3;
      fVar3 = FLOAT_80576204;
      *(float *)((int)fVar14 + 0x120) = fVar4;
      fVar4 = FLOAT_8057622c;
      *(undefined4 *)((int)fVar14 + 0x118) = 0xba;
      *(float *)((int)fVar14 + 0x11c) = (float)dVar18;
      *(float *)((int)fVar14 + 0x120) = fVar4;
      *(undefined4 *)((int)fVar14 + 0x128) = 0;
      *(float *)((int)fVar14 + 0x124) = fVar3;
      if ((*(int **)((int)fVar14 + 300) != (int *)0x0) &&
         (uVar15 = FUN_80320fe4(*(int **)((int)fVar14 + 300)), uVar15 != 0)) {
        FUN_80157f30(*(int **)((int)fVar14 + 300));
      }
      *(undefined4 *)((int)fVar14 + 300) = 0;
      fVar3 = FLOAT_80576200;
      *(undefined4 *)((int)fVar14 + 0x130) = 0xffffffff;
      fVar5 = FLOAT_8057621c;
      *(float *)((int)fVar14 + 0x134) = fVar3;
      fVar4 = FLOAT_80576204;
      *(float *)((int)fVar14 + 0x138) = fVar5;
      *(undefined4 *)((int)fVar14 + 0x130) = 0x19;
      *(float *)((int)fVar14 + 0x134) = fVar3;
      *(float *)((int)fVar14 + 0x138) = fVar5;
      fVar5 = FLOAT_8057622c;
      *(undefined4 *)((int)fVar14 + 0x140) = 0;
      fVar3 = FLOAT_805761f0;
      *(float *)((int)fVar14 + 0x13c) = fVar4;
      *(undefined4 *)((int)fVar14 + 0x1bc) = 0x23a4;
      *(float *)((int)fVar14 + 8) = fVar16;
      *(float *)((int)fVar14 + 0xc) = fVar2;
      *(float *)((int)fVar14 + 0x10) = fVar6;
      fVar6 = DAT_804890d0;
      fVar2 = DAT_804890cc;
      *(float *)((int)fVar14 + 0x174) = DAT_804890c8;
      *(float *)((int)fVar14 + 0x178) = fVar2;
      *(float *)((int)fVar14 + 0x17c) = fVar6;
      *(float *)((int)fVar14 + 400) = fVar5;
      *(float *)((int)fVar14 + 0x20) = fVar3;
      *(undefined4 *)((int)fVar14 + 0x30) = 0x1080c5;
      *(float *)((int)fVar14 + 0x24) = fVar3;
      *(undefined **)((int)fVar14 + 0x1b0) = &DAT_801def1c;
      *(undefined **)((int)fVar14 + 0x1b4) = &DAT_801def20;
      *(float **)((int)fVar14 + 0x1b8) = pfVar12;
      FUN_801dc5ac((int)fVar14,(int *)0x0);
      pfVar12[7] = fVar14;
    }
  }
  FUN_80255a38();
  return;
}
