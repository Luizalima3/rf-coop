// ===== 800dd1d0 FUN_800dd1d0 =====

/* WARNING: Removing unreachable block (ram,0x800dd2a8) */
/* WARNING: Removing unreachable block (ram,0x800dd2a0) */
/* WARNING: Removing unreachable block (ram,0x800dd298) */
/* WARNING: Removing unreachable block (ram,0x800dd1f0) */
/* WARNING: Removing unreachable block (ram,0x800dd1e8) */
/* WARNING: Removing unreachable block (ram,0x800dd1e0) */

void FUN_800dd1d0(undefined8 param_1,double param_2,double param_3,undefined4 param_4,
                 undefined4 param_5,int param_6)

{
  undefined4 *puVar1;
  float *pfVar2;
  int *piVar3;
  double extraout_f1;
  double dVar4;
  undefined8 uVar5;
  
  uVar5 = FUN_80255a0c();
  puVar1 = (undefined4 *)((ulonglong)uVar5 >> 0x20);
  piVar3 = (int *)uVar5;
  dVar4 = extraout_f1;
  pfVar2 = (float *)FUN_8014d88c(0x18,*piVar3);
  if (pfVar2 != (float *)0x0) {
    *pfVar2 = FLOAT_80573a80;
    pfVar2[1] = (float)param_2;
    pfVar2[2] = (float)&DAT_80356a08;
    pfVar2[3] = (float)param_2;
    pfVar2[4] = (float)(param_2 - dVar4);
    pfVar2[5] = (float)(param_3 - param_2);
  }
  piVar3[param_6 + 1] = (int)pfVar2;
  FUN_800dd2cc(dVar4,param_3,(int)piVar3);
  *puVar1 = 0;
  puVar1[1] = &DAT_80356a38;
  puVar1[2] = pfVar2;
  FUN_80255a58();
  return;
}
