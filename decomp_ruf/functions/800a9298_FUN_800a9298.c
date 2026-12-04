// ===== 800a9298 FUN_800a9298 =====

/* WARNING: Removing unreachable block (ram,0x800a94a0) */
/* WARNING: Removing unreachable block (ram,0x800a9498) */
/* WARNING: Removing unreachable block (ram,0x800a9490) */
/* WARNING: Removing unreachable block (ram,0x800a9488) */
/* WARNING: Removing unreachable block (ram,0x800a9480) */
/* WARNING: Removing unreachable block (ram,0x800a92c8) */
/* WARNING: Removing unreachable block (ram,0x800a92c0) */
/* WARNING: Removing unreachable block (ram,0x800a92b8) */
/* WARNING: Removing unreachable block (ram,0x800a92b0) */
/* WARNING: Removing unreachable block (ram,0x800a92a8) */

void FUN_800a9298(undefined8 param_1,double param_2,double param_3,double param_4,undefined4 param_5
                 ,undefined4 param_6,float *param_7,uint param_8)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  float *pfVar4;
  undefined4 uVar5;
  double dVar6;
  undefined8 extraout_f1;
  double in_f27;
  double in_f28;
  double dVar7;
  double in_f29;
  undefined8 uVar8;
  double in_f30;
  double dVar9;
  double in_f31;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar10;
  float local_7c;
  int local_78;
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
  uVar10 = FUN_80255a0c();
  piVar3 = (int *)((ulonglong)uVar10 >> 0x20);
  uVar5 = 0;
  if ((param_8 & 8) == 0) {
    if ((param_8 & 0x10) != 0) {
      uVar5 = 0;
    }
  }
  else {
    uVar5 = 1;
  }
  local_7c = DAT_804890d4;
  local_78 = DAT_804890d8;
  local_74 = DAT_804890dc;
  uVar8 = extraout_f1;
  dVar9 = param_2;
  if ((param_8 & 1) != 0) {
    dVar6 = (double)FLOAT_80572b78;
    fVar1 = param_7[1];
    fVar2 = param_7[2];
    piVar3[100] = (int)*param_7;
    piVar3[0x65] = (int)fVar1;
    piVar3[0x66] = (int)fVar2;
    if (dVar6 <= param_3) {
      if ((param_8 & 0x20) != 0) {
        pfVar4 = (float *)(**(code **)(*piVar3 + 0x28))(piVar3);
        dVar9 = param_2;
        param_2 = (double)FUN_8007eeac(piVar3,pfVar4,param_7);
      }
      FUN_802343c8(param_3,&local_7c,&local_7c);
      fVar2 = local_74;
      fVar1 = local_7c;
      dVar6 = FUN_80262704(param_2);
      dVar7 = (double)(float)dVar6;
      dVar6 = FUN_80262b10(param_2);
      local_7c = (float)((double)fVar1 * dVar7 +
                        (double)(float)((double)fVar2 * (double)(float)dVar6));
      local_74 = (float)((double)fVar1 * -(double)(float)dVar6 +
                        (double)(float)((double)fVar2 * dVar7));
      piVar3[0x5f] = (int)local_7c;
      piVar3[0x60] = local_78;
      piVar3[0x61] = (int)local_74;
    }
  }
  if ((param_8 & 2) != 0) {
    if (dVar9 <= (double)FLOAT_80572b90) {
      if (dVar9 <= (double)FLOAT_80572b9c) {
        dVar9 = (double)(float)((double)FLOAT_80572b98 + dVar9);
      }
    }
    else {
      dVar9 = (double)(float)(dVar9 - (double)FLOAT_80572b98);
    }
    dVar6 = (double)FLOAT_80572b78;
    piVar3[0x67] = (int)(float)dVar9;
    if (dVar6 <= param_4) {
      piVar3[0x62] = (int)(float)param_4;
    }
  }
  (**(code **)(*piVar3 + 0x54))(uVar8,piVar3,(int)uVar10,uVar5,1);
  FUN_80255a58();
  return;
}
