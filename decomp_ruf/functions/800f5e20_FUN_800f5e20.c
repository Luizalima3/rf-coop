// ===== 800f5e20 FUN_800f5e20 =====

/* WARNING: Removing unreachable block (ram,0x800f6014) */
/* WARNING: Removing unreachable block (ram,0x800f600c) */
/* WARNING: Removing unreachable block (ram,0x800f6004) */
/* WARNING: Removing unreachable block (ram,0x800f5ffc) */
/* WARNING: Removing unreachable block (ram,0x800f5e48) */
/* WARNING: Removing unreachable block (ram,0x800f5e40) */
/* WARNING: Removing unreachable block (ram,0x800f5e38) */
/* WARNING: Removing unreachable block (ram,0x800f5e30) */

void FUN_800f5e20(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  double in_f28;
  double dVar8;
  double in_f29;
  double dVar9;
  double in_f30;
  double dVar10;
  double in_f31;
  double dVar11;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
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
  undefined4 local_80;
  int iStack_7c;
  undefined4 local_78;
  int iStack_74;
  float local_38;
  float fStack_34;
  float local_28;
  float fStack_24;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  local_28 = (float)in_f29;
  fStack_24 = (float)in_ps29_1;
  local_38 = (float)in_f28;
  fStack_34 = (float)in_ps28_1;
  uVar7 = FUN_802559f4();
  FUN_8020de6c(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  dVar8 = (double)FLOAT_80573b9c;
  local_90 = FLOAT_80573b98;
  dVar9 = (double)FLOAT_80573ba4;
  local_8c = FLOAT_80573b9c;
  dVar10 = (double)FLOAT_80573ba8;
  iVar6 = 0;
  local_88 = FLOAT_80573ba0;
  iVar5 = 0;
  uVar4 = 0;
  iVar3 = 0;
  dVar11 = DOUBLE_80573bb0;
  do {
    uVar1 = FUN_8020dd18(uVar4);
    if (uVar1 != 0) {
      local_80 = 0x43300000;
      local_d8 = (float)dVar8;
      local_d4 = (float)dVar8;
      local_d0 = (float)dVar10;
      local_9c = (float)dVar9;
      local_98 = (float)dVar8;
      local_94 = (float)dVar8;
      local_a8 = local_d8;
      local_a4 = local_d4;
      local_a0 = local_d0;
      iStack_7c = iVar5;
      FUN_802343c8((double)(float)((double)CONCAT44(0x43300000,iVar5) - dVar11),&local_d8,&local_d8)
      ;
      local_78 = 0x43300000;
      local_cc = local_9c;
      local_c8 = local_98;
      local_c4 = local_94;
      iStack_74 = iVar6;
      FUN_802343c8((double)(float)((double)CONCAT44(0x43300000,iVar6) - dVar11),&local_cc,&local_cc)
      ;
      local_c0 = local_90;
      local_bc = local_8c;
      local_b8 = local_88;
      FUN_80234380(&local_c0,&local_cc,&local_c0);
      local_b4 = local_c0;
      local_b0 = local_bc;
      local_ac = local_b8;
      FUN_80234380(&local_b4,&local_d8,&local_b4);
      uVar1 = 1;
      local_9c = local_b4;
      local_98 = local_b0;
      local_94 = local_ac;
      if (uVar4 == 7) {
        uVar1 = (uint)(byte)(&DAT_8049b035)[iVar3];
      }
      iVar2 = FUN_8020e228(uVar4,&local_9c,uVar1);
      if (iVar2 != 0) {
        *(undefined4 *)(iVar2 + 0x94) = DAT_804863d8;
      }
      iVar6 = iVar6 + 1;
      if (iVar6 == 6) {
        iVar6 = 0;
        iVar5 = iVar5 + 1;
      }
    }
    uVar4 = uVar4 + 1;
    iVar3 = iVar3 + 0x38;
  } while (uVar4 < 0x21);
  FUN_80255a40();
  return;
}
