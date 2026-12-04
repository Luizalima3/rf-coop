// ===== 801966e4 FUN_801966e4 =====

/* WARNING: Removing unreachable block (ram,0x801968f0) */
/* WARNING: Removing unreachable block (ram,0x801968e8) */
/* WARNING: Removing unreachable block (ram,0x801968e0) */
/* WARNING: Removing unreachable block (ram,0x801968d8) */
/* WARNING: Removing unreachable block (ram,0x801968d0) */
/* WARNING: Removing unreachable block (ram,0x801968c8) */
/* WARNING: Removing unreachable block (ram,0x8019671c) */
/* WARNING: Removing unreachable block (ram,0x80196714) */
/* WARNING: Removing unreachable block (ram,0x8019670c) */
/* WARNING: Removing unreachable block (ram,0x80196704) */
/* WARNING: Removing unreachable block (ram,0x801966fc) */
/* WARNING: Removing unreachable block (ram,0x801966f4) */

void FUN_801966e4(int param_1,float *param_2,char param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  double in_f26;
  double in_f27;
  double in_f28;
  double in_f29;
  double in_f30;
  double in_f31;
  double in_ps26_1;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  float afStack_6d8 [370];
  float local_d8 [4];
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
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
  float local_58;
  float fStack_54;
  float local_48;
  float fStack_44;
  float local_38;
  float fStack_34;
  float local_28;
  float fStack_24;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  fVar4 = FLOAT_80575504;
  fVar3 = FLOAT_8057542c;
  fVar2 = FLOAT_80575428;
  fVar1 = FLOAT_80575414;
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  local_28 = (float)in_f29;
  fStack_24 = (float)in_ps29_1;
  local_38 = (float)in_f28;
  fStack_34 = (float)in_ps28_1;
  local_48 = (float)in_f27;
  fStack_44 = (float)in_ps27_1;
  local_58 = (float)in_f26;
  fStack_54 = (float)in_ps26_1;
  local_d8[0] = FLOAT_805754c4;
  local_d8[1] = FLOAT_805754c8;
  local_d8[2] = FLOAT_80575428;
  local_d8[3] = FLOAT_805754cc;
  local_c8 = FLOAT_805754d0;
  local_c4 = FLOAT_80575428;
  local_c0 = FLOAT_805754d4;
  local_bc = FLOAT_805754d8;
  local_b8 = FLOAT_80575428;
  local_b4 = FLOAT_805754dc;
  local_b0 = FLOAT_80575460;
  local_ac = FLOAT_80575428;
  local_a8 = FLOAT_805754dc;
  local_a4 = FLOAT_805754e0;
  local_a0 = FLOAT_80575428;
  local_9c = FLOAT_805754e4;
  local_98 = FLOAT_805754e8;
  local_94 = FLOAT_80575428;
  local_90 = FLOAT_805754ec;
  local_8c = FLOAT_805754f0;
  local_88 = FLOAT_80575428;
  local_84 = FLOAT_805754dc;
  local_80 = FLOAT_805754f4;
  local_7c = FLOAT_80575428;
  local_78 = FLOAT_805754f8;
  local_74 = FLOAT_805754fc;
  local_70 = FLOAT_80575428;
  if (param_4 == 0) {
    if (DAT_805706e8 < 9) {
      iVar5 = (int)param_3;
      fVar1 = local_d8[iVar5 * 3 + 1];
      fVar2 = local_d8[iVar5 * 3 + 2];
      *param_2 = local_d8[iVar5 * 3];
      param_2[1] = fVar1;
      param_2[2] = fVar2;
    }
    else if (DAT_805706e8 - 0x35U < 3) {
      *param_2 = FLOAT_80575414;
      param_2[1] = fVar3;
      param_2[2] = fVar2;
    }
    else if (DAT_805706e8 < 0x40) {
      FUN_80196aac(param_1,param_2,param_3);
    }
    else {
      *param_2 = FLOAT_80575414;
      param_2[1] = fVar3;
      param_2[2] = fVar2;
    }
  }
  else if (DAT_805706e8 == 0) {
    *param_2 = FLOAT_80575500;
    param_2[1] = fVar1;
    param_2[2] = fVar2;
  }
  else if (DAT_805706e8 == 2) {
    *param_2 = FLOAT_805754e0;
    param_2[1] = fVar4;
    param_2[2] = fVar2;
  }
  return;
}
