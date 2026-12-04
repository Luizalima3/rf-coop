// ===== 800dd04c FUN_800dd04c =====

/* WARNING: Removing unreachable block (ram,0x800dd140) */
/* WARNING: Removing unreachable block (ram,0x800dd138) */
/* WARNING: Removing unreachable block (ram,0x800dd130) */
/* WARNING: Removing unreachable block (ram,0x800dd06c) */
/* WARNING: Removing unreachable block (ram,0x800dd064) */
/* WARNING: Removing unreachable block (ram,0x800dd05c) */

void FUN_800dd04c(undefined8 param_1,double param_2,double param_3,undefined4 param_4,
                 undefined4 param_5,int param_6)

{
  float fVar1;
  undefined4 *puVar2;
  float *pfVar3;
  int *piVar4;
  double extraout_f1;
  double dVar5;
  undefined8 uVar6;
  
  uVar6 = FUN_80255a0c();
  puVar2 = (undefined4 *)((ulonglong)uVar6 >> 0x20);
  piVar4 = (int *)uVar6;
  dVar5 = extraout_f1;
  pfVar3 = (float *)FUN_8014d88c(0x18,*piVar4);
  fVar1 = FLOAT_80573a84;
  if (pfVar3 != (float *)0x0) {
    pfVar3[2] = (float)&DAT_80356a54;
    *pfVar3 = FLOAT_80573a80;
    pfVar3[1] = (float)(param_2 + (double)(float)(param_2 + (double)(float)(param_3 - param_2))) *
                fVar1;
    pfVar3[2] = (float)&DAT_80356a14;
    pfVar3[3] = (float)param_2;
    pfVar3[4] = (float)(param_3 - param_2);
    pfVar3[5] = (float)(param_2 - dVar5);
  }
  piVar4[param_6 + 1] = (int)pfVar3;
  FUN_800dd2cc(dVar5,param_3,(int)piVar4);
  *puVar2 = 0;
  puVar2[1] = &DAT_80356a38;
  puVar2[2] = pfVar3;
  FUN_80255a58();
  return;
}
