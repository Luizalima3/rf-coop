// ===== 801cefcc FUN_801cefcc =====

/* WARNING: Removing unreachable block (ram,0x801cf160) */
/* WARNING: Removing unreachable block (ram,0x801cf158) */
/* WARNING: Removing unreachable block (ram,0x801cf150) */
/* WARNING: Removing unreachable block (ram,0x801cf148) */
/* WARNING: Removing unreachable block (ram,0x801cf140) */
/* WARNING: Removing unreachable block (ram,0x801ceffc) */
/* WARNING: Removing unreachable block (ram,0x801ceff4) */
/* WARNING: Removing unreachable block (ram,0x801cefec) */
/* WARNING: Removing unreachable block (ram,0x801cefe4) */
/* WARNING: Removing unreachable block (ram,0x801cefdc) */

void FUN_801cefcc(undefined8 param_1,double param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *in_r6;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  double extraout_f1;
  double dVar9;
  double in_f27;
  double dVar10;
  double in_f28;
  double dVar11;
  double in_f29;
  double dVar12;
  double in_f30;
  double dVar13;
  double in_f31;
  double dVar14;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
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
  piVar1 = (int *)FUN_80255a04();
  puVar4 = (undefined4 *)0x804c0000;
  dVar10 = extraout_f1;
  dVar9 = (double)FUN_8010a74c(-0x7fb46260,0xfc6);
  dVar13 = (double)FLOAT_80575e9c;
  dVar14 = (double)FLOAT_80575f38;
  dVar12 = (double)FLOAT_80575ea8;
  iVar7 = 0;
  piVar8 = piVar1;
  do {
    piVar5 = (int *)piVar8[0x38e];
    if ((piVar5 != (int *)0x0) && (uVar2 = FUN_80320fe4(piVar5), uVar2 != 0)) {
      local_74 = (float)dVar12;
      local_78 = (float)dVar12;
      local_7c = (float)dVar12;
      FUN_80158364(dVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar5,&local_7c,
                   puVar4,in_r6,in_r7,in_r8,in_r9,in_r10);
      FUN_801cf180(dVar10,piVar1,&local_7c);
      iVar6 = 0;
      do {
        local_88 = local_7c;
        local_84 = local_78;
        local_80 = local_74;
        dVar9 = FUN_80040a00();
        dVar11 = (double)(float)(dVar14 * (double)(float)(dVar9 - dVar13));
        dVar9 = FUN_80040a00();
        local_88 = (float)((double)local_88 + dVar11);
        param_2 = (double)(float)(dVar14 * (double)(float)(dVar9 - dVar13));
        local_80 = (float)((double)local_80 + param_2);
        iVar3 = piVar1[0x34e];
        if ((&DAT_8035616c)[iVar3] == 0) {
          dVar9 = (double)FLOAT_80575e98;
          puVar4 = &DAT_804b15c0;
          in_r6 = &DAT_804890c8;
          piVar5 = FUN_800d783c(iVar3,&local_88,&DAT_804b15c0,(float *)&DAT_804890c8);
        }
        else {
          dVar9 = (double)FLOAT_80575e98;
          puVar4 = &DAT_804b15c0;
          in_r6 = &DAT_804890c8;
          piVar5 = FUN_800d7768(iVar3,&local_88,&DAT_804b15c0,(float *)&DAT_804890c8);
        }
        if (piVar5 != (int *)0x0) {
          dVar9 = (double)FUN_80157f70((int)piVar5,0x3c);
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < 3);
    }
    iVar7 = iVar7 + 1;
    piVar8 = piVar8 + 1;
  } while (iVar7 < 0x14);
  FUN_80255a50();
  return;
}
