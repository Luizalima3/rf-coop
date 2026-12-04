// ===== 801c8eb8 FUN_801c8eb8 =====

/* WARNING: Removing unreachable block (ram,0x801c9140) */
/* WARNING: Removing unreachable block (ram,0x801c8ec8) */

void FUN_801c8eb8(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  double in_f31;
  double dVar9;
  double in_ps31_1;
  undefined8 uVar10;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  undefined4 local_88;
  undefined1 local_84;
  undefined1 local_83;
  int local_80 [30];
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  uVar10 = FUN_802559f8();
  piVar1 = (int *)((ulonglong)uVar10 >> 0x20);
  local_88 = 0;
  local_98 = FLOAT_80575de0;
  local_94 = FLOAT_80575de0;
  local_90 = FLOAT_80575de0;
  local_8c = FLOAT_80575de0;
  local_84 = 0;
  local_83 = 0;
  iVar2 = FUN_80097da4();
  iVar8 = *(int *)(iVar2 + 0x60);
  local_80[0] = 0;
  local_80[1] = 1;
  local_80[2] = 2;
  local_80[3] = 3;
  local_80[4] = 4;
  puVar4 = (undefined4 *)0xc;
  local_80[5] = 5;
  local_80[6] = 6;
  local_80[7] = 7;
  local_80[8] = 8;
  local_80[9] = 9;
  local_80[10] = 10;
  local_80[0xb] = 0xb;
  local_80[0xc] = 0xc;
  local_80[0xd] = 0xd;
  local_80[0xe] = 0xe;
  local_80[0xf] = 0xf;
  FUN_801c8d70(local_80,0x10);
  iVar2 = (**(code **)(*piVar1 + 0x19c))(piVar1);
  if (iVar2 == 0x71) {
    puVar4 = &local_b8;
    local_b8 = DAT_8033bcb8;
    local_b4 = DAT_8033bcbc;
    local_b0 = DAT_8033bcc0;
    local_ac = DAT_8033bcc4;
  }
  else if (iVar2 < 0x71) {
    if (iVar2 == 0x45) {
      puVar4 = &local_a8;
      local_a8 = DAT_8033bca8;
      local_a4 = DAT_8033bcac;
      local_a0 = DAT_8033bcb0;
      local_9c = DAT_8033bcb4;
    }
  }
  else if (iVar2 == 0x76) {
    puVar4 = &local_c8;
    local_c8 = DAT_8033bcc8;
    local_c4 = DAT_8033bccc;
    local_c0 = DAT_8033bcd0;
    local_bc = DAT_8033bcd4;
  }
  uVar6 = puVar4[(int)uVar10];
  piVar7 = local_80;
  dVar9 = (double)FLOAT_80575e08;
  for (iVar2 = 0; (iVar2 < param_3 && (iVar2 < 0x10)); iVar2 = iVar2 + 1) {
    iVar5 = *(int *)(iVar8 + 0x4b0) + *piVar7 * 0x14;
    local_90 = *(float *)(iVar5 + 0xc);
    local_94 = *(float *)(iVar5 + 8);
    local_98 = *(float *)(iVar5 + 4);
    local_8c = (float)(dVar9 * (double)*(float *)(iVar5 + 0x10));
    piVar3 = FUN_800eb4f0(uVar6,0,&local_98,0);
    if (piVar3 != (int *)0x0) {
      FUN_8007b03c(&DAT_8046ad74,piVar3);
      piVar3[0x57] = DAT_8046ad78;
      piVar3[0x52] = piVar3[0x52] | 0x400000;
      piVar1[piVar1[0x5a4] + 0x5a5] = (int)piVar3;
      piVar1[0x5a4] = piVar1[0x5a4] + 1;
      piVar3[0x3b5] = 0;
      FUN_800b31dc((int)piVar3,0x1d);
    }
    piVar7 = piVar7 + 1;
  }
  FUN_80255a44();
  return;
}
